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
  PERESOURCE *v4; // rbx
  char v5; // bl
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  tagDomLock *v15; // rcx
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  PRKPROCESS **v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  char v23; // r14
  char v24; // r15
  unsigned int ThreadId; // eax
  PETHREAD *v26; // rcx
  unsigned int v27; // edi
  int v28; // ebx
  __int64 v29; // rdx
  __int64 UserSessionState; // rax
  tagDomLock *v31; // [rsp+50h] [rbp-39h] BYREF
  char v32; // [rsp+58h] [rbp-31h]
  char v33; // [rsp+78h] [rbp-11h]
  tagDomLock *v34; // [rsp+80h] [rbp-9h] BYREF
  char v35; // [rsp+88h] [rbp-1h]
  char v36; // [rsp+A8h] [rbp+1Fh]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v34);
  if ( ((_DWORD)a1[8] & 0x2000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId(*a1[2]);
      v26 = a1[2];
      v27 = ThreadId;
      v28 = *((_DWORD *)v26[57] + 14);
      UserSessionState = W32GetUserSessionState(v26, v29);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(UserSessionState + 70528),
        4u,
        5u,
        0x23u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
        v28,
        v27);
    }
    *((_BYTE *)a1 + 96) = 1;
    DeBoostHook((struct tagHOOK *)a1);
  }
  v4 = (PERESOURCE *)(W32GetUserSessionState(v3, v2) + 43480);
  if ( !tagDomLock::IsLockedShared(v4) || tagDomLock::IsLockedExclusive(v4) )
  {
    v5 = 0;
    v6 = _HMPheFromObjectWorker((__int64)a1);
    if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7) + 20928) && IS_USERCRIT_OWNED_EXCLUSIVE() )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20936) )
      {
        if ( v6 != *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20936) )
        {
          v19 = W32GetUserSessionState(v18, v17);
          ++*(_DWORD *)(v19 + 20944);
        }
      }
      else
      {
        v5 = 1;
        *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20936) = v6;
      }
    }
    v13 = *((_DWORD *)a1 + 16);
    if ( (v13 & 0x80u) == 0 )
    {
      v20 = (PRKPROCESS **)a1[9];
      v21 = *((unsigned int *)a1 + 12);
      *((_DWORD *)a1 + 16) = v13 | 0x80;
      if ( !v20 )
      {
        v20 = (PRKPROCESS **)a1[2];
      }
      CheckWHFBits(v20, v21);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v31);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v31);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      if ( v33 && v31 )
      {
        if ( v32 )
        {
          tagDomLock::UnLockExclusive(v31);
        }
        else
        {
          tagDomLock::UnLockShared(v31);
        }
      }
      UnlinkHook((struct tagHOOK *)a1, v14);
      v16 = *((_DWORD *)a1 + 17);
      if ( v16 >= 0 )
      {
        RemoveHmodDependency(v16);
      }
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v31);
      DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v31);
      HMFreeObject((__int64)a1);
      if ( v33 )
      {
        v15 = v31;
        if ( v31 )
        {
          if ( v32 )
          {
            tagDomLock::UnLockExclusive(v31);
          }
          else
          {
            tagDomLock::UnLockShared(v31);
          }
        }
      }
    }
    else if ( v33 )
    {
      v15 = v31;
      if ( v31 )
      {
        if ( v32 )
        {
          tagDomLock::UnLockExclusive(v31);
        }
        else
        {
          tagDomLock::UnLockShared(v31);
        }
      }
      v33 = 0;
    }
    if ( v5 )
    {
      *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20936) = 0LL;
    }
  }
  else
  {
    DelayHookFree((struct tagHOOK *)a1, v22);
  }
  if ( v36 && v34 )
  {
    if ( v35 )
    {
      tagDomLock::UnLockExclusive(v34);
    }
    else
    {
      tagDomLock::UnLockShared(v34);
    }
  }
}
