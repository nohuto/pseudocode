/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ @ 0x1800359E0
 * Callers:
 *     CSendToMenu_CreateInstance @ 0x1800355E0 (CSendToMenu_CreateInstance.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x180035650 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x180035704 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x180035994 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 *     ?Release@CSendToMenu@@WBA@EAAKXZ @ 0x1804DBF30 (-Release@CSendToMenu@@WBA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WBI@EAAKXZ @ 0x1804DBF40 (-Release@CSendToMenu@@WBI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCA@EAAKXZ @ 0x1804DBF50 (-Release@CSendToMenu@@WCA@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WCI@EAAKXZ @ 0x1804DBF60 (-Release@CSendToMenu@@WCI@EAAKXZ.c)
 *     ?Release@CSendToMenu@@WDA@EAAKXZ @ 0x1804DBF70 (-Release@CSendToMenu@@WDA@EAAKXZ.c)
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ @ 0x180035A6C (--1CSendToMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSendToMenu::Release(CSendToMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v2 && this )
  {
    CSendToMenu::~CSendToMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  }
  return v2;
}
