/*
 * XREFs of ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z
 */

__int64 __fastcall TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled(struct INamedPropertyStore *a1, int *a2)
{
  bool v3; // al

  v3 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_SIDESHOW);
  *a2 = v3;
  if ( v3 )
  {
    *a2 = SHGetRestriction(
            (__int64)L"Software\\Policies\\Microsoft\\Windows\\SideShow",
            0LL,
            (__int64)L"AutoWakeDisabled") == 0;
  }
  return 0LL;
}
