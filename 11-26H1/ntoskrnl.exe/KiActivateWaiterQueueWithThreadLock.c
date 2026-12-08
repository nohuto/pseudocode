/*
 * XREFs of KiActivateWaiterQueueWithThreadLock
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterKQueue
 *     KiAttemptFastRemovePriQueue
 *     KiWakePriQueueWaiter
 *     KiWakeQueueWaiter
 */

void __fastcall KiActivateWaiterQueueWithThreadLock(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  char v5; // al
  LIST_ENTRY *v6; // rsi
  LIST_ENTRY *v7; // rdi
  struct _LIST_ENTRY *v8; // rax
  struct _LIST_ENTRY *v9; // rdi
  __int64 v10; // rsi
  LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v13; // rax
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v15; // rax
  LONG *v16; // rsi
  struct _LIST_ENTRY *v17; // rax
  struct _LIST_ENTRY *v18; // rdi
  __int64 v19; // rsi
  LIST_ENTRY *v20; // rcx
  struct _LIST_ENTRY *v21; // rax
  struct _LIST_ENTRY *v22; // rax
  int v23; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64)a2;
  _m_prefetchw(a2);
  if ( (*a2 & 0x7F) == 0x15 )
  {
    v15 = (unsigned __int8)*(_DWORD *)(a1 + 540);
    v4 = 4 * v15 + 536;
    *(_DWORD *)(a1 + 540) = v15 | 0x100;
  }
  else
  {
    v4 = 40LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + v2));
  if ( _interlockedbittestandset((volatile signed __int32 *)v2, 7u) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)v2 & 0x7F) == 0x15 )
    {
      v23 = 0;
      if ( *(_QWORD *)(v2 + 8) == v2 + 8 )
      {
        goto LABEL_9;
      }
      if ( !*(_DWORD *)(v2 + 4) )
      {
        goto LABEL_9;
      }
      v8 = (struct _LIST_ENTRY *)KiAttemptFastRemovePriQueue(v2, (unsigned int *)&v23, -1);
      v9 = v8;
      if ( !v8 )
      {
        goto LABEL_9;
      }
      v10 = v23;
      if ( (unsigned __int8)KiWakePriQueueWaiter(KeGetCurrentPrcb(), v2, (__int64)v8, v23) )
      {
        goto LABEL_9;
      }
      ++*(_DWORD *)(v2 + 4);
      v11 = (LIST_ENTRY *)(v2 + 16 * v10 + 24);
      Flink = v11->Flink;
      if ( v11->Flink->Blink == v11 )
      {
        v9->Flink = Flink;
        v9->Blink = v11;
        Flink->Blink = v9;
        v11->Flink = v9;
        goto LABEL_9;
      }
    }
    else
    {
      if ( *(_DWORD *)(v2 + 40) >= *(_DWORD *)(v2 + 44) )
      {
        goto LABEL_9;
      }
      v6 = *(LIST_ENTRY **)(v2 + 24);
      v7 = (LIST_ENTRY *)(v2 + 24);
      if ( v6 == (LIST_ENTRY *)(v2 + 24) || *(_QWORD *)(v2 + 8) == v2 + 8 )
      {
        goto LABEL_9;
      }
      v13 = v6->Flink;
      if ( v6->Flink->Blink == v6 )
      {
        Blink = v6->Blink;
        if ( Blink->Flink == v6 )
        {
          Blink->Flink = v13;
          v13->Blink = Blink;
          v6->Flink = 0LL;
          if ( KiWakeQueueWaiter((__int64)KeGetCurrentPrcb(), (PRKQUEUE)v2, (__int64)v6) )
          {
            --*(_DWORD *)(v2 + 4);
LABEL_9:
            _InterlockedAnd((volatile signed __int32 *)v2, 0xFFFFFF7F);
            return;
          }
          v22 = v7->Flink;
          if ( v7->Flink->Blink == v7 )
          {
            v6->Flink = v22;
            v6->Blink = v7;
            v22->Blink = v6;
            v7->Flink = v6;
            goto LABEL_9;
          }
        }
      }
    }
    goto LABEL_16;
  }
  v16 = &KiObjectRundownLocks[16 * (((unsigned __int64)v2 >> 4) & 0x3F)];
  ExAcquireSpinLockSharedAtDpcLevel(v16);
  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
  {
    KiAcquireKobjectLockSafe(*(volatile signed __int32 **)(a1 + 232));
    if ( !*(_QWORD *)(a1 + 232) )
    {
      _InterlockedAnd((volatile signed __int32 *)v2, 0xFFFFFF7F);
      ExReleaseSpinLockSharedFromDpcLevel(v16);
      return;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(v16);
  if ( v2 )
  {
    if ( (*(_BYTE *)v2 & 0x7F) != 0x15 )
    {
      KiActivateWaiterKQueue(v2);
      return;
    }
    v23 = 0;
    if ( *(_QWORD *)(v2 + 8) == v2 + 8 )
    {
      goto LABEL_9;
    }
    if ( !*(_DWORD *)(v2 + 4) )
    {
      goto LABEL_9;
    }
    v17 = (struct _LIST_ENTRY *)KiAttemptFastRemovePriQueue(v2, (unsigned int *)&v23, -1);
    v18 = v17;
    if ( !v17 )
    {
      goto LABEL_9;
    }
    v19 = v23;
    if ( (unsigned __int8)KiWakePriQueueWaiter(KeGetCurrentPrcb(), v2, (__int64)v17, v23) )
    {
      goto LABEL_9;
    }
    ++*(_DWORD *)(v2 + 4);
    v20 = (LIST_ENTRY *)(v2 + 16 * v19 + 24);
    v21 = v20->Flink;
    if ( v20->Flink->Blink == v20 )
    {
      v18->Flink = v21;
      v18->Blink = v20;
      v21->Blink = v18;
      v20->Flink = v18;
      goto LABEL_9;
    }
LABEL_16:
    __fastfail(3u);
  }
}
