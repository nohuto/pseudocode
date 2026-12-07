/*
 * XREFs of AlpcpInsertMessagePendingQueue
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInsertMessagePendingQueue(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi
  int v8; // eax

  if ( *(_QWORD *)(a2 + 16) )
  {
    NT_ASSERT("Message->PortQueue == ((void *)0)");
  }
  if ( (*(_DWORD *)(a2 + 40) & 7) != 0 )
  {
    NT_ASSERT("AlpcpGetQueueTypeMessage(Message) == 0x00000000");
  }
  if ( (((*(_DWORD *)(a1 + 416) & 6) - 2) & 0xFFFFFFFD) != 0 )
  {
    NT_ASSERT("(AlpcpGetPortType(PortObject) == 0x00000002) || (AlpcpGetPortType(PortObject) == 0x00000001)");
  }
  v4 = (unsigned __int64 *)(a1 + 176);
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 176), 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 16) = a1;
  *(_DWORD *)(a2 + 40) = v8 & 0xFFFFFF83 | (4 * (*(_BYTE *)(a1 + 416) & 6)) & 0xFB | 3;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 192);
  *(_QWORD *)a2 = a1 + 184;
  **(_QWORD **)(a1 + 192) = a2;
  *(_QWORD *)(a1 + 192) = a2;
  ++*(_DWORD *)(a1 + 456);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  return KeAbPostRelease((ULONG_PTR)v4);
}
