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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  tagDomLock *v16; // [rsp+28h] [rbp-40h] BYREF
  char v17; // [rsp+30h] [rbp-38h]
  char v18; // [rsp+50h] [rbp-18h]

  v1 = a1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v16);
  if ( (int)v1 < *(_DWORD *)(W32GetUserSessionState(v3, v2) + 42576) )
  {
    UserSessionState = W32GetUserSessionState(v5, v4);
    if ( (*(_DWORD *)(UserSessionState + 4 * v1 + 42772))-- == 1 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 4 * v1 + 42644) )
      {
        v12 = W32GetUserSessionState(v11, v10);
        ++*(_DWORD *)(v12 + 42500);
        v15 = W32GetUserSessionState(v14, v13);
        *(_DWORD *)(v15 + 42496) |= 1 << v1;
      }
      else
      {
        *(_WORD *)(W32GetUserSessionState(v11, v10) + 2 * v1 + 42580) = 0;
      }
    }
  }
  if ( v18 && v16 )
  {
    if ( v17 )
    {
      tagDomLock::UnLockExclusive(v16);
    }
    else
    {
      tagDomLock::UnLockShared(v16);
    }
  }
}
