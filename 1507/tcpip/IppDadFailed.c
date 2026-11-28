/*
 * XREFs of IppDadFailed @ 0x1C015FF04
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0085DFC (IppScheduleActiveReferenceProcessing.c)
 *     IppRandomizeIdentifier @ 0x1C0088EAC (IppRandomizeIdentifier.c)
 *     IppResetAllMulticastGroups @ 0x1C008ACF8 (IppResetAllMulticastGroups.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008B4F0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C008C604 (IppNotifyLinkLocalAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008CE08 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A5E48 (IppCreateLocalTemporaryAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppDadFailed(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // r8d
  __int64 *v8; // rdx
  int v9; // ecx
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 8);
  LOBYTE(a3) = 1;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  LOBYTE(v6) = (unsigned __int8)IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    LOBYTE(v6) = IppAddressTrace(3u, (__int64)"DAD failed", (int *)v5, **(_QWORD **)(a1 + 16), v3[2]);
    ++v3[122];
    if ( *(int *)(a1 + 104) >= 3 )
    {
      --v3[146];
      if ( *(_BYTE *)(a1 + 60) != 36 && !v3[146] )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      v6 = *(_QWORD *)v3;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    }
    v8 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v8 != v8 )
      LOBYTE(v6) = TtStopTimer(*((_QWORD *)v3 + 87), v8);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( (unsigned int)v3[122] < 0xA
        && *(_BYTE *)(v5 + 17484)
        && (LOBYTE(v6) = IppRandomizeIdentifier((__int64)v3), (_BYTE)v6) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 112LL))(v3);
        v6 = *(_QWORD *)v3;
        if ( *(int **)(*(_QWORD *)v3 + 120LL) == &Ipv4Global )
          LOBYTE(v6) = (unsigned __int8)IppNotifyLinkLocalAddressChange((__int64)v3);
      }
      else if ( (int *)v5 != &Ipv4Global )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + 392LL) |= 1u;
        IppResetAllMulticastGroups(*(_QWORD **)(a1 + 8));
        LOBYTE(v6) = (unsigned __int8)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 60);
      if ( (v9 & 0xF0) == 0x40 )
      {
        if ( (v9 & 0xF) == 5 )
        {
          v10 = *(_QWORD *)(a1 + 160);
          if ( (unsigned int)v3[122] >= *(_DWORD *)(v5 + 17388) )
          {
            IppAddressTrace(
              3u,
              (__int64)"DAD failures creating anonymous address",
              (int *)v5,
              **(_QWORD **)(v10 + 16),
              v3[2]);
          }
          else
          {
            v3[141] = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v3, (_DWORD *)v10, v10, &v12) >= 0 )
              IppDereferenceLocalAddress(v12);
          }
        }
        LOBYTE(v6) = IppRemoveLocalAddressUnderLock(a1, 0);
      }
      else
      {
        LOBYTE(v6) = IppNotifyAddressChange(a1, 0, v7);
      }
    }
  }
  return v6;
}
