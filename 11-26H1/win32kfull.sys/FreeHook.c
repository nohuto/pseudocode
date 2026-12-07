/*
 * XREFs of FreeHook
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 *     FreeThreadsWindowHooks
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     RemoveHmodDependency
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

void __fastcall FreeHook(PETHREAD **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  PERESOURCE *v6; // rbx
  char v7; // bl
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  tagDomLock *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  PRKPROCESS **v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  char v37; // r14
  char v38; // r15
  unsigned int ThreadId; // eax
  PETHREAD *v40; // rcx
  unsigned int v41; // edi
  PETHREAD v42; // r9
  int v43; // ebx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 UserSessionState; // rax
  tagDomLock *v47; // [rsp+50h] [rbp-39h] BYREF
  char v48; // [rsp+58h] [rbp-31h]
  char v49; // [rsp+78h] [rbp-11h]
  tagDomLock *v50; // [rsp+80h] [rbp-9h] BYREF
  char v51; // [rsp+88h] [rbp-1h]
  char v52; // [rsp+A8h] [rbp+1Fh]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v50);
  if ( ((_DWORD)a1[8] & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v37 = 0;
    }
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
      v40 = a1[2];
      v41 = ThreadId;
      v42 = v40[57];
      v43 = *((_DWORD *)v42 + 14);
      UserSessionState = W32GetUserSessionState(v40, v44, v45, v42);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(UserSessionState + 70528),
        4u,
        5u,
        0x23u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
        v43,
        v41);
    }
    *((_BYTE *)a1 + 96) = 1;
    DeBoostHook((struct tagHOOK *)a1, v2, v4, v5);
  }
  v6 = (PERESOURCE *)(W32GetUserSessionState(v3, v2, v4, v5) + 43480);
  if ( !tagDomLock::IsLockedShared(v6) || tagDomLock::IsLockedExclusive(v6) )
  {
    v7 = 0;
    v8 = _HMPheFromObjectWorker((__int64)a1);
    if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 20928) && IS_USERCRIT_OWNED_EXCLUSIVE(v14, v13) )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v18, v17, v15, v16) + 20936) )
      {
        if ( v8 != *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 20936) )
        {
          v31 = W32GetUserSessionState(v30, v29, v15, v16);
          ++*(_DWORD *)(v31 + 20944);
        }
      }
      else
      {
        v7 = 1;
        *(_QWORD *)(W32GetUserSessionState(v20, v19, v21, v22) + 20936) = v8;
      }
    }
    v23 = *((_DWORD *)a1 + 16);
    if ( (v23 & 0x80u) == 0 )
    {
      v32 = (PRKPROCESS **)a1[9];
      v33 = *((unsigned int *)a1 + 12);
      *((_DWORD *)a1 + 16) = v23 | 0x80;
      if ( !v32 )
      {
        v32 = (PRKPROCESS **)a1[2];
      }
      CheckWHFBits(v32, v33, v15, v16);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v47);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v47);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      if ( v49 && v47 )
      {
        if ( v48 )
        {
          tagDomLock::UnLockExclusive(v47);
        }
        else
        {
          tagDomLock::UnLockShared(v47);
        }
      }
      UnlinkHook((struct tagHOOK *)a1, v24, v26, v27);
      v28 = *((_DWORD *)a1 + 17);
      if ( v28 >= 0 )
      {
        RemoveHmodDependency(v28);
      }
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v47);
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v47);
      HMFreeObject((__int64)a1);
      if ( v49 )
      {
        v25 = v47;
        if ( v47 )
        {
          if ( v48 )
          {
            tagDomLock::UnLockExclusive(v47);
          }
          else
          {
            tagDomLock::UnLockShared(v47);
          }
        }
      }
    }
    else if ( v49 )
    {
      v25 = v47;
      if ( v47 )
      {
        if ( v48 )
        {
          tagDomLock::UnLockExclusive(v47);
        }
        else
        {
          tagDomLock::UnLockShared(v47);
        }
      }
      v49 = 0;
    }
    if ( v7 )
    {
      *(_QWORD *)(W32GetUserSessionState(v25, v24, v26, v27) + 20936) = 0LL;
    }
  }
  else
  {
    DelayHookFree((struct tagHOOK *)a1, v34, v35, v36);
  }
  if ( v52 && v50 )
  {
    if ( v51 )
    {
      tagDomLock::UnLockExclusive(v50);
    }
    else
    {
      tagDomLock::UnLockShared(v50);
    }
  }
}
