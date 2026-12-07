/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rbx
  BOOL v3; // edi
  int LogonDialogTimeout; // eax
  __int64 v5; // r9
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  _BYTE *v9; // rcx
  void *v10; // rdi
  HANDLE ProcessHeap; // rax
  int v12; // eax
  int v13; // esi
  unsigned int i; // esi
  int started; // eax
  unsigned int v18; // ecx
  int v19[2]; // [rsp+20h] [rbp-C8h]
  int v20[4]; // [rsp+58h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-80h] BYREF
  __int128 v22; // [rsp+70h] [rbp-78h] BYREF
  __int64 v23; // [rsp+80h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  int v25; // [rsp+F0h] [rbp+8h] BYREF
  int v26; // [rsp+F8h] [rbp+10h] BYREF
  int v27; // [rsp+100h] [rbp+18h] BYREF
  __int64 v28; // [rsp+108h] [rbp+20h]

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
  {
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  v28 = *((_QWORD *)a1 + 1);
  v2 = v28;
  *(_OWORD *)v20 = 0LL;
  lpMem = 0LL;
  v25 = 0;
  v27 = 0;
  *((_DWORD *)a1 + 6) = 1;
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) | 0x10;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
    v22 = 0LL;
    v23 = 0LL;
    ToSetTimeout(LogonDialogTimeout, (__int64)&v22);
    v6 = RequestCredentials(
           (CSession **)v2,
           *(_DWORD *)(*(_QWORD *)(v2 + 16) + 236LL) != 0 ? 3 : 0,
           v3,
           v5,
           (struct _CRED_PROV_CREDENTIAL *)v20,
           &v25,
           &v27);
    ToResetTimeout();
    if ( v6 )
    {
      break;
    }
    v7 = v25;
    if ( !v25 )
    {
      v6 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (struct _CRED_PROV_CREDENTIAL *)v20);
      v8 = (unsigned int)v20[2];
      v9 = lpMem;
      while ( v8 )
      {
        *v9++ = 0;
        --v8;
      }
      if ( v27 )
      {
        v10 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
        lpMem = 0LL;
      }
      else
      {
        UHHeapFree(&lpMem);
      }
      break;
    }
    v26 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        v25);
      v7 = v25;
    }
    v12 = HandlePowerRequestFromLogonUI(v2, v7, 0, &v26);
    v13 = v12;
    if ( v12
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19[0] = v12;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        v25,
        *(_QWORD *)v19);
    }
    if ( v13 || v26 )
    {
      if ( v13 != 1223 )
      {
        v6 = 1223;
        break;
      }
    }
    else
    {
      for ( i = 0; i < 0xA; ++i )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v6 = 995;
          goto LABEL_33;
        }
        Sleep(0x12Cu);
      }
    }
  }
LABEL_33:
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 256LL) = 0;
  if ( v6 != 995 )
  {
    if ( v6 )
    {
      if ( v6 == 1223 )
      {
        v6 = 13;
        if ( !qword_1400E1430 )
        {
          return v6;
        }
        return (unsigned int)SignalManagerSetSignal(
                               *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
                               0x26u,
                               *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 304LL),
                               0LL);
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x34u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v6);
      }
      v18 = 38;
    }
    else
    {
      WLEventWrite(&WLDiagEvt_Logon_Start);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 0);
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1258LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
          (const char *)(unsigned int)started);
      }
      v18 = 37;
    }
    return (unsigned int)WlStateMachineSetSignal(v18, 0LL);
  }
  return v6;
}
