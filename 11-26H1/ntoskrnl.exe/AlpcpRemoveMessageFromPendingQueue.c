/*
 * XREFs of AlpcpRemoveMessageFromPendingQueue
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpRemoveMessageFromPendingQueue(__int64 a1)
{
  __int64 v1; // rbp
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v1 + 176), 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 176), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v1 + 176), v3, (struct _KTHREAD *)(v1 + 176));
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a1 + 16) != v1 )
  {
    NT_ASSERT("(Message->PortQueue == QueuePort)");
  }
  if ( (*(_BYTE *)(a1 + 40) & 7) != 3 )
  {
    NT_ASSERT("AlpcpGetQueueTypeMessage(Message) == 0x00000003");
  }
  --*(_DWORD *)(v1 + 456);
  *(_DWORD *)(a1 + 40) &= 0xFFFFFFF8;
  *(_QWORD *)(a1 + 16) = 0LL;
  **(_QWORD **)(a1 + 8) = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)(a1 + 8);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 176), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 176));
  }
  result = KeAbPostRelease(v1 + 176);
  --*(_WORD *)(a1 - 30);
  return result;
}
