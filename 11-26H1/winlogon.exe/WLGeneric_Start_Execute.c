/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     IsWinStationConnectAndLockDesktopPresent
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  __int64 v2; // r15
  unsigned int v3; // r14d
  int started; // eax
  HANDLE ProcessHeap; // rax
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  char *v8; // r14
  unsigned __int16 *String; // rbx
  BOOL IsBoundToConsole; // eax
  const char *v11; // rcx
  HANDLE v12; // rax
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-88h]
  __int128 v15; // [rsp+30h] [rbp-78h] BYREF
  __int64 v16; // [rsp+40h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v18; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+B8h] [rbp+10h] BYREF
  _DWORD *v20; // [rsp+C0h] [rbp+18h]
  unsigned __int16 *v21; // [rsp+C8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v18 = 0;
  v20 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 3);
  if ( started < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      125LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started);
  }
  ProcessHeap = GetProcessHeap();
  v6 = 8LL;
  v7 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v20 = v7;
  if ( v7
    && IsWinStationConnectAndLockDesktopPresent()
    && (LODWORD(v14) = 1216,
        (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, (__int64)v7, v14, (__int64)&v18))
    && *v7 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
    v6 = 152LL;
    v3 = 19;
  }
  else
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      IsSessionPermitted = WinStationIsSessionPermitted();
    }
    if ( IsSessionPermitted )
    {
      v19 = 0;
      v21 = 0LL;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          IsSessionPermitted);
      }
      v8 = (char *)MyFormatMessage(IsSessionPermitted);
      if ( v8 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v21 = String;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v15 = 0LL;
        v16 = 0LL;
        ToSetTimeout(IsBoundToConsole ? -1 : 30000, (__int64)&v15);
        v11 = (const char *)&pPassword;
        if ( String )
        {
          v11 = (const char *)String;
        }
        WlDisplayMessage(v11, v8, 0, &v19);
        ToResetTimeout();
        if ( String )
        {
          UHHeapFree((void **)&v21);
        }
        LocalFree(v8);
      }
      v3 = 1;
    }
    else
    {
      s_xLockoutData = 0LL;
      v6 = 0LL;
    }
  }
  if ( v7 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v7);
  }
  result = 13LL;
  if ( qword_1400E1430 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             v3,
             *(_QWORD *)(v6 + *(_QWORD *)(qword_1400E1430 + 32)),
             0LL);
  }
  return result;
}
