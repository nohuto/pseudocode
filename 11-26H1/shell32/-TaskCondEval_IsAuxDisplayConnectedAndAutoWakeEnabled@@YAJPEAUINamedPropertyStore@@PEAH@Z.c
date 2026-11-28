/*
 * XREFs of ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1804098A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z @ 0x180403474 (-IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled(struct INamedPropertyStore *a1, int *a2)
{
  bool v3; // al

  v3 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_SIDESHOW);
  *a2 = v3;
  if ( v3 )
    *a2 = SHGetRestriction(L"Software\\Policies\\Microsoft\\Windows\\SideShow", 0LL, L"AutoWakeDisabled") == 0;
  return 0LL;
}
