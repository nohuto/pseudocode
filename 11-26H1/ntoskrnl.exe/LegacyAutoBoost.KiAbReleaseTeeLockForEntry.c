/*
 * XREFs of ?KiAbReleaseTeeLockForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 * Callers:
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

void __fastcall LegacyAutoBoost::KiAbReleaseTeeLockForEntry(
        LegacyAutoBoost *this,
        struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *a2)
{
  char v2; // dl
  LONG *v4; // rcx

  v2 = *((_BYTE *)this + 48);
  if ( (v2 & 1) != 0 )
  {
    *((_BYTE *)this + 48) = v2 & 0xFE;
    v4 = (LONG *)*((_QWORD *)this + 1);
    if ( (v2 & 2) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v4);
    }
    *((_BYTE *)this + 48) &= ~2u;
  }
}
