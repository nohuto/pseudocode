/*
 * XREFs of PnpIsNullGuid
 * Callers:
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqIrpQueryCreate
 *     PiDqObjectManagerServiceActionQueue
 * Callees:
 *     RtlCompareMemory
 */

bool __fastcall PnpIsNullGuid(void *Source2)
{
  return RtlCompareMemory(&NullGuid, Source2, 0x10uLL) == 16;
}
