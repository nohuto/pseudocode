/*
 * XREFs of ?Release@CSendToMenu@@UEAAKXZ
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z
 *     ?Release@CSendToMenu@@WBA@EAAKXZ
 *     ?Release@CSendToMenu@@WBI@EAAKXZ
 *     ?Release@CSendToMenu@@WCA@EAAKXZ
 *     ?Release@CSendToMenu@@WCI@EAAKXZ
 *     ?Release@CSendToMenu@@WDA@EAAKXZ
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ
 *     CSendToMenu_CreateInstance
 *     SHELL32_SendToMenu_VerifyTargetedCommand
 * Callees:
 *     ??1CSendToMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
