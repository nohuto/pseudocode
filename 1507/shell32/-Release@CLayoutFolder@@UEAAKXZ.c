/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802D1AF0
 * Callers:
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x18016A470 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x18016A480 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x18016A490 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x18016A4A0 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x18016A4B0 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x18016A4C0 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x18016A4D0 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x18016A4E0 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x1802CFD04 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x1802CFF88 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x1802D000C (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D2314 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1802D2E7C (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     CLayoutFolder_CreateInstance @ 0x1802D3800 (CLayoutFolder_CreateInstance.c)
 * Callees:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x1802CFF50 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CLayoutFolder::`scalar deleting destructor'(this, 1);
  return v1;
}
