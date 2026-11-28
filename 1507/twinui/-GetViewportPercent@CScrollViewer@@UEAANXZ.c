/*
 * XREFs of ?GetViewportPercent@CScrollViewer@@UEAANXZ @ 0x18009C250
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x18009BE64 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?CanScroll@CScrollViewer@@UEAA_NXZ @ 0x18009B800 (-CanScroll@CScrollViewer@@UEAA_NXZ.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x18009C9F0 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1801BBE3C (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1801BBED0 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

double __fastcall CScrollViewer::GetViewportPercent(CScrollViewer *this)
{
  bool (__fastcall *v2)(CScrollViewer *__hidden); // rbx
  bool IsHorizontal; // al
  __int64 (__fastcall *v4)(Geometry::CRect *__hidden); // rsi
  bool (__fastcall *v5)(CScrollViewer *); // rbx
  bool CanScroll; // al
  __int64 VisibleRect; // rax
  double v9; // xmm6_8
  __int64 TotalRect; // rbx
  char v11[16]; // [rsp+20h] [rbp-48h] BYREF
  char v12[16]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(bool (__fastcall **)(CScrollViewer *__hidden))(*(_QWORD *)this + 96LL);
  if ( v2 == CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(this);
  else
    IsHorizontal = v2(this);
  v4 = Geometry::CRect::GetHeight;
  if ( IsHorizontal )
    v4 = Geometry::CRect::GetWidth;
  v5 = *(bool (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL);
  if ( v5 == CScrollViewer::CanScroll )
    CanScroll = CScrollViewer::CanScroll(this);
  else
    CanScroll = v5(this);
  if ( !CanScroll )
    return DOUBLE_100_0;
  VisibleRect = CScrollViewer::_GetVisibleRect((char *)this - 200, v11);
  v9 = (double)(int)v4((Geometry::CRect *)VisibleRect);
  TotalRect = CScrollViewer::_GetTotalRect((char *)this - 200, v12);
  return v9 * 100.0 / (double)(int)v4((Geometry::CRect *)TotalRect);
}
