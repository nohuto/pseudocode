/*
 * XREFs of ?KiAbCpuBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@CPEAU_SINGLE_LIST_ENTRY@@11@Z
 * Callers:
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callees:
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 */

void __fastcall LegacyAutoBoost::KiAbCpuBoostOwners(
        struct _KLOCK_ENTRY *this,
        struct _KLOCK_ENTRY *a2,
        struct LegacyAutoBoost::_AB_PRIORITY *a3,
        struct _KTHREAD *a4,
        struct _SINGLE_LIST_ENTRY *a5)
{
  unsigned __int64 Min; // rbx
  struct _SINGLE_LIST_ENTRY *v7; // r15
  char v9; // si
  _QWORD *v11; // rax
  unsigned __int64 v12; // rax
  struct _SINGLE_LIST_ENTRY v13; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+68h] [rbp+10h] BYREF

  Min = (unsigned __int64)this->OwnerTree.Min;
  v7 = a5;
  v9 = (char)a2;
  v14 = (unsigned __int8)a2;
  LODWORD(v13.Next) = 0;
  while ( Min && *(char *)(Min + 24) < v9 )
  {
    LegacyAutoBoost::KiAbSetMinimumThreadPriority(
      (struct _KLOCK_ENTRY *)(Min - 16),
      (struct _KLOCK_ENTRY *)&v14,
      a3,
      a4,
      v7,
      &v13);
    *(_BYTE *)(Min + 24) = v9;
    v11 = *(_QWORD **)(Min + 8);
    if ( v11 )
    {
      Min = *(_QWORD *)(Min + 8);
      if ( *v11 )
      {
        do
        {
          Min = *(_QWORD *)Min;
        }
        while ( *(_QWORD *)Min );
      }
    }
    else
    {
      do
      {
        v12 = Min;
        Min = *(_QWORD *)(Min + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( Min && *(_QWORD *)Min != v12 );
    }
  }
  if ( !this->WaitingByte )
  {
    LegacyAutoBoost::KiAbSetMinimumThreadPriority(this, (struct _KLOCK_ENTRY *)&v14, a3, a4, v7, &v13);
  }
}
