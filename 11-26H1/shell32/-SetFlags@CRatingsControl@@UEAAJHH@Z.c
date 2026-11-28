/*
 * XREFs of ?SetFlags@CRatingsControl@@UEAAJHH@Z @ 0x180444210
 * Callers:
 *     ?SetFlags@CRatingsControl@@W7EAAJHH@Z @ 0x180444290 (-SetFlags@CRatingsControl@@W7EAAJHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::SetFlags(CRatingsControl *this, int a2, int a3)
{
  int v3; // ebx
  int v5; // eax
  HWND v6; // rcx
  char v7; // bl

  v3 = *((_DWORD *)this + 46);
  v5 = a3 & a2 | v3 & ~a3;
  *((_DWORD *)this + 46) = v5;
  v6 = (HWND)*((_QWORD *)this + 14);
  if ( v6 )
  {
    v7 = v5 ^ v3;
    if ( (v7 & 1) != 0 )
      ShowWindow(v6, (v5 & 1) != 0 ? 5 : 0);
    if ( (v7 & 2) != 0 )
      InvalidateRect(*((HWND *)this + 14), 0LL, 1);
  }
  return 0LL;
}
