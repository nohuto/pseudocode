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
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // bl
  char v8; // r14
  char v9; // di
  __int64 UserSessionState; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (*v16)(void); // rax
  int v17; // eax
  int v18; // ebx
  __int64 (*v19)(void); // rax
  NTSTATUS result; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  HANDLE v25; // rdi
  int inited; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  char v30; // di
  __int64 v31; // rax
  signed __int64 v32; // rsi
  _OWORD *v33; // rsi
  signed __int32 v34[8]; // [rsp+0h] [rbp-388h] BYREF
  char v35; // [rsp+40h] [rbp-348h]
  unsigned int v36; // [rsp+48h] [rbp-340h]
  HANDLE v37; // [rsp+50h] [rbp-338h]
  HANDLE Handle; // [rsp+58h] [rbp-330h] BYREF
  _OWORD *v39; // [rsp+60h] [rbp-328h]
  volatile void *v40[2]; // [rsp+68h] [rbp-320h]
  __int64 ProcessPeb; // [rsp+78h] [rbp-310h]
  volatile void *Address; // [rsp+80h] [rbp-308h]
  SIZE_T Length; // [rsp+88h] [rbp-300h]
  int Src; // [rsp+C0h] [rbp-2C8h] BYREF
  _BYTE v45[584]; // [rsp+C8h] [rbp-2C0h] BYREF
  _KAPC_STATE ApcState; // [rsp+310h] [rbp-78h] BYREF

  v4 = a1;
  Handle = a1;
  v36 = a2;
  Address = a3;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(&Src, 0, 0x248uLL);
  v40[0] = 0LL;
  ProcessPeb = 0LL;
  Length = a2 + 8;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v7 = 1;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v9,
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
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v6) + 40);
  if ( v11 != PsGetCurrentProcess(v13, v12, v14, v15) )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v16 = **(__int64 (***)(void))(W32GetWin32kFullApiSetTable()
                              + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex);
  if ( v16 )
  {
    v17 = v16();
  }
  else
  {
    v17 = -1073741637;
  }
  if ( v17 < 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ProbeForWrite(Address, Length, 4u);
  v18 = *(_DWORD *)Address;
  Src = *(_DWORD *)Address;
  v19 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kFullApiSetTable()
                                        + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                            + 8LL);
  if ( v19 )
  {
    LODWORD(v19) = v19();
  }
  if ( v18 != (_DWORD)v19 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Handle = 0LL;
  result = ObReferenceObjectByHandle(v4, 0, (POBJECT_TYPE)PsProcessType, 1, &Handle, 0LL);
  v25 = Handle;
  v37 = Handle;
  if ( result >= 0 )
  {
    if ( v25 == (HANDLE)PsGetCurrentProcess(v22, v21, v23, v24)
      || !(unsigned int)PsIsProtectedProcess((__int64)v25)
      || (unsigned int)PsIsProtectedProcessLight(v25) )
    {
      v35 = 0;
    }
    else
    {
      v39 = 0LL;
      *(_OWORD *)v40 = 0LL;
      inited = PsAcquireProcessExitSynchronization(v25);
      if ( inited < 0 )
      {
LABEL_23:
        ObfDereferenceObject(v25);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
        }
        v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v30,
            *(void **)(v31 + 70528),
            4u,
            3u,
            0x11u,
            &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
        }
        return inited;
      }
      v35 = 1;
      ProcessPeb = PsGetProcessPeb((__int64)v25);
      KeStackAttachProcess((PRKPROCESS)v25, &ApcState);
      _m_prefetchw((const void *)(ProcessPeb + 88));
      v32 = _InterlockedAnd64((volatile signed __int64 *)(ProcessPeb + 88), 0xFFFFFFFFFFFFFFFEuLL);
      v39 = (_OWORD *)v32;
      if ( (v32 & 1) == 0 )
      {
        inited = -1073741823;
        goto LABEL_21;
      }
      v33 = (_OWORD *)(v32 & 0xFFFFFFFFFFFFFFFEuLL);
      v39 = v33;
      ProbeForRead(v33, 0x10uLL, 4u);
      *(_OWORD *)v40 = *v33;
      if ( LODWORD(v40[0]) != a2 )
      {
        inited = -1073741823;
        goto LABEL_21;
      }
      v40[0] = v40[1];
      ProbeForWrite(v40[1], a2, 4u);
    }
    EnterCrit(1LL, 0LL);
    inited = InitMapSharedSection((struct _EPROCESS *)v25, (struct _USERCONNECT *)&Src);
    UserSessionSwitchLeaveCrit(v28, v27);
    if ( inited >= 0 )
    {
      if ( v35 )
      {
        memmove((void *)v40[0], v45, a2);
        _InterlockedOr(v34, 0);
        *(_QWORD *)(ProcessPeb + 88) = 0LL;
LABEL_22:
        KeUnstackDetachProcess(&ApcState);
        PsReleaseProcessExitSynchronization((__int64)v25);
        goto LABEL_23;
      }
      memmove((void *)Address, &Src, Length);
    }
LABEL_21:
    if ( !v35 )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  return result;
}
