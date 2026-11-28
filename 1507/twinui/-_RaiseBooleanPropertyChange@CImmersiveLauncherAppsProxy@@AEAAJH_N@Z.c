/*
 * XREFs of ?_RaiseBooleanPropertyChange@CImmersiveLauncherAppsProxy@@AEAAJH_N@Z @ 0x18029F670
 * Callers:
 *     ?OnHidden@CImmersiveLauncherAppsProxy@@QEAAXXZ @ 0x18029F55C (-OnHidden@CImmersiveLauncherAppsProxy@@QEAAXXZ.c)
 *     ?OnShown@CImmersiveLauncherAppsProxy@@QEAAXXZ @ 0x18029F5A4 (-OnShown@CImmersiveLauncherAppsProxy@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveLauncherAppsProxy::_RaiseBooleanPropertyChange(
        IRawElementProviderSimple *this,
        PROPERTYID a2,
        char a3)
{
  VARIANT oldValue; // [rsp+20h] [rbp-60h] BYREF
  VARIANT v5; // [rsp+40h] [rbp-40h]
  VARIANT newValue; // [rsp+60h] [rbp-20h] BYREF

  v5.vt = 11;
  oldValue.vt = 11;
  if ( a3 )
  {
    v5.iVal = 0;
    oldValue.iVal = -1;
  }
  else
  {
    oldValue.iVal = 0;
    v5.iVal = -1;
  }
  newValue = oldValue;
  oldValue = v5;
  return UiaRaiseAutomationPropertyChangedEvent(this, a2, &oldValue, &newValue);
}
