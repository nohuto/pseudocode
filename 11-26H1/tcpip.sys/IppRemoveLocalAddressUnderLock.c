/*
 * XREFs of IppRemoveLocalAddressUnderLock
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     IppDadFailed
 *     IppDeleteBroadcastAddressForRoute
 *     IppHandleAddressLifetimeTimeout
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppStopLinkLocalAddressConfiguration
 *     IppUnAddressInterfaceUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     IppDeleteAdaptiveTableEntry
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppGetAddressSet
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppRestartLinkLocalAddressConfiguration
 *     IppRundownAddressPrimitive
 *     IppScheduleActiveReferenceProcessing
 *     IppTraceAddressDeletedEvent
 *     TtStopTimer
 */

void __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  int v4; // ebx
  __int64 v6; // rbp
  __int64 AddressSet; // rax
  int v8; // eax
  _QWORD *v9; // rdx
  _QWORD *v10; // rdx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 v12; // rdx
  __int64 v13; // r8

  v2 = *(__int64 **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*v2 + 40);
  AddressSet = IppGetAddressSet((__int64)v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
  {
    goto LABEL_9;
  }
  v8 = *(_DWORD *)(a1 + 104);
  if ( v8 >= 3 )
  {
    if ( (*((_DWORD *)v2 + 146))-- != 1 )
    {
      goto LABEL_4;
    }
  }
  else if ( *(_BYTE *)(a1 + 60) != 36 || v8 != 1 || *((_DWORD *)v2 + 146) )
  {
    goto LABEL_4;
  }
  IppRestartLinkLocalAddressConfiguration((__int64)v2);
LABEL_4:
  v9 = (_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (_QWORD *)*v9 != v9 )
  {
    TtStopTimer(v2[87], (__int64)v9);
    *(_WORD *)(a1 + 136) = 0;
  }
  v10 = (_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 140) = 0;
  if ( (_QWORD *)*v10 != v10 )
  {
    TtStopTimer(v2[88], (__int64)v10);
  }
  *(_QWORD *)(a1 + 172) = 0LL;
  IppNotifyAddressChange(a1, 2, 1);
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
LABEL_9:
  v11 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 136);
  if ( v11 )
  {
    v11(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  }
  IppTraceAddressDeletedEvent((__int64)v2, a1);
  IppDeleteAutoConfiguredRoutesForAddress(a1, a2);
  IppRundownAddressPrimitive(a1);
  IppInvalidateDestinationCache(*v2, v12, v13);
}
