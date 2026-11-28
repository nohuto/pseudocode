/*
 * XREFs of ?GetRect@CDragVisual@@UEAAXPEAUtagRECT@@@Z @ 0x1804DB230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::GetRect(CDragVisual *this, tagPOINT *a2)
{
  *(_OWORD *)&a2->x = *((_OWORD *)this + 12);
  MapWindowPoints(*((HWND *)this + 15), 0LL, a2, 2u);
}
