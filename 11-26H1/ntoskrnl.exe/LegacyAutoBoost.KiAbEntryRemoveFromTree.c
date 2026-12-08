/*
 * XREFs of ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 * Callers:
 *     ?KiAbCrossThreadRelease@LegacyAutoBoost@@YAXPEAX0PEAU_KTHREAD@@@Z
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     KeAbPreWait
 * Callees:
 *     ?KiAbTryDecrementIoWaiterCounts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     RtlRbRemoveNode
 *     RtlRbReplaceNode
 */

void __fastcall LegacyAutoBoost::KiAbEntryRemoveFromTree(_RTL_BALANCED_NODE **this, struct _KLOCK_ENTRY *a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int8 v4; // al
  unsigned __int64 ParentValue; // r8
  unsigned __int64 v6; // rsi
  unsigned __int8 CurrentIrql; // al
  int v8; // r13d
  unsigned __int64 v9; // rdi
  unsigned __int64 i; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  struct _KLOCK_ENTRY *v13; // rdx
  _RTL_RB_TREE *v14; // rcx
  struct _KLOCK_ENTRY *v15; // r8
  LONG *v16; // rcx
  struct _KLOCK_ENTRY *v17; // r8
  __int64 v18; // rax
  unsigned __int64 Root; // rbx
  struct _KLOCK_ENTRY *v20; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+38h] [rbp-18h] BYREF
  struct _KLOCK_ENTRY *v23; // [rsp+90h] [rbp+40h]
  unsigned __int8 v24; // [rsp+98h] [rbp+48h]

  v3 = (unsigned __int64)*this & 0x7FFFFFFFFFFFFFFCLL;
  v4 = *((_BYTE *)this + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v22, 0, sizeof(v22));
  if ( v4 < 0x80u )
  {
    v6 = (unsigned __int64)&qword_140E165C0[8 * ((v3 >> 4) & 0x3FF)];
  }
  else
  {
    ParentValue = this[-11 * (v4 & 0x3F) - 2][22].ParentValue;
    v6 = *(_QWORD *)(ParentValue + 88) + 24LL * ((unsigned int)(v3 >> 4) % *(_DWORD *)(ParentValue + 96));
  }
  CurrentIrql = KeGetCurrentIrql();
  v24 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v8 = *((_BYTE *)this + 11) & 1;
  if ( (*((_BYTE *)this + 11) & 1) != 0 )
  {
    goto LABEL_43;
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v6 + 16));
  while ( 1 )
  {
    v9 = *(_QWORD *)v6;
    if ( (*(_BYTE *)(v6 + 8) & 1) != 0 && v9 )
    {
      v9 ^= v6;
    }
    for ( i = v9; v9; i = v9 )
    {
      v11 = *(_QWORD *)(v9 - 16) & 0x7FFFFFFFFFFFFFFCLL;
      if ( v11 < v3 )
      {
        v12 = *(_QWORD *)(v9 + 8);
      }
      else
      {
        if ( v11 <= v3 )
        {
          break;
        }
        v12 = *(_QWORD *)v9;
      }
      if ( (*(_BYTE *)(v6 + 8) & 1) != 0 && v12 )
      {
        v9 ^= v12;
      }
      else
      {
        v9 = v12;
      }
    }
    LockHandle.LockQueue.Next = 0LL;
    v23 = (struct _KLOCK_ENTRY *)(v9 - 16);
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(i + 56);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v13 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(i + 56), (__int64)&LockHandle);
      if ( v13 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v13);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(i + 56));
    }
    if ( (_RTL_BALANCED_NODE **)(v9 - 16) != this )
    {
      break;
    }
    if ( v8 )
    {
      if ( *(_QWORD *)(i + 40) )
      {
        v14 = (_RTL_RB_TREE *)(i + 40);
        goto LABEL_28;
      }
      v14 = (_RTL_RB_TREE *)(i + 24);
      if ( *(_QWORD *)(i + 24) )
      {
LABEL_28:
        if ( !v14 )
        {
          goto LABEL_29;
        }
        Root = (unsigned __int64)v14->Root;
        RtlRbRemoveNode(v14, v14->Root);
        RtlRbReplaceNode(v6, (_RTL_BALANCED_NODE *)i, Root);
        v22.LockQueue.Next = 0LL;
        v22.LockQueue.Lock = (unsigned __int64 *volatile)(Root + 56);
        KxAcquireQueuedSpinLock((__int64)&v22, (volatile __int64 *)(Root + 56));
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 16));
        *(_OWORD *)(Root + 24) = *(_OWORD *)(i + 24);
        *(_OWORD *)(Root + 40) = *(_OWORD *)(i + 40);
        *(_BYTE *)(Root + 68) = *(_BYTE *)(i + 68);
        *(_DWORD *)(Root + 68) ^= (*(_DWORD *)(i + 68) ^ *(_DWORD *)(Root + 68)) & 0x7F00;
        LegacyAutoBoost::KiAbTryDecrementIoWaiterCounts((LegacyAutoBoost *)v23, (struct _KLOCK_ENTRY *)(Root - 16), v20);
        *(_BYTE *)(Root - 5) |= 1u;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
      }
      else
      {
LABEL_29:
        RtlRbRemoveNode((PRTL_RB_TREE)v6, (PRTL_BALANCED_NODE)v9);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 16));
        LegacyAutoBoost::KiAbTryDecrementIoWaiterCounts(
          (LegacyAutoBoost *)(v9 - 16),
          (struct _KLOCK_ENTRY *)(v9 - 16),
          v15);
      }
      *(_BYTE *)(i - 9) &= ~0x80u;
      *(_BYTE *)(i - 5) &= ~1u;
      goto LABEL_31;
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v6 + 16));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v8 = 1;
LABEL_43:
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 16));
  }
  v16 = (LONG *)(v6 + 16);
  if ( v8 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
  }
  else
  {
    ExReleaseSpinLockSharedFromDpcLevel(v16);
  }
  *((_BYTE *)this + 7) &= ~0x80u;
  if ( *((_BYTE *)this + 9) )
  {
    LegacyAutoBoost::KiAbTryDecrementIoWaiterCounts((LegacyAutoBoost *)this, v23, v17);
    v18 = 40LL;
  }
  else
  {
    v18 = 24LL;
  }
  RtlRbRemoveNode((PRTL_RB_TREE)(i + v18), (PRTL_BALANCED_NODE)(this + 2));
LABEL_31:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement8((volatile signed __int8 *)this[-11 * ((_BYTE)this[1] & 0x3F) - 2][33].Children
                       - (*((_BYTE *)this + 9) != 0) + 1);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
  }
  __writecr8(v24);
}
