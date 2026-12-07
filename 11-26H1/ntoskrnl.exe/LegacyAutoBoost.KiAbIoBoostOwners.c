/*
 * XREFs of ?KiAbIoBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@KPEAU_SINGLE_LIST_ENTRY@@11@Z
 * Callers:
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callees:
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 */

void __fastcall LegacyAutoBoost::KiAbIoBoostOwners(
        struct _KLOCK_ENTRY *this,
        struct _KLOCK_ENTRY *a2,
        struct LegacyAutoBoost::_AB_PRIORITY *a3,
        struct _KTHREAD *a4,
        struct _SINGLE_LIST_ENTRY *a5)
{
  struct _SINGLE_LIST_ENTRY *v5; // r14
  char v8; // al
  _RTL_BALANCED_NODE *Min; // rbx
  char v11; // al
  _RTL_BALANCED_NODE *v12; // rax
  _RTL_BALANCED_NODE *v13; // rax
  struct _SINGLE_LIST_ENTRY v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF

  v5 = a5;
  v15 = 0;
  LODWORD(v14.Next) = 0;
  v8 = 0;
  Min = this->OwnerTree.Min;
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
    v8 = 2;
  }
  BYTE1(v15) = v8;
  v11 = BYTE2(v15);
  if ( ((unsigned __int8)a2 & 2) != 0 )
  {
    v11 = 1;
  }
  BYTE2(v15) = v11;
  while ( Min )
  {
    LegacyAutoBoost::KiAbSetMinimumThreadPriority(
      (struct _KLOCK_ENTRY *)&Min[-1].Right,
      (struct _KLOCK_ENTRY *)&v15,
      a3,
      a4,
      v5,
      &v14);
    v12 = Min->Children[1];
    if ( v12 )
    {
      Min = Min->Children[1];
      if ( v12->Children[0] )
      {
        do
        {
          Min = Min->Children[0];
        }
        while ( Min->Children[0] );
      }
    }
    else
    {
      do
      {
        v13 = Min;
        Min = (_RTL_BALANCED_NODE *)(Min->ParentValue & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( Min && Min->Children[0] != v13 );
    }
  }
  if ( !this->WaitingByte )
  {
    LegacyAutoBoost::KiAbSetMinimumThreadPriority(this, (struct _KLOCK_ENTRY *)&v15, a3, a4, v5, &v14);
  }
}
