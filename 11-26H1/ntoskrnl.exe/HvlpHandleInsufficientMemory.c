/*
 * XREFs of HvlpHandleInsufficientMemory
 * Callers:
 *     HvlAttachPasidSpace
 *     HvlAttachPrQueue
 *     HvlCreatePasidSpace
 *     HvlCreatePrQueue
 *     HvlDmaAllocateDeviceDomain
 *     HvlDmaAttachDeviceDomain
 *     HvlDmaMapDeviceLogicalRange
 *     HvlDmaMapDeviceSparsePages
 *     HvlDmaReserveDeviceDomainAttachment
 *     HvlEnablePasid
 *     HvlMapDeviceInterrupt
 *     HvlMapDmaRanges
 *     HvlpDynamicUpdateMicrocode
 *     HvlpSetPowerProperty
 *     HvlRegisterDeviceId
 *     HvlSetDeviceCapabilities
 *     HvlSetHpetConfig
 *     HvlSetPasidAddressSpace
 * Callees:
 *     HvlpDepositPages
 */

__int64 __fastcall HvlpHandleInsufficientMemory(__int16 a1)
{
  char v1; // r8

  v1 = 1;
  if ( a1 != 117 )
  {
    v1 = a1 == 130;
  }
  return HvlpDepositPages(0, 129LL, v1, (unsigned __int16)(a1 - 129) <= 1u);
}
