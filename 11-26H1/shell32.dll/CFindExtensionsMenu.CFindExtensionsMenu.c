/*
 * XREFs of ??0CFindExtensionsMenu@@QEAA@XZ
 * Callers:
 *     SHFind_InitMenuPopup
 * Callees:
 *     <none>
 */

CFindExtensionsMenu *__fastcall CFindExtensionsMenu::CFindExtensionsMenu(CFindExtensionsMenu *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFindExtensionsMenu::`vftable';
  return this;
}
