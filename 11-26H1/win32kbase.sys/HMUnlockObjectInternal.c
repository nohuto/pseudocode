/*
 * XREFs of HMUnlockObjectInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     __security_check_cookie
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     LockIntoSharedUserCritDeferredUnlockList
 */

_DWORD *__fastcall HMUnlockObjectInternal(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 UserSessionState; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  char v10; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  PERESOURCE *v21; // [rsp+20h] [rbp-48h] BYREF
  char v22; // [rsp+48h] [rbp-20h]

  v4 = (unsigned __int16)*a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v9 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 21064) * v4)
     + *(_QWORD *)(UserSessionState + 21056);
  v10 = *(_BYTE *)(v9 + 25);
  if ( (v10 & 1) == 0 || (v10 & 2) != 0 )
  {
    return a1;
  }
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)&v21, v12, v14);
    LockIntoSharedUserCritDeferredUnlockList((__int64)a1, v19, v20);
    if ( v22 && v21 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v21);
      return 0LL;
    }
    return 0LL;
  }
  v15 = W32GetUserSessionState(v13, v12, v14);
  v18 = *(_QWORD *)(v15 + 20936);
  if ( !v18 || v9 == v18 || *(_DWORD *)(v15 + 20932) )
  {
    HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v9, v16, v17);
    return 0LL;
  }
  ++*(_DWORD *)(v15 + 20944);
  LockIntoExclusiveUserCritDeferredUnlockList((__int64)a1, v16, v17);
  return 0LL;
}
