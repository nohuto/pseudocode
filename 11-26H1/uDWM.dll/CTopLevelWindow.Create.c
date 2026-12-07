/*
 * XREFs of ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CTopLevelWindow@@AEAA@PEAVCWindowData@@_N@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::Create(struct CWindowData *a1, struct CContainerVisualProxy ***a2)
{
  CTopLevelWindow *v4; // rax
  struct CContainerVisualProxy **v5; // rbx
  int v6; // edi
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CTopLevelWindow *)DefaultHeap::AllocClear(0x320uLL);
  v10 = v4;
  if ( v4 )
  {
    v5 = (struct CContainerVisualProxy **)CTopLevelWindow::CTopLevelWindow(v4, a1);
  }
  else
  {
    v5 = 0LL;
  }
  v10 = v5;
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v10) )
  {
    v6 = -2147024882;
    v8 = 77LL;
  }
  else
  {
    v6 = CTopLevelWindow::Initialize(v5);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      return 0LL;
    }
    v8 = 79LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v6);
  if ( v5 )
  {
    CBaseObject::Release((CBaseObject *)v5);
  }
  return (unsigned int)v6;
}
