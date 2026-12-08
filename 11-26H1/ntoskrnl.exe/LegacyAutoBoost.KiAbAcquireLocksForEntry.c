/*
 * XREFs of ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 * Callers:
 *     ?KiAbpProcessPostContextSwitch@LegacyAutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     KiSwapThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryConvertSharedSpinLockExclusive
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

_RTL_BALANCED_NODE *__fastcall LegacyAutoBoost::KiAbAcquireLocksForEntry(
        _RTL_BALANCED_NODE *this,
        struct _KLOCK_ENTRY *a2,
        struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int8 Right; // dl
  unsigned __int64 v6; // rax
  unsigned __int64 ParentValue; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v11; // dl
  LONG *v12; // rcx
  _RTL_BALANCED_NODE *v13; // rdi
  _RTL_BALANCED_NODE *p_TreeNode; // rcx
  volatile __int64 *v15; // rdx
  struct _KLOCK_ENTRY *v16; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v17; // dl
  LONG *v18; // rcx
  _KLOCK_ENTRY_LOCK_STATE v20; // rcx
  _BYTE *v21; // rdx
  unsigned __int64 v22; // rcx
  int v23; // edx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  LOGICAL v26; // eax
  $7D93978C745EB1C2D28075BAF55422B4 v27; // dl
  LOGICAL v28; // eax
  LONG *v29; // rcx

  v3 = (__int64)this->Children[0] & 0x7FFFFFFFFFFFFFFCLL;
  Right = (unsigned __int8)this->Right;
  v6 = v3 >> 4;
  if ( Right < 0x80u )
  {
    v10 = &qword_140E165C0[8 * ((v3 >> 4) & 0x3FF)];
    a2->LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)v10;
  }
  else
  {
    ParentValue = this->Children[-11 * (Right & 0x3F) - 2][22].ParentValue;
    v9 = 3LL * ((unsigned int)v6 % *(_DWORD *)(ParentValue + 96));
    a2->LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)(*(_QWORD *)(ParentValue + 88)
                                                        + 24LL * ((unsigned int)v6 % *(_DWORD *)(ParentValue + 96)));
    v10 = (_QWORD *)(*(_QWORD *)(ParentValue + 88) + 8 * v9);
  }
  *(_QWORD *)&a2->EntryFlags = v10 + 2;
  v11 = ($7D93978C745EB1C2D28075BAF55422B4)(*(&a2->CpuPriorityKey + 8) ^ ((2 * BYTE3(this->Right)) ^ *(&a2->CpuPriorityKey + 8)) & 2);
  for ( a2->OwnerTree.0 = v11; ; v11 = a2->OwnerTree.0 )
  {
    v12 = *(LONG **)&a2->EntryFlags;
    if ( (*(_BYTE *)&v11 & 2) != 0 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v12);
    }
    else
    {
      ExAcquireSpinLockSharedAtDpcLevel(v12);
    }
    *(_BYTE *)&a2->OwnerTree.0 |= 1u;
    if ( (BYTE3(this->Right) & 1) != 0 )
    {
      v13 = this;
    }
    else
    {
      v20.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a2->LockState;
      v21 = (_BYTE *)(*(_QWORD *)&a2->LockState.0 + 8LL);
      if ( (*v21 & 1) != 0 )
      {
        if ( *(_QWORD *)v20.LockState )
        {
          v22 = *(_QWORD *)v20.LockState ^ *(_QWORD *)&v20.0;
        }
        else
        {
          v22 = 0LL;
        }
      }
      else
      {
        v22 = *(_QWORD *)v20.LockState;
      }
      v23 = *v21 & 1;
      if ( !v22 )
      {
        goto LABEL_36;
      }
      do
      {
        v24 = *(_QWORD *)(v22 - 16) & 0x7FFFFFFFFFFFFFFCLL;
        if ( v24 < v3 )
        {
          v25 = *(_QWORD *)(v22 + 8);
        }
        else
        {
          if ( v24 <= v3 )
          {
            break;
          }
          v25 = *(_QWORD *)v22;
        }
        if ( v23 && v25 )
        {
          v22 ^= v25;
        }
        else
        {
          v22 = v25;
        }
      }
      while ( v22 );
      if ( v22 )
      {
        v13 = (_RTL_BALANCED_NODE *)(v22 - 16);
      }
      else
      {
LABEL_36:
        v13 = 0LL;
      }
      if ( v13 != this )
      {
        goto LABEL_9;
      }
    }
    if ( (*(&a2->CpuPriorityKey + 8) & 2) == 0 )
    {
      v28 = ExTryConvertSharedSpinLockExclusive(*(PEX_SPIN_LOCK *)&a2->EntryFlags);
      v27 = a2->OwnerTree.0;
      if ( !v28 )
      {
        goto LABEL_46;
      }
      a2->OwnerTree.0 = ($7D93978C745EB1C2D28075BAF55422B4)(*(_BYTE *)&v27 | 2);
    }
LABEL_9:
    if ( v13 )
    {
      break;
    }
    if ( (*(&a2->CpuPriorityKey + 8) & 2) != 0 )
    {
      goto LABEL_16;
    }
    v26 = ExTryConvertSharedSpinLockExclusive(*(PEX_SPIN_LOCK *)&a2->EntryFlags);
    v27 = a2->OwnerTree.0;
    if ( v26 )
    {
      a2->OwnerTree.0 = ($7D93978C745EB1C2D28075BAF55422B4)(*(_BYTE *)&v27 | 2);
      goto LABEL_16;
    }
LABEL_46:
    v29 = *(LONG **)&a2->EntryFlags;
    a2->OwnerTree.0 = ($7D93978C745EB1C2D28075BAF55422B4)(*(_BYTE *)&v27 & 0xFE);
    if ( (*(_BYTE *)&v27 & 2) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v29);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v29);
    }
    *(_BYTE *)&a2->OwnerTree.0 |= 2u;
  }
  p_TreeNode = &a2->TreeNode;
  v15 = (volatile __int64 *)&v13[3];
  a2->TreeNode.Children[0] = 0LL;
  a2->TreeNode.Children[1] = v13 + 3;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v16 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v15, (__int64)p_TreeNode);
    if ( v16 )
    {
      KxWaitForLockOwnerShip((__int64)p_TreeNode, v16);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)p_TreeNode, v15);
  }
  *(_BYTE *)&a2->OwnerTree.0 |= 4u;
  if ( (BYTE3(this->Right) & 1) == 0 )
  {
    v17 = a2->OwnerTree.0;
    v18 = *(LONG **)&a2->EntryFlags;
    a2->OwnerTree.0 = ($7D93978C745EB1C2D28075BAF55422B4)(*(_BYTE *)&v17 & 0xFE);
    if ( (*(_BYTE *)&v17 & 2) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v18);
    }
  }
LABEL_16:
  a2->OwnerTree.Root = v13;
  return v13;
}
