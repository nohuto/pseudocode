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

__int64 __fastcall xxxDoSysExpunge(__int64 a1, __int64 a2)
{
  _ERESOURCE *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r12
  __int64 v21; // rdx
  int v22; // r14d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 v29; // bx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  PERESOURCE v37; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v38[48]; // [rsp+28h] [rbp-60h] BYREF

  v3 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20928)
    && !IS_USERCRIT_OWNED_EXCLUSIVE()
    && (!IS_USERCRIT_OWNED_AT_ALL() || ExIsResourceAcquiredExclusiveLite(v3) != 1) )
  {
    __int2c();
  }
  v8 = 0;
  v9 = *(unsigned int *)(W32GetUserSessionState(v7, v6) + 42500);
  *(_DWORD *)(*(_QWORD *)(a1 + 456) + 408LL) = v9;
  result = W32GetUserSessionState(v9, v10);
  if ( *(int *)(result + 42576) > 0 )
  {
    v14 = 42580LL;
    v15 = 416LL;
    v16 = 42644LL;
    do
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(v13, v12) + v16 + 128) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v18, v17) + v14) )
        {
          v37 = *(PERESOURCE *)(W32GetUserSessionState(v18, v17) + 43512);
          LockRefactorStagingAssertOwned(&v37, v19);
          v18 = *(_QWORD *)(a1 + 456);
          if ( ((1 << v8) & *(_DWORD *)(v18 + 412)) != 0 )
          {
            v20 = *(_QWORD *)(v15 + v18);
            v37 = *(PERESOURCE *)(W32GetUserSessionState(v18, v17) + 43512);
            LockRefactorStagingAssertOwned(&v37, v21);
            v22 = ~(1 << v8);
            *(_QWORD *)(v15 + *(_QWORD *)(a1 + 456)) = 0LL;
            *(_DWORD *)(*(_QWORD *)(a1 + 456) + 412LL) &= v22;
            UserSessionState = W32GetUserSessionState(v24, v23);
            if ( (*(_DWORD *)(UserSessionState + v16))-- == 1 )
            {
              v29 = *(_WORD *)(W32GetUserSessionState(v27, v26) + v14);
              v32 = W32GetUserSessionState(v31, v30);
              UserDeleteAtomFromAtomTable(*(_QWORD *)(v32 + 42568), v29);
              *(_WORD *)(W32GetUserSessionState(v34, v33) + v14) = 0;
              v36 = W32GetUserSessionState(0LL, v35);
              *(_DWORD *)(v36 + 42496) &= v22;
            }
            UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)v38);
            ClientFreeLibrary(v20);
            UnlockDomainShared<>::UnlockDomainExclusive<DLT_CLIENTLIB>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)v38);
          }
        }
      }
      ++v8;
      v15 += 8LL;
      v16 += 4LL;
      v14 += 2LL;
      result = W32GetUserSessionState(v18, v17);
    }
    while ( v8 < *(_DWORD *)(result + 42576) );
  }
  return result;
}
