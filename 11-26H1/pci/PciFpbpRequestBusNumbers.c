/*
 * XREFs of PciFpbpRequestBusNumbers @ 0x140082064
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x14008181C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x140081B08 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge @ 0x140081E14 (PciFpbpConfigureBestBusNumberRangeForFpbBridge.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x140081E8C (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbpAllocateBusNumber @ 0x1400819CC (PciFpbpAllocateBusNumber.c)
 */

__int64 PciFpbpRequestBusNumbers(__int64 a1, unsigned int *a2, char a3, unsigned int a4, _DWORD *a5, char a6, ...)
{
  if ( *(_DWORD *)(a1 + 32) == 1 && a4 && (!a3 || a2) )
    return PciFpbpAllocateBusNumber(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}
