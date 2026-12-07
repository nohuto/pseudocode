/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, struct IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 112LL))((char *)this + 88);
  if ( v4 < 0 )
  {
    v5 = 1098LL;
    goto LABEL_4;
  }
  std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
    (__int64 ***)this + 23,
    a2);
  std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
    (__int64 ***)this + 19,
    a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 20) != 0LL);
  if ( v4 < 0 )
  {
    v5 = 1109LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  return 0LL;
}
