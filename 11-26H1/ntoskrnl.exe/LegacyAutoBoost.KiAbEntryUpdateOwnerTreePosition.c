/*
 * XREFs of ?KiAbEntryUpdateOwnerTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 * Callers:
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callees:
 *     ?KiAbOwnerComputeCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall LegacyAutoBoost::KiAbEntryUpdateOwnerTreePosition(
        LegacyAutoBoost *this,
        struct _KLOCK_ENTRY *a2,
        struct _KLOCK_ENTRY *a3)
{
  signed __int8 v4; // al
  __int64 v5; // r9
  signed __int8 v6; // di
  _RTL_BALANCED_NODE *v7; // rbp
  unsigned __int64 Root; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // rax

  v4 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey(this, a2);
  v6 = v4;
  if ( *(_BYTE *)(v5 + 40) != v4 )
  {
    v7 = (_RTL_BALANCED_NODE *)(v5 + 16);
    *(_BYTE *)(v5 + 40) = v4;
    RtlRbRemoveNode(&a2->OwnerTree, (PRTL_BALANCED_NODE)(v5 + 16));
    Root = (unsigned __int64)a2->OwnerTree.Root;
    if ( (*(&a2->CpuPriorityKey + 8) & 1) != 0 )
    {
      if ( Root )
      {
        Root ^= (unsigned __int64)&a2->40;
      }
    }
    v9 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        if ( *(char *)(Root + 24) <= v6 )
        {
          v10 = *(_QWORD *)(Root + 8);
          if ( (*(&a2->CpuPriorityKey + 8) & 1) != 0 )
          {
            if ( !v10 )
            {
              goto LABEL_12;
            }
            v10 ^= Root;
          }
          if ( !v10 )
          {
LABEL_12:
            v9 = 1;
            break;
          }
        }
        else
        {
          v10 = *(_QWORD *)Root;
          if ( (*(&a2->CpuPriorityKey + 8) & 1) != 0 )
          {
            if ( !v10 )
            {
              break;
            }
            v10 ^= Root;
          }
          if ( !v10 )
          {
            break;
          }
        }
        Root = v10;
      }
    }
    RtlRbInsertNodeEx(&a2->OwnerTree, (PRTL_BALANCED_NODE)Root, v9, v7);
  }
}
