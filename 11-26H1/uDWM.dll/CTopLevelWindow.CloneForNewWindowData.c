/*
 * XREFs of ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CTopLevelWindow@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??0CTopLevelWindow@@AEAA@PEAVCWindowData@@_N@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::CloneForNewWindowData(
        __int64 a1,
        struct CWindowData *a2,
        unsigned int a3,
        struct CContainerVisualProxy ***a4)
{
  CTopLevelWindow *v8; // rax
  struct CContainerVisualProxy **v9; // rbx
  int v10; // edi
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v14; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = (CTopLevelWindow *)DefaultHeap::AllocClear(0x320uLL);
  v14 = v8;
  if ( v8 )
  {
    v9 = (struct CContainerVisualProxy **)CTopLevelWindow::CTopLevelWindow(v8, a2);
  }
  else
  {
    v9 = 0LL;
  }
  v14 = v9;
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>(&v14) )
  {
    v10 = -2147024882;
    v12 = 5255LL;
  }
  else
  {
    v10 = CTopLevelWindow::Initialize(v9);
    if ( v10 < 0 )
    {
      v12 = 5256LL;
    }
    else
    {
      v10 = CTopLevelWindow::InitializeVisualTreeClone(a1, (__int64)v9, a3);
      if ( v10 >= 0 )
      {
        *a4 = v9;
        return 0LL;
      }
      v12 = 5257LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)v10);
  if ( v9 )
  {
    CBaseObject::Release((CBaseObject *)v9);
  }
  return (unsigned int)v10;
}
