/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180271438
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801B9570 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18000CCB8 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x18016CE20 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801EABA4 (--1-$out_param_t@V-$unique_ptr@$$BY0A@UGridWorkspace@@U-$default_delete@$$BY0A@UGridWorkspace@@@.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x180271544 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  unsigned __int64 v2; // r8
  const struct WorkAreaWithDPI *v4; // rdx
  int v6; // ebx
  void *v7; // rcx
  int SetIconFlags; // eax
  __int64 v10; // r10
  void *v11; // rcx
  void **p_lpMem; // [rsp+40h] [rbp-30h] BYREF
  struct GridWorkspace *v13; // [rsp+48h] [rbp-28h] BYREF
  char v14; // [rsp+50h] [rbp-20h]
  void *lpMem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 1);
  p_lpMem = &lpMem;
  v4 = *(const struct WorkAreaWithDPI **)this;
  lpMem = 0LL;
  v13 = 0LL;
  v14 = 1;
  v6 = IconLayoutEngine::WorkAreasToGridWorkspaces(this, v4, v2, &v13);
  wil::details::out_param_t<wistd::unique_ptr<GridWorkspace [0],wistd::default_delete<GridWorkspace [0]>>>::~out_param_t<wistd::unique_ptr<GridWorkspace [0],wistd::default_delete<GridWorkspace [0]>>>((__int64)&p_lpMem);
  if ( v6 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      a2,
      *(_QWORD *)this,
      lpMem,
      *((unsigned int *)this + 2),
      v10,
      *((_DWORD *)this + 42),
      *((_DWORD *)this + 43),
      SetIconFlags,
      p_lpMem);
    v11 = lpMem;
    lpMem = 0LL;
    if ( v11 )
      CZeroInitNew::operator delete(v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v6);
    v7 = lpMem;
    lpMem = 0LL;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
    return (unsigned int)v6;
  }
}
