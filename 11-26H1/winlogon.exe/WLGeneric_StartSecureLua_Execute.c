/*
 * XREFs of ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlStateMachine_Execute_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WLGeneric_StartSecureLua_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  DWORD v3; // esi
  _RPC_ASYNC_STATE *v4; // rdi
  HANDLE v5; // rax
  void *v6; // rsi
  DWORD LastError; // eax
  unsigned int v8; // ebx
  RPC_STATUS v9; // eax
  HWND WindowW; // r15
  int v11; // eax
  RPC_STATUS v12; // eax
  DWORD v13; // eax
  __int64 result; // rax
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  int v17; // [rsp+80h] [rbp+8h] BYREF
  void *v18; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_DWORD *)a1 + 12);
  v4 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
  }
  v5 = OpenProcess(0x100011u, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    WlStateMachine_Execute_SetContext(a1, v5);
    EnumWindows(ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    v17 = 0;
    CSession::SwitchDesktop(*(_QWORD *)(v2 + 16), 0, &v17, 0, 0);
    if ( v17 )
    {
      v11 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Cu,
            (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
            v11);
        }
      }
    }
    v12 = RpcAsyncCompleteCall(v4, 0LL);
    if ( v12
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
        v12);
    }
    v15 = 0LL;
    v16 = 0LL;
    ToSetTimeout(120000, (__int64)&v15);
    while ( 1 )
    {
      v13 = WaitForSingleObject(v6, 0x7D0u);
      if ( !v13 )
      {
        break;
      }
      if ( v13 != 258 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Cu,
            (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
            v13);
        }
        break;
      }
      v18 = 0LL;
      WlStateMachine_Execute_GetContext(a1, &v18);
      if ( !v18 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
        }
        break;
      }
    }
    ToResetTimeout();
  }
  else
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x27u,
        (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
        LastError);
    }
    v9 = RpcAsyncAbortCall(v4, v8);
    if ( v9
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids,
        v9);
    }
  }
  result = 13LL;
  if ( qword_1400E1430 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
             0,
             **(_QWORD **)(qword_1400E1430 + 32),
             0LL);
  }
  return result;
}
