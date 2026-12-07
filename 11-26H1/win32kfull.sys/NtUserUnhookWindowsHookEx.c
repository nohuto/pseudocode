/*
 * XREFs of NtUserUnhookWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?zzzUnhookWindowsHookEx@@YAHPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall NtUserUnhookWindowsHookEx(__int64 a1)
{
  PETHREAD **v2; // rax
  __int64 v3; // rdx
  tagDomLock *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  tagDomLock *v8; // [rsp+20h] [rbp-48h] BYREF
  char v9; // [rsp+28h] [rbp-40h]
  char v10; // [rsp+48h] [rbp-20h]

  EnterSharedCrit(0LL, 1LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)&v8);
  v2 = (PETHREAD **)HMValidateHandleWithDescriptor(a1, 5u, 0);
  v5 = 0LL;
  if ( v2 )
  {
    v6 = (int)zzzUnhookWindowsHookEx(v2);
    if ( v10 )
    {
      v4 = v8;
      if ( v8 )
      {
        if ( v9 )
        {
          tagDomLock::UnLockExclusive(v8);
        }
        else
        {
          tagDomLock::UnLockShared(v8);
        }
      }
      v10 = 0;
    }
    v5 = v6;
  }
  else if ( v10 )
  {
    v4 = v8;
    if ( v8 )
    {
      if ( v9 )
      {
        tagDomLock::UnLockExclusive(v8);
      }
      else
      {
        tagDomLock::UnLockShared(v8);
      }
    }
    v10 = 0;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
