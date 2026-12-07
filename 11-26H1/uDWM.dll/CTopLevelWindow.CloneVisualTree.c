/*
 * XREFs of ?CloneVisualTree@CTopLevelWindow@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 * Callees:
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CTopLevelWindow::CloneVisualTree(__int64 a1, _QWORD *a2, unsigned int a3)
{
  struct CWindowData *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CContainerVisualProxy **v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = *(struct CWindowData **)(a1 + 696);
  v9 = 0LL;
  v5 = CTopLevelWindow::CloneForNewWindowData(a1, v4, a3, &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5266LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *a2 = v9;
    return 0LL;
  }
}
