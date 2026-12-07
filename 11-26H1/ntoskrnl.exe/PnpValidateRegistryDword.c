/*
 * XREFs of PnpValidateRegistryDword
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgMigrateDevice
 *     PiDevCfgMigrateRootDevice
 *     PiDevCfgQueryPolicyEnabled
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgVerifyDeviceAllowed
 *     PiDevCfgVerifyService
 *     PipDmgInitReadGroupPolicy
 *     PnpGetRegistryDword
 * Callees:
 *     <none>
 */

bool __fastcall PnpValidateRegistryDword(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) == 4 && *(_DWORD *)(a1 + 12) == 4;
}
