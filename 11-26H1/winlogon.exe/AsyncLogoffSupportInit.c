/*
 * XREFs of ?AsyncLogoffSupportInit@@YAKXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     WPP_SF_d
 */

__int64 AsyncLogoffSupportInit(void)
{
  ULONG LastError; // eax
  unsigned int v1; // ebx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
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
        L"Software\\Policies\\Microsoft\\Windows\\System",
        L"AllowBlockingAppsAtShutdown",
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v3 = 45;
LABEL_7:
      WPP_SF_d(v2->Logger, v3, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, LastError);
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
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x2000) != 0 && v2->Level >= 4u )
  {
    WPP_SF_d(v2->Logger, 0x30u, (__int64)&WPP_0d4cbbead02c3a6e20b89e56c99899dd_Traceguids, v1);
  }
  return v1;
}
