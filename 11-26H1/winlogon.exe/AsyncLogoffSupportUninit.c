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
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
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
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids);
  }
}
