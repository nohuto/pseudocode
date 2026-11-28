/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1400B1328
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppNeighborReachableTicks @ 0x14001B488 (IppNeighborReachableTicks.c)
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140022238 (IppUpdateInterfaceConfigurationFlags.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppUpdateNeighbor @ 0x14008A6D4 (IppUpdateNeighbor.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     Ipv6pUpdateRDNSS @ 0x1400953EC (Ipv6pUpdateRDNSS.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     Ipv6pUpdateSitePrefix @ 0x140099990 (Ipv6pUpdateSitePrefix.c)
 *     IppUpdateAutoConfiguredRoute @ 0x14009AC48 (IppUpdateAutoConfiguredRoute.c)
 *     CopyPrefix @ 0x1400C9B20 (CopyPrefix.c)
 *     Ipv6pUpdateDNSSL @ 0x1400CB3B8 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1400CC498 (Ipv6pResetAutoConfiguredSettings.c)
 *     IN6_IS_ADDR_LINKLOCAL @ 0x1400ED460 (IN6_IS_ADDR_LINKLOCAL.c)
 *     IN6_IS_ADDR_SITELOCAL @ 0x1400EF1F0 (IN6_IS_ADDR_SITELOCAL.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x14011EE30 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     IppTraceNeighborDiscovery @ 0x140120460 (IppTraceNeighborDiscovery.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x140123E38 (IppUpdateInterfaceMtuUnderLock.c)
 *     Ipv6pPrefixCanBeShared @ 0x140124D68 (Ipv6pPrefixCanBeShared.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x14012FD74 (Ipv6pNotifyRouterInformationChange.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x140156A58 (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1401A5E94 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pTracePrefixOptionInRouterAdvertisement @ 0x1401A7D08 (Ipv6pTracePrefixOptionInRouterAdvertisement.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r13
  struct _NET_BUFFER *v4; // r12
  __int64 v5; // rax
  __m128i *v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rax
  bool v9; // zf
  unsigned int v10; // r15d
  unsigned int v11; // edi
  int v12; // r14d
  unsigned __int64 v13; // rbx
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  __int64 PotentialRouterUnderLock; // rax
  _QWORD *v17; // rdi
  int v18; // r12d
  _QWORD *updated; // r14
  _LIST_ENTRY **NeighborUnderLock; // rax
  _LIST_ENTRY *v21; // rcx
  char v22; // al
  int v23; // ecx
  __int64 v24; // rcx
  char v25; // al
  unsigned int v26; // ecx
  unsigned int v27; // eax
  IN6_ADDR si128; // xmm6
  unsigned int v29; // r12d
  int v30; // r14d
  volatile signed __int64 *v31; // rdi
  PNET_BUFFER v32; // rbx
  ULONG v33; // r14d
  __int64 v34; // rdx
  struct _NET_BUFFER *v35; // r13
  _WORD *v37; // rax
  __int16 v38; // di
  char v39; // bl
  __int64 v40; // r8
  int v41; // r9d
  _DWORD *v42; // rax
  int v43; // r14d
  unsigned int v44; // eax
  __int64 v45; // rdx
  char v46; // bl
  unsigned int v47; // edi
  unsigned __int8 *v48; // r14
  unsigned int v49; // ebx
  unsigned int v50; // edi
  unsigned int v51; // eax
  __int64 v52; // r8
  unsigned __int8 v53; // al
  unsigned __int8 v54; // r9
  int v55; // ecx
  int v56; // r8d
  char v57; // r10
  __int64 v58; // rdx
  __int64 v59; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v61; // rax
  int v62; // r12d
  unsigned int v63; // r8d
  unsigned int v64; // ecx
  int AlignOffset; // [rsp+20h] [rbp-E0h]
  unsigned int v66; // [rsp+28h] [rbp-D8h]
  _WORD v67[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v68; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v69[3]; // [rsp+45h] [rbp-BBh] BYREF
  int v70; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  char v72[4]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v73; // [rsp+5Ch] [rbp-A4h]
  unsigned __int8 v74; // [rsp+60h] [rbp-A0h]
  unsigned int v75; // [rsp+64h] [rbp-9Ch]
  __int64 *v76; // [rsp+68h] [rbp-98h]
  unsigned __int64 v77; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int32 v78; // [rsp+78h] [rbp-88h]
  PNET_BUFFER NetBuffer; // [rsp+80h] [rbp-80h]
  const UCHAR *DataBuffer; // [rsp+88h] [rbp-78h]
  _LIST_ENTRY *v81; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v83; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+B8h] [rbp-48h] BYREF
  IN6_ADDR a; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v86; // [rsp+E0h] [rbp-20h]
  IN6_ADDR v87; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v88; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v89; // [rsp+108h] [rbp+8h]
  __int128 Storage; // [rsp+118h] [rbp+18h] BYREF
  char v91[32]; // [rsp+128h] [rbp+28h] BYREF

  v2 = a2[1];
  *(_QWORD *)a.u.Byte = a1;
  v3 = a2;
  v83 = a2;
  v69[0] = 0;
  v4 = *(struct _NET_BUFFER **)(v2 + 8);
  v5 = a2[27];
  v6 = (__m128i *)a2[3];
  NetBuffer = v4;
  v76 = (__int64 *)v6;
  v7 = *(_QWORD *)(v5 + 8);
  Storage = 0LL;
  v68 = 0;
  v67[0] = 0;
  v8 = *(_QWORD *)(v7 + 48);
  v72[0] = 0;
  v74 = *(_BYTE *)(v8 + 2);
  P = (PVOID)MEMORY[0xFFFFF78000000008];
  v9 = (v3[23] & 8) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v84, 0, sizeof(v84));
  if ( !v9 || (v10 = 1, (*((_BYTE *)v3 + 187) & 1) != 0) )
  {
    v11 = 42;
    v12 = -536853949;
    goto LABEL_173;
  }
  if ( *(_BYTE *)(v3[35] + 7LL) != 0xFF )
  {
    v11 = 17;
    v12 = -536854054;
    goto LABEL_173;
  }
  if ( *(_BYTE *)(a1 + 1) )
  {
    v11 = 18;
    v12 = -536854053;
    goto LABEL_173;
  }
  if ( (unsigned int)Ipv6AddressScope(v6) != 2 )
  {
    v11 = 19;
    v12 = -536854052;
    goto LABEL_173;
  }
  if ( v4->DataLength < 0x10 )
  {
    v11 = 20;
    v12 = -536854051;
    goto LABEL_173;
  }
  v81 = (_LIST_ENTRY *)v3[28];
  DataBuffer = 0LL;
  v75 = 0;
  v11 = 44;
  v12 = -536850433;
  *(_QWORD *)v87.u.Byte = NdisGetDataBuffer(v4, 0x10u, &Storage, 1u, 0);
  v73 = 16;
  NetioAdvanceNetBuffer(v4, 0x10u);
  v13 = *(unsigned __int8 *)(*(_QWORD *)v87.u.Byte + 5LL);
  LOWORD(v70) = __ROR2__(*(_WORD *)(*(_QWORD *)v87.u.Byte + 6LL), 8);
  v78 = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)v87.u.Byte + 8LL));
  if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v4, &v68, v67) )
    goto LABEL_47;
  while ( v68 != 1 )
  {
    switch ( v68 )
    {
      case 3:
        v88 = 0LL;
        v89 = 0LL;
        if ( v67[0] != 32 )
        {
          v11 = 23;
          v12 = -536854047;
          goto LABEL_47;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v4, 0x20u, &v88, 1u, 0) + 2) > 0x80u )
        {
          v11 = 23;
          v12 = -536854046;
          goto LABEL_47;
        }
        break;
      case 5:
        v77 = 0LL;
        if ( v67[0] != 8 )
        {
          v11 = 22;
          v12 = -536854048;
          goto LABEL_47;
        }
        v75 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v4, 8u, &v77, 1u, 0) + 1));
        break;
      case 24:
        v88 = 0LL;
        *(_QWORD *)&v89 = 0LL;
        if ( v67[0] > 0x18u )
        {
          v11 = 24;
          v12 = -536854045;
          goto LABEL_47;
        }
        v14 = *((_BYTE *)NdisGetDataBuffer(v4, v67[0], &v88, 1u, 0) + 2);
        if ( v14 > 0x80u || v14 > 0x40u && v67[0] < 0x18u || v14 && v67[0] < 0x10u )
        {
          v11 = 24;
          v12 = -536854044;
          goto LABEL_47;
        }
        break;
      case 25:
        if ( (*(_BYTE *)(v7 + 396) & 0x40) != 0 && (v67[0] < 0x18u || ((LOBYTE(v67[0]) - 8) & 0xF) != 0) )
        {
          v11 = 25;
          v12 = -536854043;
          goto LABEL_47;
        }
        break;
      default:
        if ( v68 == 31 && (*(_BYTE *)(v7 + 396) & 0x40) != 0 && v67[0] < 0x10u )
        {
          v11 = 26;
          v12 = -536854042;
          goto LABEL_47;
        }
        break;
    }
LABEL_41:
    NetioAdvanceNetBuffer(v4, v67[0]);
    v73 += v67[0];
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v4, &v68, v67) )
      goto LABEL_47;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 0x210) != 0x10 || !v74 )
    goto LABEL_41;
  if ( v67[0] == v74 + 2LL )
  {
    NetioAdvanceNetBuffer(v4, 2u);
    v73 += 2;
    v67[0] -= 2;
    DataBuffer = (const UCHAR *)NdisGetDataBuffer(v4, v67[0], v91, 1u, 0);
    goto LABEL_41;
  }
  v11 = 21;
  v12 = -536854049;
LABEL_47:
  NetioRetreatNetBuffer(v4, v73, 0);
  if ( v4->DataLength == v73 )
  {
    if ( v11 != 44 )
      goto LABEL_173;
    if ( (byte_140236828 & 0x10) != 0 )
      IppTraceNeighborDiscovery(v7, v76, **(_QWORD **)(v3[27] + 16LL), 18LL);
    RtlAcquireWriteLock(v7 + 376, &LockHandle);
    if ( (*(_BYTE *)(v7 + 392) & 2) != 0 || (*(_BYTE *)(v7 + 393) & 8) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(v3[1] + 140LL) = 0;
      return;
    }
    v15 = *(_QWORD *)(v7 + 48);
    *(_BYTE *)(v7 + 480) = 1;
    if ( (*(_DWORD *)(v15 + 28) & 2) != 0 )
    {
      v17 = (_QWORD *)(v7 + 472);
    }
    else
    {
      PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v7, v3[33]);
      if ( !PotentialRouterUnderLock )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = -536854040;
        *(_DWORD *)(v3[1] + 140LL) = 0;
        v11 = 37;
        goto LABEL_174;
      }
      v9 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      v17 = (_QWORD *)(PotentialRouterUnderLock + 16);
      *(_BYTE *)(PotentialRouterUnderLock + 28) = 1;
      if ( !v9 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v7, PotentialRouterUnderLock);
      }
    }
    v18 = (unsigned __int16)v70;
    updated = 0LL;
    v77 = (unsigned __int64)P / 0x2710 / 0x1F4;
    RtlAcquireWriteLockAtDpcLevel(v7 + 296, &v84);
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((_QWORD *)v7, v81, v76, 1);
    P = NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      *((_BYTE *)NeighborUnderLock + 81) |= 2u;
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, DataBuffer, 0, 1, 0);
    }
    if ( v75 >= 0x500 )
    {
      v21 = v81;
      if ( v75 <= LODWORD(v81[2].Blink->Blink) )
      {
        HIDWORD(v81[5].Blink) = v75;
        IppUpdateInterfaceMtuUnderLock(v21->Blink);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
    v22 = *(_BYTE *)(v7 + 393);
    if ( (v22 & 4) != 0 )
    {
      *(_BYTE *)(v7 + 393) = v22 & 0xFB;
      Ipv6pResetAutoConfiguredSettings(v7, 8LL);
    }
    IppUpdateInterfaceConfigurationFlags(v7, (unsigned __int8)v13 >> 7, (v13 & 0x40) != 0, 1, 0);
    if ( ((_WORD)v70 || (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 2) == 0) && *(_DWORD *)v17 < 3u )
      *v17 = 0LL;
    IppScheduleActiveReferenceProcessing(v7, 0LL, 1, 1, 2);
    if ( v78 && v78 != *(_DWORD *)(v7 + 432) )
    {
      v23 = v78;
      *(_DWORD *)(v7 + 432) = v78;
      *(_DWORD *)(v7 + 436) = IppNeighborReachableTicks(v23);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( updated )
      IppFragmentPackets((__int64)&Ipv6Global, updated);
    v24 = *(_QWORD *)v87.u.Byte;
    v25 = *(_BYTE *)(*(_QWORD *)v87.u.Byte + 4LL);
    if ( v25 )
      *(_BYTE *)(v7 + 448) = v25;
    v26 = *(_DWORD *)(v24 + 12);
    if ( v26 )
      *(_DWORD *)(v7 + 440) = IppMillisecondsToTicks(_byteswap_ulong(v26));
    v27 = IppSecondsToTicks(v18);
    si128 = (IN6_ADDR)_mm_load_si128((const __m128i *)&_xmm);
    v29 = v27;
    a = si128;
    v30 = *(_DWORD *)&a.u.Byte[4 * ((v13 >> 3) & 3)];
    if ( v30 == -1 )
      v30 = 256;
    v31 = (volatile signed __int64 *)P;
    v73 = v30;
    IppUpdateAutoConfiguredRoute(v7, (__int64)v76, (__int64)P, (int)&in6addr_any, 0, v27, v30);
    v32 = NetBuffer;
    v70 = 16;
    v33 = 16;
    NetioAdvanceNetBuffer(NetBuffer, 0x10u);
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v32, &v68, v67) )
    {
LABEL_150:
      NetioRetreatNetBuffer(NetBuffer, v33, 0);
      if ( v69[0] )
      {
        a = (IN6_ADDR)1uLL;
        v86 = 0LL;
        Ipv6pNotifyRouterInformationChange(v7, v58, &a, 1LL);
      }
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(v59, v58);
      if ( IsEnabledDeviceUsageNoInline && v72[0] )
      {
        a = (IN6_ADDR)1uLL;
        v86 = 0x34C00000000LL;
        Ipv6pNotifyRouterInformationChange(v7, v58, &a, 2LL);
      }
      RtlAcquireWriteLock(v7 + 376, &LockHandle);
      if ( (*(_BYTE *)(v7 + 392) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 2) == 0 )
      {
        v61 = Ipv6pFindPotentialRouterUnderLock(v7, v3[33]);
        if ( v61 )
        {
          if ( !*(_DWORD *)(v61 + 20) )
          {
            *(_DWORD *)(v61 + 16) = 3;
            if ( v29 >= 0xE10 )
              v62 = v29 >> 1;
            else
              v62 = 1800;
            v63 = v77;
            v64 = v62 + v77;
            *(_DWORD *)(v61 + 20) = v62 + v77;
            if ( v64 )
              v10 = v64;
            else
              *(_DWORD *)(v61 + 20) = 1;
            IppTimerUpdateNextExpirationTick(v63, v10);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(v3[1] + 140LL) = 0;
      if ( v31 )
        IppDereferenceNeighbor(v31);
      return;
    }
    v35 = NetBuffer;
    while ( v68 != 3 )
    {
      switch ( v68 )
      {
        case 24:
          *(_QWORD *)&v89 = 0LL;
          v88 = 0LL;
          a = 0LL;
          v42 = NdisGetDataBuffer(v35, v67[0], &v88, 1u, 0);
          v87 = si128;
          v43 = *(_DWORD *)&v87.u.Byte[4 * (((unsigned __int64)*((unsigned __int8 *)v42 + 3) >> 3) & 3)];
          v73 = v43;
          if ( v43 == -1 )
          {
            v33 = v70;
            goto LABEL_146;
          }
          v44 = IppSecondsToTicks(_byteswap_ulong(v42[1]));
          v46 = *(_BYTE *)(v45 + 2);
          v47 = v44;
          if ( v29 > v44 )
            v29 = v44;
          CopyPrefix(&a, v45 + 8, *(unsigned __int8 *)(v45 + 2), 16LL);
          v66 = v47;
          v31 = (volatile signed __int64 *)P;
          IppUpdateAutoConfiguredRoute(v7, (__int64)v76, (__int64)P, (int)&a, v46, v66, v43);
          v33 = v70;
          goto LABEL_147;
        case 25:
          if ( (*(_BYTE *)(v7 + 396) & 0x40) == 0 )
            goto LABEL_146;
          Ipv6pUpdateRDNSS(v7, v35, v76, v77, v69);
          break;
        case 31:
          if ( (*(_BYTE *)(v7 + 396) & 0x40) == 0 )
            goto LABEL_146;
          Ipv6pUpdateDNSSL(v7, v35, v76, (unsigned int)v77, v69);
          break;
        case 38:
          if ( !((Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0
               ? Feature_CLAT_PREF64_FromRA__private_featureState & 1
               : Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline(16LL, v34)) )
            goto LABEL_146;
          v87 = 0LL;
          a = 0LL;
          if ( v67[0] != 16 )
            goto LABEL_146;
          v37 = NdisGetDataBuffer(v35, 0x10u, &v87, 1u, 0);
          v38 = __ROR2__(v37[1], 8);
          if ( (v38 & 7) != 0 )
          {
            switch ( v38 & 7 )
            {
              case 1:
                v39 = 64;
                v40 = 64LL;
                break;
              case 2:
                v39 = 56;
                v40 = 56LL;
                break;
              case 3:
                v39 = 48;
                v40 = 48LL;
                break;
              case 4:
                v39 = 40;
                v40 = 40LL;
                break;
              case 5:
                v39 = 32;
                v40 = 32LL;
                break;
              default:
LABEL_146:
                v31 = (volatile signed __int64 *)P;
LABEL_147:
                NetioAdvanceNetBuffer(v35, v67[0]);
                goto LABEL_148;
            }
          }
          else
          {
            v39 = 96;
            v40 = 96LL;
          }
          CopyPrefix(&a, v37 + 2, v40, 16LL);
          LOBYTE(v41) = v39;
          Ipv6pUpdatePref64(v7, (_DWORD)v76, (unsigned int)&a, v41, v38 & 0xFFF8, v77, (__int64)v72);
          goto LABEL_146;
        default:
          goto LABEL_146;
      }
      v31 = (volatile signed __int64 *)P;
LABEL_148:
      v33 += v67[0];
      v70 = v33;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption(v35, &v68, v67) )
      {
        v3 = v83;
        goto LABEL_150;
      }
    }
    v88 = 0LL;
    v89 = 0LL;
    a = 0LL;
    v48 = (unsigned __int8 *)NdisGetDataBuffer(v35, v67[0], &v88, 1u, 0);
    v49 = v48[2];
    v50 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v48 + 1)));
    v51 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v48 + 2)));
    v75 = v51;
    if ( v29 > v51 )
      v29 = v51;
    CopyPrefix(&a, v48 + 16, v49, 16LL);
    if ( IN6_IS_ADDR_LINKLOCAL(&a) || a.u.Byte[0] == 0xFF )
    {
LABEL_138:
      v33 = v70;
      goto LABEL_146;
    }
    Ipv6pTracePrefixOptionInRouterAdvertisement(v7, (_DWORD)v76, (unsigned int)&a, v49, v50, v75, v48[3]);
    if ( (v48[3] & 0x80u) != 0 && !(unsigned __int8)Ipv6pPrefixCanBeShared(v7, v49) )
      IppUpdateAutoConfiguredRoute(v7, 0LL, v52, (int)&a, v49, v50, v73);
    if ( (v48[3] & 1) != 0 )
      IppUpdateAutoConfiguredRoute(v7, (__int64)v76, (__int64)P, (int)&a, v49, v50, v73);
    if ( !IN6_IS_ADDR_SITELOCAL(&a) )
    {
      v53 = v48[3];
      if ( (v53 & 0x10) != 0 )
      {
        v54 = v48[15];
LABEL_131:
        if ( v54 && v54 <= (unsigned __int8)v49 )
          Ipv6pUpdateSitePrefix(0, (volatile signed __int64 *)v7, (__int64)&a, v54, v50, v75);
        goto LABEL_134;
      }
      if ( (v53 & 0x40) != 0 )
      {
        v54 = *(_BYTE *)(v7 + 450);
        goto LABEL_131;
      }
    }
LABEL_134:
    if ( (v48[3] & 0x40) != 0 )
    {
      if ( v75 <= v50 )
      {
        v55 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 3LL);
        if ( v55 + v49 == 128 )
        {
          if ( (unsigned __int8)Ipv6pPrefixCanBeShared(v7, v49) )
          {
            Ipv6pUpdateSitePrefix(1, (volatile signed __int64 *)v7, (__int64)&a, v49, v50, v56);
          }
          else
          {
            AlignOffset = v56;
            LOBYTE(v56) = v49;
            Ipv6pUpdateAutoConfiguredAddresses(v7, (unsigned int)&a, v56, v50, AlignOffset, v57, (__int64)v76, 12);
          }
        }
        else if ( (byte_140236826 & 1) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v7 + 8),
            v49,
            v55);
        }
      }
      else if ( (byte_140236826 & 1) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v7 + 8),
          v75,
          v50);
      }
    }
    goto LABEL_138;
  }
  if ( v11 == 44 )
  {
    v11 = 27;
    v12 = -536854041;
  }
LABEL_173:
  *(_DWORD *)(v3[1] + 140LL) = -1073741285;
LABEL_174:
  LogIcmpReceiveDrop(
    (__int64)&Ipv6Global,
    134,
    *(_BYTE *)(*(_QWORD *)a.u.Byte + 1LL),
    v11,
    *(_DWORD *)(v3[1] + 140LL),
    v3,
    8,
    v12);
}
