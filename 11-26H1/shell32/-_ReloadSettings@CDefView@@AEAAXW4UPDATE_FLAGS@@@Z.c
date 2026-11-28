/*
 * XREFs of ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x18034AB1C
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18016BBF8 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800604D8 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1801C5C70 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@@details@wil@@QEAA_NXZ @ 0x18034C8B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView@@.c)
 */

__int64 __fastcall CDefView::_ReloadSettings(CDefView *a1, char a2)
{
  int v4; // ebx

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
    CDefView::_CallRefresh(a1, 1);
  v4 = *((_DWORD *)a1 + 186);
  CDefView::_SetUpMenus(a1, v4);
  *((_DWORD *)a1 + 186) = v4;
  CDefView::_ApplySettings(a1, (a2 & 4) != 0, 1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncShareCacheRefreshInDefView>::GetImpl'::`2'::impl) )
    return RefreshShareCacheAsync();
  else
    return IsPathSharedW(&pszStart, 1LL);
}
