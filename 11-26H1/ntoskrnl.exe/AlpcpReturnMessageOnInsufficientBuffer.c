/*
 * XREFs of AlpcpReturnMessageOnInsufficientBuffer
 * Callers:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpExposeContextAttribute
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpRemoveMessageFromPendingQueue
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpReturnMessageOnInsufficientBuffer(__int64 a1, _QWORD *a2, _OWORD *a3)
{
  volatile signed __int64 *v3; // rdi
  void *v7; // rdx
  AutoBoost *v8; // rbp
  int v9; // eax

  v3 = (volatile signed __int64 *)(a1 + 352);
  *a3 = 0LL;
  a3[1] = 0LL;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 352), 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0LL, v8, v3);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *(_DWORD *)(a1 + 416) & 0x40;
  if ( a2[8] == a1 )
  {
    if ( v9 )
    {
      a2[8] = 0LL;
      a2[7] = 0LL;
    }
    else
    {
      ++*((_WORD *)a2 - 15);
      AlpcpInsertMessageCanceledQueue(a1, (__int64)a2);
    }
LABEL_17:
    if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    AlpcpExposeContextAttribute(a1, (__int64)a2, a3, 0LL, 0);
    return 3221225507LL;
  }
  if ( !v9 )
  {
    if ( a2[2] )
    {
      AlpcpRemoveMessageFromPendingQueue((__int64)a2);
    }
    ++*((_WORD *)a2 - 15);
    AlpcpInsertMessageLargeMessageQueue(a1, (__int64)a2);
    goto LABEL_17;
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return 3221227264LL;
}
