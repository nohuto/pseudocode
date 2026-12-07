/*
 * XREFs of xxxDoSysExpunge
 * Callers:
 *     xxxDoSysExpungeIfNeeded
 * Callees:
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@VDLT_CLIENTLIB@@@?$UnlockDomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     ClientFreeLibrary
 */

__int64 __fastcall xxxDoSysExpunge(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ebp
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 result; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rsi
  __int64 v25; // r15
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r12
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // r14d
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 UserSessionState; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned __int16 v49; // bx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rdx
  PERESOURCE v64; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v65[48]; // [rsp+28h] [rbp-60h] BYREF

  v5 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2, a3, a4) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20928)
    && !IS_USERCRIT_OWNED_EXCLUSIVE(v11, v10)
    && (!IS_USERCRIT_OWNED_AT_ALL(v11, v10) || ExIsResourceAcquiredExclusiveLite(v5) != 1) )
  {
    __int2c();
  }
  v14 = 0;
  v15 = *(unsigned int *)(W32GetUserSessionState(v11, v10, v12, v13) + 42500);
  *(_DWORD *)(*(_QWORD *)(a1 + 456) + 408LL) = v15;
  result = W32GetUserSessionState(v15, v16, v17, v18);
  if ( *(int *)(result + 42576) > 0 )
  {
    v24 = 42580LL;
    v25 = 416LL;
    v26 = 42644LL;
    do
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + v26 + 128) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v28, v27, v29, v30) + v24) )
        {
          v64 = *(PERESOURCE *)(W32GetUserSessionState(v28, v27, v29, v30) + 43512);
          LockRefactorStagingAssertOwned(&v64, v31, v32, v33);
          v28 = *(_QWORD *)(a1 + 456);
          if ( ((1 << v14) & *(_DWORD *)(v28 + 412)) != 0 )
          {
            v34 = *(_QWORD *)(v25 + v28);
            v64 = *(PERESOURCE *)(W32GetUserSessionState(v28, v27, v29, v30) + 43512);
            LockRefactorStagingAssertOwned(&v64, v35, v36, v37);
            v38 = ~(1 << v14);
            *(_QWORD *)(v25 + *(_QWORD *)(a1 + 456)) = 0LL;
            *(_DWORD *)(*(_QWORD *)(a1 + 456) + 412LL) &= v38;
            UserSessionState = W32GetUserSessionState(v40, v39, v41, v42);
            if ( (*(_DWORD *)(UserSessionState + v26))-- == 1 )
            {
              v49 = *(_WORD *)(W32GetUserSessionState(v45, v44, v46, v47) + v24);
              v54 = W32GetUserSessionState(v51, v50, v52, v53);
              UserDeleteAtomFromAtomTable(*(_QWORD *)(v54 + 42568), v49);
              *(_WORD *)(W32GetUserSessionState(v56, v55, v57, v58) + v24) = 0;
              v62 = W32GetUserSessionState(0LL, v59, v60, v61);
              *(_DWORD *)(v62 + 42496) &= v38;
            }
            UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v65);
            ClientFreeLibrary(v34, v63);
            UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v65);
          }
        }
      }
      ++v14;
      v25 += 8LL;
      v26 += 4LL;
      v24 += 2LL;
      result = W32GetUserSessionState(v28, v27, v29, v30);
    }
    while ( v14 < *(_DWORD *)(result + 42576) );
  }
  return result;
}
