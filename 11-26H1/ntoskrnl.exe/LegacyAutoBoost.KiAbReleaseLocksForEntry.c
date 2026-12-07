/*
 * XREFs of ?KiAbReleaseLocksForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 * Callers:
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbpProcessPostContextSwitch@LegacyAutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     KiSwapThread
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

void __fastcall LegacyAutoBoost::KiAbReleaseLocksForEntry(
        LegacyAutoBoost *this,
        struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *a2)
{
  char v2; // al
  char v4; // dl
  LONG *v5; // rcx

  v2 = *((_BYTE *)this + 48);
  if ( (v2 & 4) != 0 )
  {
    *((_BYTE *)this + 48) = v2 & 0xFB;
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)this + 16));
  }
  v4 = *((_BYTE *)this + 48);
  if ( (v4 & 1) != 0 )
  {
    v5 = (LONG *)*((_QWORD *)this + 1);
    *((_BYTE *)this + 48) = v4 & 0xFE;
    if ( (v4 & 2) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v5);
    }
    *((_BYTE *)this + 48) &= ~2u;
  }
  *((_QWORD *)this + 5) = 0LL;
}
