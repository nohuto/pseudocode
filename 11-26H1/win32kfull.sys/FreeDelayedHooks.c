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
  char *v3; // rbx
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rbx
  __int64 i; // rcx
  __int64 *v10; // rdi
  tagDomLock *DomainLockRef; // [rsp+20h] [rbp-38h]
  char v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]
  char v16; // [rsp+48h] [rbp-10h]

  DLT = DLT_HOOK::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v12 = 1;
  v14 = 0;
  v3 = &v12;
  v13 = W32GetUserSessionState(v2, v1) + 43528;
  v15 = 0LL;
  v5 = 0;
  v16 = 0;
  do
  {
    v6 = *((_QWORD *)v3 - 1);
    if ( v6 )
    {
      if ( *v3 )
      {
        tagDomLock::LockExclusive();
      }
      else
      {
        tagDomLock::LockShared();
      }
    }
    ++v5;
    v3 += 16;
  }
  while ( !v5 );
  v16 = 1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v6, v4);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  for ( i = *(_QWORD *)(v8 + 1080); i; i = *(_QWORD *)(v8 + 1080) )
  {
    *(_QWORD *)(v8 + 1080) = *(_QWORD *)(i + 88);
    v10 = (__int64 *)_HMPkheFromObject(i);
    if ( !*(_DWORD *)(*v10 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3210);
    }
    HMUnlockObject(*v10);
  }
  if ( v16 && DomainLockRef )
  {
    if ( v12 )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
}
