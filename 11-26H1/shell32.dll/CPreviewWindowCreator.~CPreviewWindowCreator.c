/*
 * XREFs of ??1CPreviewWindowCreator@@AEAA@XZ
 * Callers:
 *     ?Release@CPreviewWindowCreator@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CPreviewWindowCreator::~CPreviewWindowCreator(HWND *this)
{
  *this = (HWND)&CPreviewWindowCreator::`vftable';
  DestroyWindow(this[3]);
  DestroyWindow(this[2]);
}
