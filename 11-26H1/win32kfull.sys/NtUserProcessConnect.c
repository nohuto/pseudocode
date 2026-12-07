/*
 * XREFs of NtUserProcessConnect
 * Callers:
 *     <none>
 * Callees:
 *     ?InitMapSharedSection@@YAJPEAU_EPROCESS@@PEAU_USERCONNECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memmove
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS __fastcall NtUserProcessConnect(void *a1, unsigned int a2, volatile void *a3)
{
  HANDLE v4; // rsi
  int v5; // edx
  __int64 v6; // r8
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // bl
  char v9; // r14
  char v10; // di
  __int64 UserSessionState; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 (*v17)(void); // rax
  int v18; // eax
  int v19; // ebx
  __int64 (*v20)(void); // rax
  NTSTATUS result; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  HANDLE v26; // rdi
  __int64 v27; // r8
  int inited; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // edx
  __int64 v32; // r8
  char v33; // di
  __int64 v34; // rax
  signed __int64 v35; // rsi
  _OWORD *v36; // rsi
  signed __int32 v37[8]; // [rsp+0h] [rbp-388h] BYREF
  char v38; // [rsp+40h] [rbp-348h]
  unsigned int v39; // [rsp+48h] [rbp-340h]
  HANDLE v40; // [rsp+50h] [rbp-338h]
  HANDLE Handle; // [rsp+58h] [rbp-330h] BYREF
  _OWORD *v42; // [rsp+60h] [rbp-328h]
  volatile void *v43[2]; // [rsp+68h] [rbp-320h]
  __int64 ProcessPeb; // [rsp+78h] [rbp-310h]
  volatile void *Address; // [rsp+80h] [rbp-308h]
  SIZE_T Length; // [rsp+88h] [rbp-300h]
  int Src; // [rsp+C0h] [rbp-2C8h] BYREF
  _BYTE v48[584]; // [rsp+C8h] [rbp-2C0h] BYREF
  _KAPC_STATE ApcState; // [rsp+310h] [rbp-78h] BYREF

  v4 = a1;
  Handle = a1;
  v39 = a2;
  Address = a3;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(&Src, 0, 0x248uLL);
  v43[0] = 0LL;
  ProcessPeb = 0LL;
  Length = a2 + 8;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
    v9 = 1;
  }
  else
  {
    v9 = 1;
    v8 = 1;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v5, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v10,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0x10u,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
    v4 = Handle;
  }
  if ( a2 > 0x248 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v12 = *(_QWORD *)(W32GetUserGdiSessionState(v7) + 40);
  if ( v12 != PsGetCurrentProcess(v14, v13, v15, v16) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v17 = **(__int64 (***)(void))(W32GetWin32kFullApiSetTable()
                              + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex);
  if ( v17 )
  {
    v18 = v17();
  }
  else
  {
    v18 = -1073741637;
  }
  if ( v18 < 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProbeForWrite(Address, Length, 4u);
  v19 = *(_DWORD *)Address;
  Src = *(_DWORD *)Address;
  v20 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kFullApiSetTable()
                                        + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                            + 8LL);
  if ( v20 )
  {
    LODWORD(v20) = v20();
  }
  if ( v19 != (_DWORD)v20 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Handle = 0LL;
  result = ObReferenceObjectByHandle(v4, 0, (POBJECT_TYPE)PsProcessType, 1, &Handle, 0LL);
  v26 = Handle;
  v40 = Handle;
  if ( result >= 0 )
  {
    if ( v26 == (HANDLE)PsGetCurrentProcess(v23, v22, v24, v25)
      || !(unsigned int)PsIsProtectedProcess((__int64)v26)
      || (unsigned int)PsIsProtectedProcessLight(v26) )
    {
      v38 = 0;
    }
    else
    {
      v42 = 0LL;
      *(_OWORD *)v43 = 0LL;
      inited = PsAcquireProcessExitSynchronization(v26);
      if ( inited < 0 )
      {
LABEL_23:
        ObfDereferenceObject(v26);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v34 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v31, v32);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            v33,
            *(void **)(v34 + 70528),
            4u,
            3u,
            0x11u,
            &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
        }
        return inited;
      }
      v38 = 1;
      ProcessPeb = PsGetProcessPeb((__int64)v26);
      KeStackAttachProcess((PRKPROCESS)v26, &ApcState);
      _m_prefetchw((const void *)(ProcessPeb + 88));
      v35 = _InterlockedAnd64((volatile signed __int64 *)(ProcessPeb + 88), 0xFFFFFFFFFFFFFFFEuLL);
      v42 = (_OWORD *)v35;
      if ( (v35 & 1) == 0 )
      {
        inited = -1073741823;
        goto LABEL_21;
      }
      v36 = (_OWORD *)(v35 & 0xFFFFFFFFFFFFFFFEuLL);
      v42 = v36;
      ProbeForRead(v36, 0x10uLL, 4u);
      *(_OWORD *)v43 = *v36;
      if ( LODWORD(v43[0]) != a2 )
      {
        inited = -1073741823;
        goto LABEL_21;
      }
      v43[0] = v43[1];
      ProbeForWrite(v43[1], a2, 4u);
    }
    EnterCrit(1LL, 0LL);
    inited = InitMapSharedSection((struct _EPROCESS *)v26, (struct _USERCONNECT *)&Src, v27);
    UserSessionSwitchLeaveCrit(v30, v29);
    if ( inited >= 0 )
    {
      if ( v38 )
      {
        memmove((void *)v43[0], v48, a2);
        _InterlockedOr(v37, 0);
        *(_QWORD *)(ProcessPeb + 88) = 0LL;
LABEL_22:
        KeUnstackDetachProcess(&ApcState);
        PsReleaseProcessExitSynchronization((__int64)v26);
        goto LABEL_23;
      }
      memmove((void *)Address, &Src, Length);
    }
LABEL_21:
    if ( !v38 )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  return result;
}
