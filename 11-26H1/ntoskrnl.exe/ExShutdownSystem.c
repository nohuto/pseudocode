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

void ExShutdownSystem()
{
  int v0; // edx
  BOOLEAN v1; // cl
  _QWORD *ServerSiloGlobals; // rbx
  struct _KLOCK_ENTRIES *v3; // r9
  void *v4; // rcx
  void *v5; // rcx
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  signed __int64 v10; // r8
  ULONG_PTR v11; // rtt

  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( v0 )
  {
    if ( v0 == 1 && (PopShutdownCleanly & 2) != 0 )
    {
      ExSwapinWorkerThreads(v1);
    }
  }
  else
  {
    ExpRecordShutdownTime();
    v4 = (void *)ServerSiloGlobals[107];
    ExpTooLateForErrors = 1;
    ExpShuttingDown = 1;
    if ( v4 )
    {
      ObfDereferenceObject(v4);
      ServerSiloGlobals[107] = 0LL;
    }
    v5 = (void *)ServerSiloGlobals[106];
    if ( v5 )
    {
      ObfDereferenceObjectWithTag(v5, 'eHxE');
      ServerSiloGlobals[106] = 0LL;
    }
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL, v3);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&ExpKeyManipLock, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpKeyManipLock, v6, (struct _KTHREAD *)&ExpKeyManipLock);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v7);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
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
    v10 = ExpKeyManipLock - 16;
    if ( ExpKeyManipLock >> 4 <= 1 )
    {
      v10 = 0LL;
    }
    if ( (ExpKeyManipLock & 2) != 0
      || (v11 = ExpKeyManipLock,
          v11 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, v10, ExpKeyManipLock)) )
    {
      ExfReleasePushLock(&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  }
}
