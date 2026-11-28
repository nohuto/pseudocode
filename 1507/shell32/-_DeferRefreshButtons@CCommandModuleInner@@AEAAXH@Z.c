/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180096370 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x180096410 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180096460 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E0E0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x18035E370 (-OnFolderChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x18035E4B0 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180096818 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x180096AD4 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180111558 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1801116DC (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, int a2)
{
  int v2; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 62);
  CCommandModuleInner::_CheckShouldHideCommands(this);
  if ( *((_DWORD *)this + 62) )
  {
    if ( !v2 )
    {
      KillTimer(*((HWND *)this + 32), 1uLL);
      if ( *((_DWORD *)this + 89) )
      {
        *((_DWORD *)this + 89) = 0;
        CCommandModuleInner::_EndRefreshEvent(this);
      }
      CCommandModuleInner::_DestroyButtons(this);
      v6 = 0;
      v5 = this;
      DirectUI::Element::StartDefer(this, &v6);
      DirectUI::Element::SetHeight(this, 0);
      DirectUI::Element::SetLayoutPos(this, -3);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, a2);
  }
  CCommandModuleInner::_UpdatePreviewButton(this);
}
