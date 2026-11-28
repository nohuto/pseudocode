/*
 * XREFs of ??0CFindExtensionsMenu@@QEAA@XZ @ 0x18035C1EC
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18035CCC0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     <none>
 */

CFindExtensionsMenu *__fastcall CFindExtensionsMenu::CFindExtensionsMenu(CFindExtensionsMenu *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
  return this;
}
