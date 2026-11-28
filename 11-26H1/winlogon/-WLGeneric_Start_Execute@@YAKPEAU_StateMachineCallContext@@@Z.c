/*
 * XREFs of ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140007230
 * Callers:
 *     <none>
 * Callees:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140007510 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140051F2C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WLGeneric_Start_Execute(struct _StateMachineCallContext *a1)
{
  DWORD IsSessionPermitted; // ebx
  __int64 v2; // r15
  int started; // eax
  HANDLE ProcessHeap; // rax
  _DWORD *v5; // rdi
  unsigned __int16 *v6; // r14
  unsigned __int16 *String; // rbx
  int IsBoundToConsole; // eax
  const unsigned __int16 *v9; // rcx
  HANDLE v10; // rax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-88h]
  __int128 v13; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+40h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v16; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+B8h] [rbp+10h] BYREF
  _DWORD *v18; // [rsp+C0h] [rbp+18h]
  unsigned __int16 *v19; // [rsp+C8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *((_QWORD *)a1 + 1);
  v16 = 0;
  v18 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 3LL);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started,
      v12);
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v18 = v5;
  if ( v5
    && (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v5, 1216, &v16)
    && *v5 == 4 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
    }
  }
  else
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      v17 = 0;
      v19 = 0LL;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          IsSessionPermitted);
      }
      v6 = MyFormatMessage(IsSessionPermitted);
      if ( v6 )
      {
        String = AllocAndLoadString(0x3E8u, 0LL);
        v19 = String;
        IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v2 + 16));
        v13 = 0LL;
        v14 = 0LL;
        ToSetTimeout(IsBoundToConsole != 0 ? -1 : 30000, &v13);
        v9 = (const unsigned __int16 *)&pPassword;
        if ( String )
          v9 = String;
        WlDisplayMessage(v9, v6, 0, &v17);
        ToResetTimeout();
        if ( String )
          UHHeapFree(&v19);
        LocalFree(v6);
      }
    }
    else
    {
      s_xLockoutData = 0LL;
    }
  }
  if ( v5 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v5);
  }
  result = 13LL;
  if ( qword_1400E1430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
  return result;
}
