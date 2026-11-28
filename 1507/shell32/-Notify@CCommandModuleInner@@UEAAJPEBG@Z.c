/*
 * XREFs of ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180096370
 * Callers:
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180097970 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800965D0 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CCommandModuleInner::Notify(CCommandModuleInner *this, const unsigned __int16 *a2)
{
  if ( StrCmpICW(a2, L"NoFolderBand") && StrCmpICW(a2, L"RibbonVisible") && StrCmpICW(a2, L"SettingsChanged") )
  {
    if ( !StrCmpICW(a2, L"ReadingPaneSizer_Visible") )
      CCommandModuleInner::_UpdatePreviewButton((CCommandModuleInner *)((char *)this - 216));
  }
  else
  {
    CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 216), 0);
  }
  return 0LL;
}
