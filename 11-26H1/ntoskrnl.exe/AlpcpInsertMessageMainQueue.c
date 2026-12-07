/*
 * XREFs of AlpcpInsertMessageMainQueue
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInsertMessageMainQueue(__int64 a1, __int64 a2)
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
  v8 = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 16) = a1;
  *(_DWORD *)(a2 + 40) = v8 & 0xFFFFFF81 | (4 * (*(_BYTE *)(a1 + 416) & 6)) & 0xF9 | 1;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 152);
  *(_QWORD *)a2 = a1 + 144;
  **(_QWORD **)(a1 + 152) = a2;
  *(_QWORD *)(a1 + 152) = a2;
  ++*(_DWORD *)(a1 + 448);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  return KeAbPostRelease((ULONG_PTR)v4);
}
