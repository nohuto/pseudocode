/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_1400E11B8 )
  {
    dword_1400E11B8 = 0;
    while ( dword_1400E11BC )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x31u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( phNewWaitObject )
    {
      RtlDeregisterWait(phNewWaitObject);
      CloseHandle(g_hLogoffEvent);
    }
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
  }
  hToken = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
  }
}
