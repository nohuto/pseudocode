/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C008CB74
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C007FB70 (IppUnAddressInterfaceUnderLock.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008B6E8 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008B9B8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008BA84 (IppDeleteBroadcastAddressForRoute.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 * Callees:
 *     IppGetAddressSet @ 0x1C003D210 (IppGetAddressSet.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0085DFC (IppScheduleActiveReferenceProcessing.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008B4F0 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppRundownAddressPrimitive @ 0x1C008CD94 (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008CE08 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qsqqbqqbq @ 0x1C015F6BC (Template_qsqqbqqbq.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // r14d
  __int64 v6; // rsi
  __int64 AddressSet; // rax
  const GUID *v8; // r8
  int v9; // eax
  bool v10; // zf
  __int64 *v11; // rdx
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  ULONGLONG v14; // rdx
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r9
  __int64 v17; // rdx
  __int64 result; // rax
  __int64 v19; // rdx
  unsigned __int16 *v20; // rcx
  int v21; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v22[40]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-19h]
  __int64 v25; // [rsp+B8h] [rbp-11h]
  _QWORD *v26; // [rsp+C0h] [rbp-9h]
  __int64 v27; // [rsp+C8h] [rbp-1h]
  _BYTE *v28; // [rsp+D0h] [rbp+7h]
  _QWORD v29[3]; // [rsp+D8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet);
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_9;
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 >= 3 )
  {
    v10 = (*(_DWORD *)(v2 + 584))-- == 1;
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v9 == 1 )
  {
    v10 = *(_DWORD *)(v2 + 584) == 0;
LABEL_4:
    if ( v10 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v11 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 696), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, (int)v8);
  LOBYTE(v12) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v12, 12);
LABEL_9:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 28LL),
      (__int64)v22,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( (unsigned int)dword_1C01BFB40 > 5 )
    {
      if ( TlgKeywordOn(v15, v14) )
      {
        v19 = *(_QWORD *)(a1 + 8);
        v20 = *(unsigned __int16 **)(*(_QWORD *)v19 + 120LL);
        v21 = v20[14];
        v24 = v19 + 52;
        v26 = v29;
        v28 = v22;
        v29[1] = &v21;
        v25 = 16LL;
        v27 = 2LL;
        v29[0] = 28LL;
        v29[2] = 4LL;
        TlgWrite((TraceLoggingHProvider)v20, &unk_1C01980AA, v8, v16, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( (dword_1C01C6D34 & 0x10) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v2 + 120LL) == &Ipv4Global )
    {
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(a1 + 16),
          &IP_ADDRESS_DELETED,
          v8,
          *(unsigned int *)(v2 + 8),
          *(_QWORD *)(v6 + 8),
          0,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4);
    }
    else if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *(_QWORD *)(a1 + 16),
        &IP_ADDRESS_DELETED,
        v8,
        *(unsigned int *)(v2 + 8),
        *(_QWORD *)(v6 + 8),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6);
    }
  }
  IppAddressTrace(3u, (__int64)"Removed address", (int *)v6, **(_QWORD **)(a1 + 16), *(_DWORD *)(v2 + 8));
  LOBYTE(v17) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v17);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 4LL));
  return result;
}
