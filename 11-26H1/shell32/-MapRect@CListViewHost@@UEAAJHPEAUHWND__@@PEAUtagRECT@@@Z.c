/*
 * XREFs of ?MapRect@CListViewHost@@UEAAJHPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18048C830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::MapRect(CListViewHost *this, int a2, HWND a3, tagPOINT *a4)
{
  HWND v4; // rcx
  HWND v5; // rdx

  v4 = (HWND)*((_QWORD *)this + 102);
  if ( a2 )
  {
    v5 = v4;
    v4 = a3;
  }
  else
  {
    v5 = a3;
  }
  MapWindowPoints(v4, v5, a4, 2u);
  return 0LL;
}
