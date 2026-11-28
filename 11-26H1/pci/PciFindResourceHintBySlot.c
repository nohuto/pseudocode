/*
 * XREFs of PciFindResourceHintBySlot @ 0x1400A5A58
 * Callers:
 *     PciBridgeSpreadExtraResourcesApplyAverage @ 0x14006D9B0 (PciBridgeSpreadExtraResourcesApplyAverage.c)
 *     PciBridgeSpreadExtraResources @ 0x14006E504 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeFixChildrenResourceHints @ 0x14006FAB8 (PciBridgeFixChildrenResourceHints.c)
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x140081E8C (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1400A6AA0 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1400A6BF4 (PciBridgeRevalidateSpreadResources.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall PciFindResourceHintBySlot(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  __int64 *v5; // rax
  __int64 *i; // rdi

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 16) == a2 )
      goto LABEL_6;
  }
  i = 0LL;
LABEL_6:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
