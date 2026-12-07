/*
 * XREFs of ?Release@CDefFolderMenu@@UEAAKXZ
 * Callers:
 *     ?Release@CDefFolderMenu@@WBA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WBI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WCA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WCI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WDA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WDI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WEA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WEI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WFA@EAAKXZ
 *     ?Release@CDefFolderMenu@@WFI@EAAKXZ
 *     ?Release@CDefFolderMenu@@WGA@EAAKXZ
 *     CDefFolderMenu_CreateInstance
 *     SHCreateDefaultContextMenu
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
