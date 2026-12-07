/*
 * XREFs of ?KiAbEntryUpdateWaiterTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 * Callers:
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callees:
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall LegacyAutoBoost::KiAbEntryUpdateWaiterTreePosition(
        LegacyAutoBoost *this,
        struct _KLOCK_ENTRY *a2,
        struct _KLOCK_ENTRY *a3)
{
  char v4; // di
  _RTL_BALANCED_NODE *v5; // rbp
  _RTL_RB_TREE *p_WaiterTree; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v8; // r8
  _RTL_BALANCED_NODE *v9; // rax

  v4 = *(_BYTE *)(*((_QWORD *)this - 11 * (*((_BYTE *)this + 8) & 0x3F) - 2) + 195LL);
  if ( v4 > 30 )
  {
    v4 = 30;
  }
  if ( *((_BYTE *)this + 40) != v4 )
  {
    v5 = (_RTL_BALANCED_NODE *)((char *)this + 16);
    *((_BYTE *)this + 40) = v4;
    p_WaiterTree = &a2->WaiterTree;
    RtlRbRemoveNode(&a2->WaiterTree, (PRTL_BALANCED_NODE)((char *)this + 16));
    Root = (unsigned __int64)p_WaiterTree->Root;
    if ( (*(_BYTE *)&a2->WaiterTree.0 & 1) != 0 )
    {
      if ( Root )
      {
        Root ^= (unsigned __int64)p_WaiterTree;
      }
    }
    v8 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        if ( *(char *)(Root + 24) >= v4 )
        {
          v9 = *(_RTL_BALANCED_NODE **)(Root + 8);
          if ( (*(_BYTE *)&a2->WaiterTree.0 & 1) != 0 )
          {
            if ( !v9 )
            {
              goto LABEL_14;
            }
            v9 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v9);
          }
          if ( !v9 )
          {
LABEL_14:
            v8 = 1;
            break;
          }
        }
        else
        {
          v9 = *(_RTL_BALANCED_NODE **)Root;
          if ( (*(_BYTE *)&a2->WaiterTree.0 & 1) != 0 )
          {
            if ( !v9 )
            {
              break;
            }
            v9 = (_RTL_BALANCED_NODE *)(Root ^ (unsigned __int64)v9);
          }
          if ( !v9 )
          {
            break;
          }
        }
        Root = (unsigned __int64)v9;
      }
    }
    RtlRbInsertNodeEx(p_WaiterTree, (PRTL_BALANCED_NODE)Root, v8, v5);
  }
}
