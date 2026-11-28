/*
 * XREFs of ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800820D0
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     ?Release@CDefFolderMenu@@WBA@EAAKXZ @ 0x1802E1030 (-Release@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WBI@EAAKXZ @ 0x1802E1040 (-Release@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCA@EAAKXZ @ 0x1802E1050 (-Release@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCI@EAAKXZ @ 0x1802E1060 (-Release@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDA@EAAKXZ @ 0x1802E1070 (-Release@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDI@EAAKXZ @ 0x1802E1080 (-Release@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEA@EAAKXZ @ 0x1802E1090 (-Release@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEI@EAAKXZ @ 0x1802E10A0 (-Release@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFA@EAAKXZ @ 0x1802E10B0 (-Release@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFI@EAAKXZ @ 0x1802E10C0 (-Release@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WGA@EAAKXZ @ 0x1802E10D0 (-Release@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     CDefFolderMenu_CreateInstance @ 0x1802E6260 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18007206C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::Release(CDefFolderMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v2 && this )
  {
    CDefFolderMenu::~CDefFolderMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x578);
  }
  return v2;
}
