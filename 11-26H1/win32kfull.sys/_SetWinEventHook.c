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
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  __int64 v9; // r15
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v13; // rdi
  int HmodTableIndex; // ebx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rdi
  unsigned int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // r8
  int v25; // edx
  int v26; // ecx
  __int64 v27; // r8
  int v28; // ebx
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v34; // rax
  int v35; // ecx
  tagDomLock *v37; // [rsp+28h] [rbp-60h] BYREF
  char v38; // [rsp+30h] [rbp-58h]
  char v39; // [rsp+50h] [rbp-38h]

  v9 = a3;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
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
    v35 = 1427;
    goto LABEL_23;
  }
  if ( a1 > a2 )
  {
    v35 = 1426;
    goto LABEL_23;
  }
  if ( (a8 & 4) != 0 )
  {
    if ( !v9 )
    {
      v35 = 1428;
      goto LABEL_23;
    }
    if ( !a4 )
    {
      v35 = 1157;
      goto LABEL_23;
    }
    HmodTableIndex = GetHmodTableIndex(a4);
    if ( HmodTableIndex == -1 )
    {
      v35 = 126;
      goto LABEL_23;
    }
  }
  else
  {
    HmodTableIndex = -1;
    v9 = 0LL;
  }
  if ( a7 )
  {
    v34 = PtiFromThreadId(a7);
    if ( !v34 || (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 520), 0, 0) & 0x1000000) == 0 )
    {
      v35 = 1444;
LABEL_23:
      UserSetLastError(v35);
      return 0LL;
    }
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v37);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v37);
  LOBYTE(v15) = 15;
  v16 = HMAllocObject((__int64)v13, 0LL, v15, 80LL);
  v18 = 0;
  v19 = v16;
  if ( v39 )
  {
    if ( v37 )
    {
      if ( v38 )
      {
        tagDomLock::UnLockExclusive(v37);
      }
      else
      {
        tagDomLock::UnLockShared(v37);
      }
      v18 = 0;
    }
    v39 = 0;
  }
  if ( !v19 )
  {
    return 0LL;
  }
  *(_DWORD *)(v19 + 32) = a1;
  v20 = *(_DWORD *)(v19 + 40) & 0xFFFFFFFD;
  *(_DWORD *)(v19 + 36) = a2;
  *(_DWORD *)(v19 + 56) = a7;
  *(_DWORD *)(v19 + 72) = HmodTableIndex;
  *(_QWORD *)(v19 + 48) = a6;
  v21 = (2 * (a8 & 0xA)) | ((a8 & 4) != 0 ? 8 : 0) | (v20 ^ (2 * (a8 & 1))) & 0xFFFFFFE2;
  *(_DWORD *)(v19 + 40) = v21;
  if ( HmodTableIndex >= 0 )
  {
    AddHmodDependency(HmodTableIndex);
  }
  *(_QWORD *)(v19 + 64) = a5 - v9;
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v18, v17) + 71864);
  *(_QWORD *)(v19 + 24) = v22;
  *(_QWORD *)(W32GetUserSessionState(v22, v23, v24) + 71864) = v19;
  W32GetUserSessionState(v26, v25, v27);
  v28 = CategoryMaskFromEventRange(a1, a2);
  v32 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 21040);
  *(_DWORD *)(v32 + 1892) |= v28;
  *(_DWORD *)(v19 + 76) = W32GetCurrentThreadDpiAwarenessContext(v32);
  return v19;
}
