/*
 * XREFs of ??9CPropVariant@@QEBA_NAEBUtagPROPVARIANT@@@Z @ 0x18019B7D4
 * Callers:
 *     ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ @ 0x18058B170 (-Reset@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CPropVariant::operator!=(const PROPVARIANT *a1, const PROPVARIANT *a2)
{
  return (a1->vt != 1 || a2->vt != 1) && (a1->vt != a2->vt || PropVariantCompareEx(a1, a2, PVCU_DEFAULT, 0) != 0);
}
