/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x140004C04
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x140003CCC (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x140004D64 (ExpressCheckForPendingTransactions.c)
 */

__int64 __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions();
    if ( !(_BYTE)result || i >= 0xA )
      break;
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5LL);
  }
  return result;
}
