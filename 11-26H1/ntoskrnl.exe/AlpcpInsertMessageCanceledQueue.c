/*
 * XREFs of AlpcpInsertMessageCanceledQueue
 * Callers:
 *     AlpcpCancelMessage
 *     AlpcpDisconnectPort
 *     AlpcpReturnMessageOnInsufficientBuffer
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInsertMessageCanceledQueue(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi

  if ( *(_QWORD *)(a2 + 64) != a1 )
  {
    NT_ASSERT("Message->CancelQueuePort == PortObject");
  }
  if ( (((*(_DWORD *)(a1 + 416) & 6) - 2) & 0xFFFFFFFD) != 0 )
  {
    NT_ASSERT("(AlpcpGetPortType(PortObject) == 0x00000002) || (AlpcpGetPortType(PortObject) == 0x00000001)");
  }
  v4 = (unsigned __int64 *)(a1 + 136);
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 136), 0LL);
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
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 392);
  *(_QWORD *)(a2 + 80) = a1 + 384;
  **(_QWORD **)(a1 + 392) = a2 + 80;
  *(_QWORD *)(a1 + 392) = a2 + 80;
  *(_DWORD *)(a2 + 40) |= 0x20000u;
  ++*(_DWORD *)(a1 + 464);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  return KeAbPostRelease((ULONG_PTR)v4);
}
