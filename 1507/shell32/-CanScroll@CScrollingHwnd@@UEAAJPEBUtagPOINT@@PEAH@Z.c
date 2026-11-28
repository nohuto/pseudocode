/*
 * XREFs of ?CanScroll@CScrollingHwnd@@UEAAJPEBUtagPOINT@@PEAH@Z @ 0x18022F570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CanScroll@CScrollingHwnd@@AEAAHHH@Z @ 0x180230FBC (-_CanScroll@CScrollingHwnd@@AEAAHHH@Z.c)
 */

__int64 __fastcall CScrollingHwnd::CanScroll(HWND *this, const struct tagPOINT *a2, int *a3)
{
  LONG WindowLongW; // eax
  HWND v7; // rcx
  LONG v8; // r14d
  LONG y; // eax
  int v11; // [rsp+20h] [rbp-40h] BYREF
  int dy[3]; // [rsp+24h] [rbp-3Ch] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0;
  GetClientRect(this[2], &Rect);
  WindowLongW = GetWindowLongW(this[2], -16);
  v7 = this[2];
  rc = Rect;
  v8 = WindowLongW;
  SHLogicalToPhysicalDPIMetric(v7, 0x31u, &v11);
  SHLogicalToPhysicalDPIMetric(this[2], 0x31u, dy);
  InflateRect(&rc, v11, dy[0]);
  SHLogicalToPhysicalDPIMetric(this[2], 0xBu, dy);
  SHLogicalToPhysicalDPIMetric(this[2], 0xCu, &v11);
  InflateRect(&Rect, -dy[0], -v11);
  if ( !PtInRect(&Rect, *a2) && PtInRect(&rc, *a2) )
  {
    if ( (v8 & 0x100000) != 0 )
    {
      if ( a2->x >= Rect.left )
      {
        if ( a2->x > Rect.right && (unsigned int)CScrollingHwnd::_CanScroll((CScrollingHwnd *)this, 0, 1) )
          *a3 |= 8u;
      }
      else if ( (unsigned int)CScrollingHwnd::_CanScroll((CScrollingHwnd *)this, 0, 0) )
      {
        *a3 |= 4u;
      }
    }
    if ( (v8 & 0x200000) != 0 )
    {
      y = a2->y;
      if ( y >= Rect.top )
      {
        if ( y > Rect.bottom && (unsigned int)CScrollingHwnd::_CanScroll((CScrollingHwnd *)this, 1, 1) )
          *a3 |= 2u;
      }
      else if ( (unsigned int)CScrollingHwnd::_CanScroll((CScrollingHwnd *)this, 1, 0) )
      {
        *a3 |= 1u;
      }
    }
  }
  return 0LL;
}
