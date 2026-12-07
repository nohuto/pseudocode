/*
 * XREFs of ?_CanScroll@CScrollingHwnd@@AEAAHHH@Z
 * Callers:
 *     ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall CScrollingHwnd::_CanScroll(CScrollingHwnd *this, int a2, int a3)
{
  HWND v3; // rcx
  signed int nMax; // ecx
  tagSCROLLINFO v7; // [rsp+20h] [rbp-38h] BYREF

  v3 = (HWND)*((_QWORD *)this + 2);
  v7.cbSize = 28;
  memset(&v7.nMin, 0, 20);
  v7.fMask = 7;
  GetScrollInfo(v3, a2, &v7);
  if ( !a3 )
  {
    return v7.nPos > v7.nMin;
  }
  if ( v7.nPage )
  {
    nMax = 1 - v7.nPage + v7.nMax;
  }
  else
  {
    nMax = v7.nMax;
  }
  return v7.nPos < nMax;
}
