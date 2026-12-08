/*
 * XREFs of _SetWinEventHook
 * Callers:
 *     NtUserSetWinEventHook
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     AddHmodDependency
 *     CategoryMaskFromEventRange
 *     GetHmodTableIndex
 *     UserSetLastError
 */

__int64 __fastcall SetWinEventHook(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v10; // r13d
  unsigned int v11; // ebp
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v13; // rdi
  int HmodTableIndex; // ebx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // rax
  int v31; // ecx
  unsigned int v32; // [rsp+20h] [rbp-68h]
  tagDomLock *v33; // [rsp+28h] [rbp-60h] BYREF
  char v34; // [rsp+30h] [rbp-58h]
  char v35; // [rsp+50h] [rbp-38h]

  v32 = a1;
  v10 = a2;
  v11 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  v13 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v13 + 130, 0, 0) & 1) != 0 )
  {
    return 0LL;
  }
  if ( !a5 )
  {
    v31 = 1427;
    goto LABEL_23;
  }
  if ( v11 > v10 )
  {
    v31 = 1426;
    goto LABEL_23;
  }
  if ( (a8 & 4) != 0 )
  {
    if ( !a3 )
    {
      v31 = 1428;
      goto LABEL_23;
    }
    if ( !a4 )
    {
      v31 = 1157;
      goto LABEL_23;
    }
    HmodTableIndex = GetHmodTableIndex(a4);
    if ( HmodTableIndex == -1 )
    {
      v31 = 126;
      goto LABEL_23;
    }
  }
  else
  {
    HmodTableIndex = -1;
    a3 = 0LL;
  }
  if ( a7 )
  {
    v30 = PtiFromThreadId(a7);
    if ( !v30 || (_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 520), 0, 0) & 0x1000000) == 0 )
    {
      v31 = 1444;
LABEL_23:
      UserSetLastError(v31);
      return 0LL;
    }
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v33);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v33);
  LOBYTE(v15) = 15;
  v16 = HMAllocObject((__int64)v13, 0LL, v15, 80LL);
  v17 = 0LL;
  v18 = v16;
  if ( v35 )
  {
    if ( v33 )
    {
      if ( v34 )
      {
        tagDomLock::UnLockExclusive(v33);
      }
      else
      {
        tagDomLock::UnLockShared(v33);
      }
      v17 = 0LL;
    }
    v35 = 0;
  }
  if ( !v18 )
  {
    return 0LL;
  }
  *(_DWORD *)(v18 + 32) = v32;
  v19 = *(_DWORD *)(v18 + 40) & 0xFFFFFFFD;
  *(_DWORD *)(v18 + 36) = v10;
  *(_DWORD *)(v18 + 56) = a7;
  *(_DWORD *)(v18 + 72) = HmodTableIndex;
  *(_QWORD *)(v18 + 48) = a6;
  v20 = (2 * (a8 & 0xA)) | ((a8 & 4) != 0 ? 8 : 0) | (v19 ^ (2 * (a8 & 1))) & 0xFFFFFFE2;
  *(_DWORD *)(v18 + 40) = v20;
  if ( HmodTableIndex >= 0 )
  {
    AddHmodDependency(HmodTableIndex);
  }
  *(_QWORD *)(v18 + 64) = a5 - a3;
  v21 = *(_QWORD *)(W32GetUserSessionState(v20, v17) + 71864);
  *(_QWORD *)(v18 + 24) = v21;
  *(_QWORD *)(W32GetUserSessionState(v21, v22) + 71864) = v18;
  W32GetUserSessionState(v24, v23);
  v25 = CategoryMaskFromEventRange(v32, v10);
  v28 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 21040);
  *(_DWORD *)(v28 + 1892) |= v25;
  *(_DWORD *)(v18 + 76) = W32GetCurrentThreadDpiAwarenessContext(v28);
  return v18;
}
