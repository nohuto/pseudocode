/*
 * XREFs of ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 *     PciBridgeStart @ 0x140072654 (PciBridgeStart.c)
 *     PciSecondaryBusReset @ 0x14007D2F0 (PciSecondaryBusReset.c)
 * Callees:
 *     PciBridgePowerDown @ 0x14000D3B4 (PciBridgePowerDown.c)
 *     PciBridgePowerUp @ 0x140016BA0 (PciBridgePowerUp.c)
 *     PciDeviceSaveRestoreConfigSpace @ 0x14002AA74 (PciDeviceSaveRestoreConfigSpace.c)
 */

__int64 __fastcall ExpressBridgeSaveRestoreConfigurationForReset(__int64 a1, char a2)
{
  __int64 v3; // rcx
  __int64 v5; // rbx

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
