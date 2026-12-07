/*
 * XREFs of AddHmodDependency
 * Callers:
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     _RegisterDManipHook
 *     _RegisterUserApiHook
 *     _SetWinEventHook
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 */

void __fastcall AddHmodDependency(int a1)
{
  __int64 v1; // rbx
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  tagDomLock *v9; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+48h] [rbp-20h]

  v1 = a1;
  DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::ObjectLock<>((__int64)&v9);
  if ( (int)v1 < *(_DWORD *)(W32GetUserSessionState(v3, v2, v4) + 42576) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    ++*(_DWORD *)(UserSessionState + 4 * v1 + 42772);
  }
  if ( v11 && v9 )
  {
    if ( v10 )
    {
      tagDomLock::UnLockExclusive(v9);
    }
    else
    {
      tagDomLock::UnLockShared(v9);
    }
  }
}
