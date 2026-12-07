/*
 * XREFs of ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___
 */

__int64 __fastcall CompactOverlayPositioner::ViewClosed(__int64 ***this, struct IUnknown *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(__int64 ***))(*this)[14])(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 1098LL;
    v6 = (unsigned int)v4;
    goto LABEL_4;
  }
  std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
    this + 12,
    a2);
  std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
    this + 8,
    a2);
  v5 = ((__int64 (__fastcall *)(__int64 **, bool))(*this[4])[3])(this[4], this[9] != 0LL);
  v6 = v5;
  if ( (v5 & 0x80000000) != 0 )
  {
    v7 = 1109LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      487LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v5);
    return v5;
  }
  return 0LL;
}
