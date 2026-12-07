/*
 * XREFs of ?UpdateRectangle@CImage@@AEAAXXZ
 * Callers:
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 *     ?UpdateLayout@CImage@@UEAAJ_N@Z
 * Callees:
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 */

void __fastcall CImage::UpdateRectangle(CImage *this)
{
  _DWORD *v1; // rdx
  struct tagRECT v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 29);
  v2.left = -v1[38];
  v2.top = -v1[40];
  v2.right = *((_DWORD *)this + 16) + v1[39];
  v2.bottom = *((_DWORD *)this + 17) + v1[41];
  CRectangleVisual::SetRect(this, &v2);
}
