// SPDX-License-Identifier: MPL-2.0
// Copyright (c) 2019, Yuxuan Shui <yshuiv7@gmail.com>

#include <xcb/xcb.h>

#include "common.h"

void ev_handle(session_t *ps, xcb_generic_event_t *ev);
int root_workspace_number(session_t *ps, int desktop);
void update_root_desktop(session_t *ps, bool detect_switch);
