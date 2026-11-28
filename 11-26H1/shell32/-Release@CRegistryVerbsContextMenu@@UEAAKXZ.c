/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180073B40
 * Callers:
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18014A47C (CRegistryVerbsContextMenu_CreateInstance.c)
 *     CShellFileDefExt_CreateInstance @ 0x18014A530 (CShellFileDefExt_CreateInstance.c)
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x1803ED5B0 (-Release@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x1803ED5C0 (-Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1803ED5D0 (-Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x1803ED5E0 (-Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1803ED5F0 (-Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x1803ED600 (-Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1803ED610 (-Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x1803ED620 (-Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ @ 0x1803ED630 (-Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WFA@EAAKXZ @ 0x1803ED640 (-Release@CRegistryVerbsContextMenu@@WFA@EAAKXZ.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800749A0 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Release(CRegistryVerbsContextMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v2 && this )
  {
    CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return v2;
}
