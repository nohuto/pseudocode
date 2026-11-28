/*
 * XREFs of ?ViewClosed@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18007CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___ @ 0x18007CCDC (std--list_ViewSizePair_std--allocator_ViewSizePair___--remove_if__lambda_b5d64eaa8d1f8c612f71005.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::ViewClosed(CompactOverlayPositioner *this, struct IApplicationView *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *))(*(_QWORD *)this + 112LL))(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 1098LL;
    v6 = (unsigned int)v4;
    goto LABEL_4;
  }
  std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
    (char *)this + 96,
    a2);
  std::list_ViewSizePair_std::allocator_ViewSizePair___::remove_if__lambda_b5d64eaa8d1f8c612f71005431e3a830___(
    (char *)this + 64,
    a2);
  v5 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 4) + 24LL))(
         *((_QWORD *)this + 4),
         *((_QWORD *)this + 9) != 0LL);
  v6 = v5;
  if ( (v5 & 0x80000000) != 0 )
  {
    v7 = 1109LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E7,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)v5);
    return v5;
  }
  return 0LL;
}
