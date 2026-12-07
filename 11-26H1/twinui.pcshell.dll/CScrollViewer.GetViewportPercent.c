/*
 * XREFs of ?GetViewportPercent@CScrollViewer@@UEAANXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

double __fastcall CScrollViewer::GetViewportPercent(CScrollViewer *this)
{
  char *v1; // rsi
  __int64 (__fastcall *v3)(Geometry::CRect *); // rdi
  __int64 VisibleRect; // rax
  double v5; // xmm6_8
  __int64 TotalRect; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (char *)this - 208;
  v3 = Geometry::CRect::GetWidth;
  if ( !(*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 96LL))(this) )
  {
    v3 = Geometry::CRect::GetHeight;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(CScrollViewer *))(*(_QWORD *)this + 64LL))(this) )
  {
    return DOUBLE_100_0;
  }
  VisibleRect = CScrollViewer::_GetVisibleRect((__int64)v1, (__int64)v8);
  v5 = (double)(int)v3((Geometry::CRect *)VisibleRect);
  TotalRect = CScrollViewer::_GetTotalRect((__int64)v1, (__int64)v9);
  return v5 * 100.0 / (double)(int)v3((Geometry::CRect *)TotalRect);
}
