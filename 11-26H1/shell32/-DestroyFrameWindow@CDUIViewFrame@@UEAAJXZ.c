/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18019EBF0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18044B600 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800A7B4C (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800A7FC4 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800A8220 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800A8364 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x1800A844C (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801B25F8 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1801CFF7C (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  v3 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 29);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 39);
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
