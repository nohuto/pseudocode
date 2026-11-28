/*
 * XREFs of ??1CPreviewWindowCreator@@AEAA@XZ @ 0x18045BD14
 * Callers:
 *     ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x18045C3F0 (-Release@CPreviewWindowCreator@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewWindowCreator::~CPreviewWindowCreator(HWND *this)
{
  *this = (HWND)&CPreviewWindowCreator::`vftable';
  DestroyWindow(this[3]);
  DestroyWindow(this[2]);
}
