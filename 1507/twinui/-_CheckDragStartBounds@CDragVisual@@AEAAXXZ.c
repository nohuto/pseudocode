/*
 * XREFs of ?_CheckDragStartBounds@CDragVisual@@AEAAXXZ @ 0x1804DCEAC
 * Callers:
 *     ?SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z @ 0x1804DC4D0 (-SetDragStartPosition@CDragVisual@@UEAAXUtagPOINT@@@Z.c)
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z @ 0x1804DD8FC (-_UpdateThumbnailRect@CDragVisual@@AEAA_NAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CDragVisual::_CheckDragStartBounds(CDragVisual *this)
{
  __int128 v1; // xmm0
  HWND v3; // rcx
  LONG v4; // r8d
  LONG x; // edx
  LONG v6; // eax
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_OWORD *)this + 16);
  v3 = (HWND)*((_QWORD *)this + 23);
  *(_OWORD *)&Points[0].x = v1;
  MapWindowPoints(v3, 0LL, Points, 2u);
  v4 = *((_DWORD *)this + 52);
  x = Points[1].x;
  v6 = Points[1].x;
  if ( v4 < Points[1].x )
    v6 = *((_DWORD *)this + 52);
  if ( v6 <= Points[0].x )
  {
    x = Points[0].x;
  }
  else if ( v4 < Points[1].x )
  {
    x = *((_DWORD *)this + 52);
  }
  *((_DWORD *)this + 52) = x;
}
