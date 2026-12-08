/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  __int64 v3; // rcx
  HWND v4; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
  CDSA_Base<MODULEENTRY>::DestroyCallback((struct _DSA **)this + 27);
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 15);
  v3 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 29);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 33);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 39);
  DestroyWindow(*((HWND *)this + 10));
  *((_QWORD *)this + 10) = 0LL;
  CDUIViewFrame::_SetElementProvider(v1, 0LL);
  if ( *((int *)this + 26) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 26) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 12), 0LL);
  v4 = (HWND)*((_QWORD *)this + 16);
  if ( v4 )
  {
    SetWindowPos(v4, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 16) = 0LL;
  }
  return 0LL;
}
