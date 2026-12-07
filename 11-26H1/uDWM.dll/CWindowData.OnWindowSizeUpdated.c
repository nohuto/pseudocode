/*
 * XREFs of ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?FrameMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?OnDestinationClientRectChanged@CThumbnailVisual@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowSizeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowData::OnWindowSizeUpdated(CTopLevelWindow **this)
{
  int v2; // edi
  CWindowIconic *v3; // rcx
  int v4; // eax
  __int64 i; // rdi
  CThumbnailVisual *v7; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CTopLevelWindow::OnWindowSizeUpdated(this[55]);
  if ( v2 < 0 )
  {
    v8 = 711LL;
    goto LABEL_13;
  }
  v3 = this[61];
  if ( v3 )
  {
    v2 = CWindowIconic::OnWindowSizeUpdated(v3);
    if ( v2 < 0 )
    {
      v8 = 716LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, CTopLevelWindow **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                + 59)
                                                             + 96LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
         this);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      719LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowdata.cpp",
      (const char *)(unsigned int)v4);
  }
  CWindowData::NotifySWROfMarginOrSizeChange((CWindowData *)this, 1, 1);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 140); i = (unsigned int)(i + 1) )
  {
    v7 = *(CThumbnailVisual **)(*((_QWORD *)this[67] + i) + 88LL);
    if ( v7 )
    {
      CThumbnailVisual::OnDestinationClientRectChanged(v7);
    }
  }
  return 0LL;
}
