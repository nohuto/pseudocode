/*
 * XREFs of RemoveHmodDependency
 * Callers:
 *     _RegisterUserApiHook
 *     _UnregisterDManipHook
 *     _UnregisterUserApiHook
 *     DestroyEventHook
 *     FreeHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 */

void __fastcall RemoveHmodDependency(int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  tagDomLock *v26; // [rsp+28h] [rbp-40h] BYREF
  char v27; // [rsp+30h] [rbp-38h]
  char v28; // [rsp+50h] [rbp-18h]

  v1 = a1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v26);
  if ( (int)v1 < *(_DWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 42576) )
  {
    UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
    if ( (*(_DWORD *)(UserSessionState + 4 * v1 + 42772))-- == 1 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 4 * v1 + 42644) )
      {
        v20 = W32GetUserSessionState(v17, v16, v18, v19);
        ++*(_DWORD *)(v20 + 42500);
        v25 = W32GetUserSessionState(v22, v21, v23, v24);
        *(_DWORD *)(v25 + 42496) |= 1 << v1;
      }
      else
      {
        *(_WORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 2 * v1 + 42580) = 0;
      }
    }
  }
  if ( v28 && v26 )
  {
    if ( v27 )
    {
      tagDomLock::UnLockExclusive(v26);
    }
    else
    {
      tagDomLock::UnLockShared(v26);
    }
  }
}
