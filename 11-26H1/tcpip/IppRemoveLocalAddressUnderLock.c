/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1400CF3B8
 * Callers:
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x14002215C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140125248 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppTraceAddressDeletedEvent @ 0x1400215B0 (IppTraceAddressDeletedEvent.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1400217DC (IppDeleteAdaptiveTableEntry.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppGetAddressSet @ 0x140097FB0 (IppGetAddressSet.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1400997EC (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRundownAddressPrimitive @ 0x1400D00A8 (IppRundownAddressPrimitive.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14011B288 (IppRestartLinkLocalAddressConfiguration.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v4; // ebx
  __int64 v6; // rbp
  __int64 AddressSet; // rax
  int v8; // eax
  __int64 *v9; // rdx
  __int64 *v10; // rdx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // r8d

  v2 = *(__int64 **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*v2 + 40);
  AddressSet = IppGetAddressSet((__int64)v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_9;
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 >= 3 )
  {
    if ( (*((_DWORD *)v2 + 146))-- != 1 )
      goto LABEL_4;
  }
  else if ( *(_BYTE *)(a1 + 60) != 36 || v8 != 1 || *((_DWORD *)v2 + 146) )
  {
    goto LABEL_4;
  }
  IppRestartLinkLocalAddressConfiguration(v2);
LABEL_4:
  v9 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v9 != v9 )
  {
    TtStopTimer(v2[87], v9);
    *(_WORD *)(a1 + 136) = 0;
  }
  v10 = (__int64 *)(a1 + 144);
  *(_DWORD *)(a1 + 140) = 0;
  if ( (__int64 *)*v10 != v10 )
    TtStopTimer(v2[88], v10);
  *(_QWORD *)(a1 + 172) = 0LL;
  IppNotifyAddressChange(a1, 2, 1);
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
LABEL_9:
  v11 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v11 )
    v11(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  IppTraceAddressDeletedEvent((__int64)v2);
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1, v12, v13, v14);
  IppInvalidateDestinationCache(*v2, v15, v16);
}
