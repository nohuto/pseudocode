/*
 * XREFs of ?KiAbTryDecrementIoWaiterCounts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 * Callers:
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall LegacyAutoBoost::KiAbTryDecrementIoWaiterCounts(
        LegacyAutoBoost *this,
        struct _KLOCK_ENTRY *a2,
        struct _KLOCK_ENTRY *a3)
{
  if ( (*((_BYTE *)this + 11) & 2) != 0 )
  {
    --*((_BYTE *)&a2->BoostBitmap.2 + 4);
    *((_BYTE *)this + 11) &= ~2u;
  }
  if ( (*((_BYTE *)this + 11) & 4) != 0 )
  {
    a2->BoostBitmap.WaiterCounts ^= ((unsigned __int16)a2->BoostBitmap.WaiterCounts ^ (unsigned __int16)(((unsigned __int16)(a2->BoostBitmap.WaiterCounts >> 8) - 1) << 8)) & 0x7F00;
    *((_BYTE *)this + 11) &= ~4u;
  }
}
