/*
 * XREFs of FreeDelayedHooks
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void FreeDelayedHooks()
{
  unsigned int DLT; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  char *v5; // rbx
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rbx
  __int64 i; // rcx
  __int64 *v12; // rdi
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-38h]
  char v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  char v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]
  char v18; // [rsp+48h] [rbp-10h]

  DLT = DLT_HOOK::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v14 = 1;
  v16 = 0;
  v5 = &v14;
  v15 = W32GetUserSessionState(v2, v1, v3, v4) + 43528;
  v17 = 0LL;
  v7 = 0;
  v18 = 0;
  do
  {
    v8 = *((_QWORD *)v5 - 1);
    if ( v8 )
    {
      if ( *v5 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v7;
    v5 += 16;
  }
  while ( !v7 );
  v18 = 1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v6);
  if ( CurrentThreadWin32Thread )
  {
    v10 = *CurrentThreadWin32Thread;
  }
  else
  {
    v10 = 0LL;
  }
  for ( i = *(_QWORD *)(v10 + 1080); i; i = *(_QWORD *)(v10 + 1080) )
  {
    *(_QWORD *)(v10 + 1080) = *(_QWORD *)(i + 88);
    v12 = (__int64 *)_HMPkheFromObject(i);
    if ( !*(_DWORD *)(*v12 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3210);
    }
    HMUnlockObject(*v12);
  }
  if ( v18 && DomainLockRef )
  {
    if ( v14 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
