/*
 * XREFs of ExShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExpRecordShutdownTime
 *     ExSwapinWorkerThreads
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsGetServerSiloGlobals
 */

void ExShutdownSystem(__int64 a1)
{
  int v1; // edx
  BOOLEAN v2; // cl
  _QWORD *ServerSiloGlobals; // rbx
  struct _KLOCK_ENTRIES *v4; // r9
  void *v5; // rcx
  void *v6; // rcx
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rbx
  signed __int64 v11; // r8
  ULONG_PTR v12; // rtt

  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( v1 )
  {
    if ( v1 == 1 && (PopShutdownCleanly & 2) != 0 )
    {
      ExSwapinWorkerThreads(v2);
    }
  }
  else
  {
    ExpRecordShutdownTime();
    v5 = (void *)ServerSiloGlobals[107];
    ExpTooLateForErrors = 1;
    ExpShuttingDown = 1;
    if ( v5 )
    {
      ObfDereferenceObject(v5);
      ServerSiloGlobals[107] = 0LL;
    }
    v6 = (void *)ServerSiloGlobals[106];
    if ( v6 )
    {
      ObfDereferenceObjectWithTag(v6, 'eHxE');
      ServerSiloGlobals[106] = 0LL;
    }
    v7 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL, v4);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&ExpKeyManipLock, 0LL);
    v10 = v7;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpKeyManipLock, v7, (struct _KTHREAD *)&ExpKeyManipLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v8);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( ExpControlKey )
    {
      ObfDereferenceObject(ExpControlKey);
      ExpControlKey = 0LL;
    }
    if ( qword_140F039E8 )
    {
      ObfDereferenceObject(qword_140F039E8);
      qword_140F039E8 = 0LL;
    }
    if ( ExpProductTypeKey )
    {
      ObCloseHandle(ExpProductTypeKey, 0);
      ExpProductTypeKey = 0LL;
    }
    if ( ExpSetupKey )
    {
      ObCloseHandle(ExpSetupKey, 0);
      ExpSetupKey = 0LL;
    }
    _m_prefetchw(&ExpKeyManipLock);
    v11 = ExpKeyManipLock - 16;
    if ( ExpKeyManipLock >> 4 <= 1 )
    {
      v11 = 0LL;
    }
    if ( (ExpKeyManipLock & 2) != 0
      || (v12 = ExpKeyManipLock,
          v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, v11, ExpKeyManipLock)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  }
}
