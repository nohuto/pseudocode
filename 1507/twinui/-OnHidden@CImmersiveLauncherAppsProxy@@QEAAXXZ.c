/*
 * XREFs of ?OnHidden@CImmersiveLauncherAppsProxy@@QEAAXXZ @ 0x18029F55C
 * Callers:
 *     ?_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294F20 (-_ResetToStart@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 * Callees:
 *     ?_RaiseBooleanPropertyChange@CImmersiveLauncherAppsProxy@@AEAAJH_N@Z @ 0x18029F670 (-_RaiseBooleanPropertyChange@CImmersiveLauncherAppsProxy@@AEAAJH_N@Z.c)
 */

void __fastcall CImmersiveLauncherAppsProxy::OnHidden(CImmersiveLauncherAppsProxy *this)
{
  *((_BYTE *)this + 24) = 0;
  UiaRaiseStructureChangedEvent((IRawElementProviderSimple *)this, StructureChangeType_ChildrenBulkRemoved, 0LL, 0);
  CImmersiveLauncherAppsProxy::_RaiseBooleanPropertyChange(this, 30016, 0);
  CImmersiveLauncherAppsProxy::_RaiseBooleanPropertyChange(this, 30022, 1);
}
