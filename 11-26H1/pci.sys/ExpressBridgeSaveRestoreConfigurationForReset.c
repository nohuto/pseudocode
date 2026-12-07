/*
 * XREFs of ExpressBridgeSaveRestoreConfigurationForReset
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 *     PciBridgeStart
 *     PciSecondaryBusReset
 * Callees:
 *     PciBridgePowerDown
 *     PciBridgePowerUp
 *     PciDeviceSaveRestoreConfigSpace
 */

__int64 __fastcall ExpressBridgeSaveRestoreConfigurationForReset(__int64 a1, char a2)
{
  __int64 v3; // rcx
  ULONG_PTR v5; // rbx

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(v3 + 1040);
  if ( a2 )
  {
    PciBridgePowerDown(v3);
    return PciDeviceSaveRestoreConfigSpace(v5, a2);
  }
  else
  {
    PciDeviceSaveRestoreConfigSpace(*(_QWORD *)(v3 + 1040), 0);
    return PciBridgePowerUp(*(_QWORD *)(a1 + 8));
  }
}
