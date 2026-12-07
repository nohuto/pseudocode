/*
 * XREFs of ObpDeregisterObject
 * Callers:
 *     ExpAddCurrentThreadToThreadHistory
 *     ExpLeaveWorkerFactoryAwayMode
 *     HalPutDmaAdapter
 *     IopCompleteIrpInFileObjectList
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromFileObject
 *     IopDropIrp
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDereferenceNamedObject
 *     ObpProcessRemoveObjectQueue
 *     PfSnGetFileInformation
 *     PsGetSessionObjectById
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwTraceObject
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpDestroyObjectRefsByStack
 *     ObpProcessPushStackInfoList
 *     ObpTraceFreeMemory
 */

void __fastcall ObpDeregisterObject(__int64 a1)
{
  char v2; // al
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rdi
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax

  if ( (xmmword_140FC1C10 & 0x80u) != 0LL )
  {
    EtwTraceObject(4401, a1);
  }
  v2 = *(_BYTE *)(a1 + 25);
  if ( (v2 & 1) != 0 && (v2 & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ObpStackTraceLock, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL);
    v7 = v4;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, v4, (struct _KTHREAD *)&ObpStackTraceLock);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v5);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    if ( (ObpTraceFlags & 0xF3) != 0 )
    {
      v8 = 0LL;
      ObpProcessPushStackInfoList();
      v9 = (((unsigned int)(a1 + 48) >> 4) & 0xFFFFF) % 0x191;
      v10 = (unsigned int)v9;
      v11 = (_QWORD *)*((_QWORD *)ObpObjectTable + v9);
      if ( v11 )
      {
        while ( 1 )
        {
          v12 = v11[1];
          if ( *v11 == a1 )
          {
            break;
          }
          v8 = v11;
          v11 = (_QWORD *)v11[1];
          if ( !v12 )
          {
            goto LABEL_22;
          }
        }
        if ( v8 )
        {
          v8[1] = v12;
        }
        else
        {
          *((_QWORD *)ObpObjectTable + v10) = v12;
        }
        --ObpNumTracedObjects;
        if ( (ObpTraceFlags & 0x80u) == 0 )
        {
          ObpTraceFreeMemory(v11);
        }
        else
        {
          ObpDestroyObjectRefsByStack(v11);
        }
      }
    }
LABEL_22:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
    KeLeaveGuardedRegion();
  }
}
