/*
 * XREFs of ?Release@CCopyMoveToItem@@UEAAKXZ @ 0x1804A48A0
 * Callers:
 *     ?Release@CCopyMoveToItem@@WBA@EAAKXZ @ 0x180172EA0 (-Release@CCopyMoveToItem@@WBA@EAAKXZ.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804A3768 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x1804A3300 (--_ECCopyMoveToItem@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::Release(CCopyMoveToItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CCopyMoveToItem::`vector deleting destructor'(this, 1);
  return v1;
}
