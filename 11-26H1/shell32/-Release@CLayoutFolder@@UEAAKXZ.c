/*
 * XREFs of ?Release@CLayoutFolder@@UEAAKXZ @ 0x180099D90
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1800982B0 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     CLayoutFolder_CreateInstance @ 0x180098D50 (CLayoutFolder_CreateInstance.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180099A04 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x18044C6A4 (--1CLayoutDefinition@@UEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x18044C700 (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     ??1CLayoutFolderEnum@@EEAA@XZ @ 0x18044C778 (--1CLayoutFolderEnum@@EEAA@XZ.c)
 *     ?Release@CLayoutFolder@@WBA@EAAKXZ @ 0x18044DD40 (-Release@CLayoutFolder@@WBA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCA@EAAKXZ @ 0x18044DD50 (-Release@CLayoutFolder@@WCA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WCI@EAAKXZ @ 0x18044DD60 (-Release@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDA@EAAKXZ @ 0x18044DD70 (-Release@CLayoutFolder@@WDA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WDI@EAAKXZ @ 0x18044DD80 (-Release@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEA@EAAKXZ @ 0x18044DD90 (-Release@CLayoutFolder@@WEA@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WEI@EAAKXZ @ 0x18044DDA0 (-Release@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?Release@CLayoutFolder@@WFA@EAAKXZ @ 0x18044DDB0 (-Release@CLayoutFolder@@WFA@EAAKXZ.c)
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18016A65C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLayoutFolder::Release(CLayoutFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v2 && this )
  {
    CLayoutFolder::~CLayoutFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0xB38);
  }
  return v2;
}
