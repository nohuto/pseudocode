/*
 * XREFs of ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x1800C3190
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C3994 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C3A94 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandModuleInner::Notify(CCommandModuleInner *this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"NoFolderBand") && StrCmpICW(a2, L"RibbonVisible") && StrCmpICW(a2, L"SettingsChanged") )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
      CCommandModuleInner::_UpdatePreviewButton((CCommandModuleInner *)((char *)this - 224));
  }
  else
  {
    CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 224), 0);
  }
  return 0LL;
}
