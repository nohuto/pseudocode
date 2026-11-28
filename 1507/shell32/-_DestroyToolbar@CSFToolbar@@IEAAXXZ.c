/*
 * XREFs of ?_DestroyToolbar@CSFToolbar@@IEAAXXZ @ 0x18053E49C
 * Callers:
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18053CA04 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::_DestroyToolbar(CSFToolbar *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 29);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 29) = 0LL;
  }
}
