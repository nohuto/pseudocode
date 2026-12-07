/*
 * XREFs of ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 * Callers:
 *     ?KiAbMarkCrossThreadReleasable@LegacyAutoBoost@@YAXPEAX0@Z
 * Callees:
 *     ?KiAbCpuBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@CPEAU_SINGLE_LIST_ENTRY@@11@Z
 *     ?KiAbEntryGetCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryUpdateWaiterTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbIoBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@KPEAU_SINGLE_LIST_ENTRY@@11@Z
 *     ?KiAbOwnerComputeCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbTryIncrementIoWaiterCounts@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@0@Z
 *     EtwTraceAutoBoostProcessLockEntry
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall LegacyAutoBoost::KiAbForceProcessLockEntry(
        struct _KLOCK_ENTRY *this,
        struct _KLOCK_ENTRY *a2,
        __int64 a3,
        struct _KLOCK_QUEUE_HANDLE *a4)
{
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // r14
  _KLOCK_ENTRY_LOCK_STATE v7; // rbp
  __int64 v8; // rbp
  struct _KLOCK_ENTRY *v9; // rdx
  struct _KLOCK_ENTRY *LockedHeadEntry; // rsi
  struct _KLOCK_ENTRY *v11; // r8
  int v12; // ebx
  int v13; // r14d
  struct _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r12
  _RTL_BALANCED_NODE *Min; // r14
  char v16; // r14
  signed __int8 v17; // al
  char v18; // dl
  struct _KLOCK_ENTRY *v19; // rdx
  struct _KLOCK_ENTRY *v20; // rdx
  unsigned int v21; // r10d
  char CpuPriorityKey; // r13
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  struct _KPRCB *v24; // [rsp+90h] [rbp+8h]
  __int64 v25; // [rsp+98h] [rbp+10h] BYREF

  v25 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v7.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)this->LockState;
  v24 = CurrentPrcb;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = *(_QWORD *)&v7.0 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v8 && (this->StaticByte & 0x80u) == 0 )
  {
    v8 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = LegacyAutoBoost::KiAbEntryGetLockedHeadEntry(
                      (LegacyAutoBoost *)this,
                      (struct _KLOCK_ENTRY *)1,
                      &LockHandle,
                      a4);
  if ( !LockedHeadEntry )
  {
    v12 = 320;
    goto LABEL_31;
  }
  if ( this->WaitingByte )
  {
    v12 = 328;
    v13 = 360;
  }
  else
  {
    v12 = 320;
    v13 = 352;
  }
  if ( !this->WaitingByte )
  {
    goto LABEL_29;
  }
  p_AbSelfIoBoostsList = &v24->AbSelfIoBoostsList;
  if ( this != LockedHeadEntry )
  {
    LegacyAutoBoost::KiAbEntryUpdateWaiterTreePosition((LegacyAutoBoost *)this, LockedHeadEntry, v11);
    v12 = v13;
  }
  Min = LockedHeadEntry->OwnerTree.Min;
  if ( Min )
  {
    v16 = (char)Min[1].Children[0];
  }
  else
  {
    v16 = 30;
  }
  if ( !LockedHeadEntry->WaitingByte )
  {
    v17 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey((LegacyAutoBoost *)LockedHeadEntry, v9);
    v18 = v16;
    if ( v17 < v16 )
    {
      v18 = v17;
    }
    v16 = v18;
  }
  LegacyAutoBoost::KiAbTryIncrementIoWaiterCounts((LegacyAutoBoost *)this, LockedHeadEntry, v11);
  CpuPriorityKey = LegacyAutoBoost::KiAbEntryGetCpuPriorityKey(this, v19);
  if ( v16 < CpuPriorityKey )
  {
    if ( !v21 )
    {
LABEL_28:
      LOBYTE(v20) = CpuPriorityKey;
      LegacyAutoBoost::KiAbCpuBoostOwners(
        LockedHeadEntry,
        v20,
        (struct LegacyAutoBoost::_AB_PRIORITY *)&v25,
        0LL,
        p_AbSelfIoBoostsList);
LABEL_29:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_30;
    }
LABEL_27:
    LegacyAutoBoost::KiAbIoBoostOwners(
      LockedHeadEntry,
      (struct _KLOCK_ENTRY *)v21,
      (struct LegacyAutoBoost::_AB_PRIORITY *)&v25,
      0LL,
      p_AbSelfIoBoostsList);
    goto LABEL_28;
  }
  if ( v21 )
  {
    goto LABEL_27;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v12 |= 2u;
LABEL_30:
  CurrentPrcb = v24;
LABEL_31:
  if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(this[-(this->StaticByte & 0x3F) - 1].EntryLock, v8, v12);
  }
  LOBYTE(v11) = CurrentIrql;
  KiProcessDeferredReadyList(CurrentPrcb, &v25, v11);
}
