/*
 * XREFs of ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 * Callers:
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 *     ?OnSnapPreviewInsertAfterNotification@CWindowList@@AEAAJPEAUHWND__@@0@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 * Callees:
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWindowList::ZOrderAcrylicSheet(CWindowList *this)
{
  __int64 v1; // rdx
  CBaseObject ***v3; // rbx
  struct CWindowData *WindowDataByHwnd; // rax
  CBaseObject ***v5; // rax
  struct CContainerVisual *RootVisualForDesktop; // rax
  int inserted; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 90);
  v3 = *(CBaseObject ****)(v1 + 440);
  WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(this, *(HWND *)(v1 + 664));
  if ( WindowDataByHwnd )
  {
    v5 = (CBaseObject ***)*((_QWORD *)WindowDataByHwnd + 55);
    if ( v5 )
    {
      v3 = v5;
    }
  }
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(this, *(_QWORD *)(*((_QWORD *)this + 90) + 136LL));
  inserted = VisualCollection::InsertRelative(
               (struct CContainerVisual *)((char *)RootVisualForDesktop + 136),
               *((CBaseObject ****)this + 71),
               v3,
               0);
  v8 = inserted;
  if ( inserted >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8323LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)inserted);
  return v8;
}
