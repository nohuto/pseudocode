/*
 * XREFs of ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     NtUserUnhookWindowsHookEx
 * Callees:
 *     <none>
 */

__int64 __fastcall DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>(__int64 a1)
{
  unsigned int DLT; // eax
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 result; // rax

  DLT = DLT_HOOK::getDLT();
  *(_QWORD *)a1 = GetDomainLockRef(DLT);
  *(_BYTE *)(a1 + 8) = 1;
  UserSessionState = W32GetUserSessionState(v4, v3, v5);
  *(_BYTE *)(a1 + 24) = 0;
  v7 = a1;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43528;
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    if ( *(_QWORD *)v7 )
    {
      if ( *(_BYTE *)(v7 + 8) )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v8;
    v7 += 16LL;
  }
  while ( !v8 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
