/*
 * XREFs of ?ForceFocusVisibility@CFileSystemElement@@UEAA_N_N@Z @ 0x180365470
 * Callers:
 *     <none>
 * Callees:
 *     ?SetShowTileFocus@CFileSystemElement@@QEAAJ_N@Z @ 0x18036715C (-SetShowTileFocus@CFileSystemElement@@QEAAJ_N@Z.c)
 */

bool __fastcall CFileSystemElement::ForceFocusVisibility(CFileSystemElement *this, bool a2)
{
  CFileSystemElement::SetShowTileFocus((CFileSystemElement *)((char *)this - 384), a2);
  return 0;
}
