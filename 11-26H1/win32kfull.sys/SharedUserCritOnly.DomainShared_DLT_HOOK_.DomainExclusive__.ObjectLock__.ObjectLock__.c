/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>(
        __int64 a1)
{
  unsigned int DLT; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // zf
  int v11; // esi
  __int64 v12; // rdi

  DLT = DLT_HOOK::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 0;
  UserSessionState = W32GetUserSessionState(v4, v3, v5, v6);
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43528;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 48) = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v9, v8) == 1 )
  {
    v10 = *(_BYTE *)(a1 + 40) == 0;
    *(_BYTE *)(a1 + 48) = 1;
    if ( v10 )
    {
      v11 = 0;
      v12 = a1;
      do
      {
        if ( *(_QWORD *)v12 )
        {
          if ( *(_BYTE *)(v12 + 8) )
          {
            tagDomLock::LockExclusive();
          }
          else
          {
            tagDomLock::LockShared();
          }
        }
        ++v11;
        v12 += 16LL;
      }
      while ( !v11 );
      *(_BYTE *)(a1 + 40) = 1;
    }
  }
  return a1;
}
