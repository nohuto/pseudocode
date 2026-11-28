/*
 * XREFs of ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x140087EF0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14007025C (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400301F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14003B984 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140040430 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void __fastcall CSession::SetAutoLock(__int64 a1, int a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  char v5; // si
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  char v9; // [rsp+30h] [rbp-69h] BYREF
  char v10; // [rsp+31h] [rbp-68h] BYREF
  __int64 v11; // [rsp+38h] [rbp-61h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h] BYREF
  RTL_SRWLOCK *v13; // [rsp+48h] [rbp-51h] BYREF
  int v14[4]; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-39h] BYREF
  int *v16; // [rsp+80h] [rbp-19h]
  __int64 v17; // [rsp+88h] [rbp-11h]
  __int64 *v18; // [rsp+90h] [rbp-9h]
  __int64 v19; // [rsp+98h] [rbp-1h]
  char *v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+A8h] [rbp+Fh]
  char *v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  __int64 *v24; // [rsp+C0h] [rbp+27h]
  __int64 v25; // [rsp+C8h] [rbp+2Fh]

  v3 = *(RTL_SRWLOCK **)(a1 + 80);
  *(_DWORD *)(a1 + 384) = a2;
  v3 += 8;
  *(_DWORD *)(a1 + 400) = a3;
  v5 = a3;
  v6 = a2;
  AcquireSRWLockShared(v3);
  v7 = *(_QWORD *)(a1 + 80);
  v13 = v3;
  v11 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v7, &v11) >= 0 )
  {
    v8 = v11;
    if ( v11 )
    {
      *(_OWORD *)v14 = 0LL;
      WLGetTSActivityId(v14);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
      {
        LODWORD(v11) = *(_DWORD *)(a1 + 88);
        v9 = v6;
        v24 = &v11;
        v10 = v5;
        v22 = &v9;
        v12 = 0x1000000LL;
        v20 = &v10;
        v18 = &v12;
        v16 = v14;
        v25 = 4LL;
        v23 = 1LL;
        v21 = 1LL;
        v19 = 8LL;
        v17 = 16LL;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (__int64)&dword_1400DD778,
          (unsigned __int8 *)dword_1400CA947,
          (const GUID *)(v8 + 8),
          (const GUID *)v14,
          7u,
          (PEVENT_DATA_DESCRIPTOR)v15);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v13);
}
