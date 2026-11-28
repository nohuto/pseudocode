/*
 * XREFs of ?TaskCondEval_IsProximityProviderAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z @ 0x180403474 (-IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TaskCondEval_IsProximityProviderAvailable(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_NFP);
  return 0LL;
}
