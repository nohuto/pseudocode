/*
 * XREFs of ?OnShown@CImmersiveLauncherAppsProxy@@QEAAXXZ @ 0x18029F5A4
 * Callers:
 *     ?OnShown@CImmersiveLauncherApps@@UEAAJH@Z @ 0x1802909A0 (-OnShown@CImmersiveLauncherApps@@UEAAJH@Z.c)
 * Callees:
 *     ?_RaiseBooleanPropertyChange@CImmersiveLauncherAppsProxy@@AEAAJH_N@Z @ 0x18029F670 (-_RaiseBooleanPropertyChange@CImmersiveLauncherAppsProxy@@AEAAJH_N@Z.c)
 */

void __fastcall CImmersiveLauncherAppsProxy::OnShown(CImmersiveLauncherAppsProxy *this)
{
  *((_BYTE *)this + 24) = 1;
  CImmersiveLauncherAppsProxy::_RaiseBooleanPropertyChange(this, 30022, 0);
  CImmersiveLauncherAppsProxy::_RaiseBooleanPropertyChange(this, 30016, 1);
  UiaRaiseStructureChangedEvent((IRawElementProviderSimple *)this, StructureChangeType_ChildrenBulkAdded, 0LL, 0);
}
