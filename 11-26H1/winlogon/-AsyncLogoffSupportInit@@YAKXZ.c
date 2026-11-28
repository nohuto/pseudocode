/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ @ 0x140046160
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 AsyncLogoffSupportInit(void)
{
  ULONG LastError; // eax
  unsigned int v1; // ebx
  CMachine *v2; // rcx
  unsigned __int16 v3; // dx
  int v4; // eax
  CMachine *v5; // rcx
  int v6; // eax

  if ( g_fExecuteSetup || (g_hLogoffEvent = CreateEventW(0LL, 1, 0, L"Global\\WinlogonLogoff")) != 0LL )
  {
    v4 = RtlInitializeCriticalSection(&g_LogoffThreadCritSec);
    if ( v4 >= 0 )
    {
      dword_1400E11B8 = 1;
      CMachine::RegQueryDWORD(
        v5,
        (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
        (const WCHAR *)L"AllowBlockingAppsAtShutdown",
        0,
        (BYTE *)&g_fShutdownResolverDisabled);
      if ( g_fExecuteSetup
        || (v6 = RtlRegisterWait(&phNewWaitObject, g_hLogoffEvent, AsyncLogoffCb, 0LL, 0xFFFFFFFF, 8u), v6 >= 0) )
      {
        v1 = 0;
        goto LABEL_20;
      }
      LastError = RtlNtStatusToDosError(v6);
      v1 = LastError;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 47;
        goto LABEL_7;
      }
    }
    else
    {
      LastError = RtlNtStatusToDosError(v4);
      v1 = LastError;
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 46;
        goto LABEL_7;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 45;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, LastError);
LABEL_20:
      v2 = WPP_GLOBAL_Control;
    }
  }
  if ( v1 && dword_1400E11B8 )
  {
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    dword_1400E11B8 = 0;
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x2000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v2 + 2), 0x30u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v1);
  return v1;
}
