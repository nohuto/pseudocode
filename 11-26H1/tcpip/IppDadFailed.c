/*
 * XREFs of IppDadFailed @ 0x14018E430
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1400997EC (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1400CF284 (IppUnAddressInterfaceUnderLock.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x14010D220 (IppTraceDadStateChangeEvent.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x14011B288 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1401252F8 (IppNotifyLinkLocalAddressChange.c)
 *     IppRandomizeIdentifier @ 0x14012946C (IppRandomizeIdentifier.c)
 *     McTemplateK0qqqbr2_EtwWriteTransfer @ 0x14018EF48 (McTemplateK0qqqbr2_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // r9
  __int64 *v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // ecx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  int (__fastcall *v19)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 **); // r10
  _QWORD *v20; // rdx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+28h] [rbp-40h]
  __int64 *v24; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v25; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  v24 = 0LL;
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) == 0 )
    return;
  ++*((_DWORD *)v2 + 122);
  v6 = *(_DWORD *)(a1 + 168) + 1;
  if ( *(int *)(a1 + 104) >= 3 )
  {
    --*((_DWORD *)v2 + 146);
    if ( *(_BYTE *)(a1 + 60) != 36 && !*((_DWORD *)v2 + 146) )
      IppRestartLinkLocalAddressConfiguration((__int64)v2);
    IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
    IppInvalidateDestinationCache(*v2, v7, v8);
  }
  IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
  *(_DWORD *)(a1 + 104) = 2;
  v11 = (__int64 *)(a1 + 112);
  *(_WORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  if ( (__int64 *)*v11 != v11 )
    TtStopTimer(v2[87], v11);
  v12 = (__int64 *)(a1 + 144);
  if ( (__int64 *)*v12 != v12 )
    TtStopTimer(v2[88], v12);
  if ( *(_BYTE *)(a1 + 60) != 36 )
  {
    if ( (int)(*(_DWORD *)(a1 + 60) << 24) >> 28 != 4 )
    {
      IppNotifyAddressChange(a1, 0, 3);
      return;
    }
    v16 = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
    if ( v16 == 5 )
    {
      v17 = *(_QWORD *)(a1 + 192);
      if ( *((_DWORD *)v2 + 122) >= *(_DWORD *)(v5 + 19828) )
      {
        if ( (int *)v5 == &Ipv4Global )
        {
          if ( (byte_14023682E & 1) != 0 )
            McTemplateK0qqqbr2_EtwWriteTransfer(5, v17, v9, *((_DWORD *)v2 + 2), ***(_DWORD ***)(v17 + 16), 0, 0LL);
        }
        else if ( (byte_14023682E & 1) != 0 )
        {
          McTemplateK0qqqbr2_EtwWriteTransfer(
            **(_QWORD **)(v17 + 16),
            v17,
            v9,
            *((_DWORD *)v2 + 2),
            0,
            16,
            **(_QWORD **)(v17 + 16));
        }
        goto LABEL_40;
      }
      *((_DWORD *)v2 + 141) = 0;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, (_DWORD *)v17, v10, &v24) < 0 )
      {
LABEL_40:
        IppRemoveLocalAddressUnderLock(a1, 0);
        return;
      }
      v18 = v24;
    }
    else
    {
      if ( v16 != 4 )
        goto LABEL_40;
      v19 = *(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 **))(v5 + 144);
      if ( !v19 )
        goto LABEL_40;
      if ( !*(_BYTE *)(v5 + 19760) )
        goto LABEL_40;
      if ( (*(_DWORD *)(v2[6] + 28) & 0x80u) == 0 )
        goto LABEL_40;
      if ( v6 >= *(_DWORD *)(v5 + 19768) )
        goto LABEL_40;
      v20 = *(_QWORD **)(a1 + 16);
      v21 = *(unsigned int *)(a1 + 188);
      v23 = *(_DWORD *)(a1 + 176);
      v22 = *(_DWORD *)(a1 + 172);
      v25 = 0LL;
      if ( v19(v2, *v20, v21, v6, v22, v23, a1 + 204, &v25) < 0 )
        goto LABEL_40;
      v18 = v25;
    }
    IppDereferenceLocalAddress((__int64)v18);
    goto LABEL_40;
  }
  if ( *(_BYTE *)(v5 + 19760)
    && (*(_DWORD *)(v2[6] + 28) & 0x80u) != 0
    && ((__int64 *)v5 == &Ipv6Global || IppRandomizeIdentifier((__int64)v2))
    && v6 < *(_DWORD *)(v5 + 19768) )
  {
    IppRemoveLocalAddressUnderLock(a1, 0);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 104))(v2, v6);
    if ( (int *)v5 == &Ipv4Global )
      IppNotifyLinkLocalAddressChange((__int64)v2);
  }
  else if ( (int *)v5 != &Ipv4Global )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 392LL) |= 1u;
    IppResetAllMulticastGroups(*(__int64 **)(a1 + 8));
    IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8), v13, v14, v15);
  }
}
