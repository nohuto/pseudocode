/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x1C00138F8
 * Callers:
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0048620 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x1C000FF80 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00131A0 (ExpressCheckForPendingTransactions.c)
 */

__int64 __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax

  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !(_BYTE)result || i >= 0xA )
      break;
    PciDevice_Delay(*(_QWORD *)(a1 + 8), 5u);
  }
  return result;
}
