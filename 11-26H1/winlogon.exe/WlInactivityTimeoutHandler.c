/*
 * XREFs of ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     WPP_SF_
 */

void __fastcall WlInactivityTimeoutHandler(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v4; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 420LL) )
    {
      WlInactivityTimeoutHandler_Locked(a1, a2);
    }
    else if ( *(_DWORD *)(v4 + 524) )
    {
      WlInactivityTimeoutHandler_Logged_On_Hibernating(a1);
    }
    else
    {
      WlInactivityTimeoutHandler_Logged_On(a1, a2);
    }
  }
  else
  {
    WlInactivityTimeoutHandler_Welcome(a1, a2);
  }
}
