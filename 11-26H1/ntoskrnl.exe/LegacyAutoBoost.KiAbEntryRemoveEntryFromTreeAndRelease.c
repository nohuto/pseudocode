/*
 * XREFs of ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 * Callers:
 *     ?KiAbpProcessPostContextSwitch@LegacyAutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     KiSwapThread
 * Callees:
 *     ?KiAbReleaseLocksForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbReleaseTeeLockForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbTryDecrementIoWaiterCounts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     RtlRbRemoveNode
 *     RtlRbReplaceNode
 */

void __fastcall LegacyAutoBoost::KiAbEntryRemoveEntryFromTreeAndRelease(
        struct _KLOCK_ENTRY *this,
        struct _KLOCK_ENTRY *a2,
        struct _KLOCK_ENTRY *a3,
        struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *a4)
{
  _RTL_BALANCED_NODE *p_TreeNode; // rbp
  __int64 v8; // rax
  _RTL_RB_TREE *v9; // rcx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v10; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 Root; // rbx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v14; // rdx
  struct _KLOCK_ENTRY *v15; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 == this )
  {
    if ( a2->WaiterTree.Root )
    {
      v8 = 56LL;
    }
    else
    {
      if ( !a2->OwnerTree.Root )
      {
        p_TreeNode = &this->TreeNode;
        goto LABEL_7;
      }
      v8 = 40LL;
    }
    v9 = (_RTL_RB_TREE *)((char *)a2 + v8);
    p_TreeNode = &this->TreeNode;
    if ( (struct _KLOCK_ENTRY *)((char *)a2 + v8) )
    {
      Root = (unsigned __int64)v9->Root;
      RtlRbRemoveNode(v9, v9->Root);
      RtlRbReplaceNode((unsigned __int64)a3->LockState.LockState, (__int64)&this->TreeNode, Root);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Root + 56), &LockHandle);
      LegacyAutoBoost::KiAbReleaseTeeLockForEntry((LegacyAutoBoost *)a3, v14);
      *($E07DC2B08D63EB6C711A907C478DC492 *)(Root + 24) = this->40;
      *(_RTL_RB_TREE *)(Root + 40) = this->WaiterTree;
      *(_BYTE *)(Root + 68) = *((_BYTE *)&this->BoostBitmap.2 + 4);
      *(_DWORD *)(Root + 68) ^= (this->BoostBitmap.WaiterCounts ^ *(_DWORD *)(Root + 68)) & 0x7F00;
      LegacyAutoBoost::KiAbTryDecrementIoWaiterCounts((LegacyAutoBoost *)this, (struct _KLOCK_ENTRY *)(Root - 16), v15);
      *(_BYTE *)(Root - 5) |= 1u;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_11:
      this->InTreeByte &= ~0x80u;
      this->CrossThreadFlags &= ~1u;
      goto LABEL_12;
    }
LABEL_7:
    RtlRbRemoveNode((PRTL_RB_TREE)a3->LockState.LockState, p_TreeNode);
    LegacyAutoBoost::KiAbReleaseTeeLockForEntry((LegacyAutoBoost *)a3, v10);
    if ( (a2->CrossThreadFlags & 2) != 0 )
    {
      --*((_BYTE *)&a2->BoostBitmap.2 + 4);
      a2->CrossThreadFlags &= ~2u;
    }
    if ( (a2->CrossThreadFlags & 4) != 0 )
    {
      a2->BoostBitmap.WaiterCounts ^= ((unsigned __int16)a2->BoostBitmap.WaiterCounts ^ (unsigned __int16)(((unsigned __int16)(a2->BoostBitmap.WaiterCounts >> 8) - 1) << 8)) & 0x7F00;
      a2->CrossThreadFlags &= ~4u;
    }
    goto LABEL_11;
  }
  this->InTreeByte &= ~0x80u;
  if ( this->WaitingByte )
  {
    LegacyAutoBoost::KiAbTryDecrementIoWaiterCounts((LegacyAutoBoost *)this, a2, a3);
    v12 = 56LL;
  }
  else
  {
    v12 = 40LL;
  }
  RtlRbRemoveNode((PRTL_RB_TREE)((char *)a2 + v12), &this->TreeNode);
LABEL_12:
  LegacyAutoBoost::KiAbReleaseLocksForEntry((LegacyAutoBoost *)a3, v11);
  _InterlockedDecrement8((volatile signed __int8 *)(this[-(this->StaticByte & 0x3F) - 1].EntryLock
                                                  - (this->WaitingByte != 0)
                                                  + 793));
}
