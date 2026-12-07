/*
 * XREFs of Ipv6pHandleRouterAdvertisement
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IN6_IS_ADDR_LINKLOCAL
 *     IN6_IS_ADDR_SITELOCAL
 *     IppDereferenceNeighbor
 *     IppFindOrCreateNeighborUnderLock
 *     IppFragmentPackets
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppScheduleActiveReferenceProcessing
 *     IppSecondsToTicks
 *     IppTimerUpdateNextExpirationTick
 *     IppTraceNeighborDiscovery
 *     IppUpdateAutoConfiguredRoute
 *     IppUpdateInterfaceConfigurationFlags
 *     IppUpdateInterfaceMtuUnderLock
 *     IppUpdateNeighbor
 *     Ipv6AddressScope
 *     Ipv6NotifyPotentialRouterChange
 *     Ipv6pFindPotentialRouterUnderLock
 *     Ipv6pNotifyRouterInformationChange
 *     Ipv6pPrefixCanBeShared
 *     Ipv6pResetAutoConfiguredSettings
 *     Ipv6pTracePrefixOptionInRouterAdvertisement
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdatePref64
 *     Ipv6pUpdateRDNSS
 *     Ipv6pUpdateSitePrefix
 *     LogIcmpReceiveDrop
 *     McTemplateK0qqq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     RtlAcquireWriteLock
 *     RtlAcquireWriteLockAtDpcLevel
 */

void __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r13
  _NET_BUFFER *v4; // r12
  __int64 v5; // rax
  _QWORD *v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rax
  bool v9; // zf
  unsigned int v10; // r15d
  int v11; // edi
  int v12; // r14d
  unsigned __int64 v13; // rbx
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  _QWORD *PotentialRouterUnderLock; // rax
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
  _NET_BUFFER *v34; // r13
  _WORD *v36; // rax
  __int16 v37; // di
  char v38; // bl
  unsigned int v39; // r8d
  _DWORD *v40; // rax
  int v41; // r14d
  unsigned int v42; // eax
  __int64 v43; // rdx
  char v44; // bl
  unsigned int v45; // edi
  unsigned __int8 *v46; // r14
  unsigned int v47; // ebx
  unsigned int v48; // edi
  unsigned int v49; // eax
  __int64 v50; // r8
  unsigned __int8 v51; // al
  unsigned __int8 v52; // r9
  int v53; // ecx
  unsigned int v54; // r8d
  char v55; // r10
  __int64 v56; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v58; // rax
  int v59; // r12d
  unsigned int v60; // r8d
  unsigned int v61; // ecx
  unsigned int v62; // [rsp+28h] [rbp-D8h]
  _WORD v63[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v64; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v65[3]; // [rsp+45h] [rbp-BBh] BYREF
  int v66; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+50h] [rbp-B0h]
  char v68[4]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v69; // [rsp+5Ch] [rbp-A4h]
  unsigned __int8 v70; // [rsp+60h] [rbp-A0h]
  unsigned int v71; // [rsp+64h] [rbp-9Ch]
  _QWORD *v72; // [rsp+68h] [rbp-98h]
  unsigned __int64 v73; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int32 v74; // [rsp+78h] [rbp-88h]
  PNET_BUFFER NetBuffer; // [rsp+80h] [rbp-80h]
  const UCHAR *DataBuffer; // [rsp+88h] [rbp-78h]
  _LIST_ENTRY *v77; // [rsp+90h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v79; // [rsp+B0h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v80; // [rsp+B8h] [rbp-48h] BYREF
  IN6_ADDR a; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v82; // [rsp+E0h] [rbp-20h]
  IN6_ADDR v83; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v84; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v85; // [rsp+108h] [rbp+8h]
  __int128 Storage; // [rsp+118h] [rbp+18h] BYREF
  char v87[32]; // [rsp+128h] [rbp+28h] BYREF

  v2 = a2[1];
  *(_QWORD *)a.u.Byte = a1;
  v3 = a2;
  v79 = a2;
  v65[0] = 0;
  v4 = *(_NET_BUFFER **)(v2 + 8);
  v5 = a2[27];
  v6 = (_QWORD *)a2[3];
  NetBuffer = v4;
  v72 = v6;
  v7 = *(_QWORD *)(v5 + 8);
  Storage = 0LL;
  v64 = 0;
  v63[0] = 0;
  v8 = *(_QWORD *)(v7 + 48);
  v68[0] = 0;
  v70 = *(_BYTE *)(v8 + 2);
  P = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
  v9 = (v3[23] & 8) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v80, 0, sizeof(v80));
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
  if ( Ipv6AddressScope((const UCHAR *)v6) != ScopeLevelLink )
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
  v77 = (_LIST_ENTRY *)v3[28];
  DataBuffer = 0LL;
  v71 = 0;
  v11 = 44;
  v12 = -536850433;
  *(_QWORD *)v83.u.Byte = NdisGetDataBuffer(v4, 0x10u, &Storage, 1u, 0);
  v69 = 16;
  NetioAdvanceNetBuffer(v4, 0x10u);
  v13 = *(unsigned __int8 *)(*(_QWORD *)v83.u.Byte + 5LL);
  LOWORD(v66) = __ROR2__(*(_WORD *)(*(_QWORD *)v83.u.Byte + 6LL), 8);
  v74 = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)v83.u.Byte + 8LL));
  if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v4, (__int64)&v64, (__int64)v63) )
  {
    goto LABEL_47;
  }
  while ( v64 != 1 )
  {
    switch ( v64 )
    {
      case 3:
        v84 = 0LL;
        v85 = 0LL;
        if ( v63[0] != 32 )
        {
          v11 = 23;
          v12 = -536854047;
          goto LABEL_47;
        }
        if ( *((_BYTE *)NdisGetDataBuffer(v4, 0x20u, &v84, 1u, 0) + 2) > 0x80u )
        {
          v11 = 23;
          v12 = -536854046;
          goto LABEL_47;
        }
        break;
      case 5:
        v73 = 0LL;
        if ( v63[0] != 8 )
        {
          v11 = 22;
          v12 = -536854048;
          goto LABEL_47;
        }
        v71 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v4, 8u, &v73, 1u, 0) + 1));
        break;
      case 24:
        v84 = 0LL;
        *(_QWORD *)&v85 = 0LL;
        if ( v63[0] > 0x18u )
        {
          v11 = 24;
          v12 = -536854045;
          goto LABEL_47;
        }
        v14 = *((_BYTE *)NdisGetDataBuffer(v4, v63[0], &v84, 1u, 0) + 2);
        if ( v14 > 0x80u || v14 > 0x40u && v63[0] < 0x18u || v14 && v63[0] < 0x10u )
        {
          v11 = 24;
          v12 = -536854044;
          goto LABEL_47;
        }
        break;
      case 25:
        if ( (*(_BYTE *)(v7 + 396) & 0x40) != 0 && (v63[0] < 0x18u || ((LOBYTE(v63[0]) - 8) & 0xF) != 0) )
        {
          v11 = 25;
          v12 = -536854043;
          goto LABEL_47;
        }
        break;
      default:
        if ( v64 == 31 && (*(_BYTE *)(v7 + 396) & 0x40) != 0 && v63[0] < 0x10u )
        {
          v11 = 26;
          v12 = -536854042;
          goto LABEL_47;
        }
        break;
    }
LABEL_41:
    NetioAdvanceNetBuffer(v4, v63[0]);
    v69 += v63[0];
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v4, (__int64)&v64, (__int64)v63) )
    {
      goto LABEL_47;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 0x210) != 0x10 || !v70 )
  {
    goto LABEL_41;
  }
  if ( v63[0] == v70 + 2LL )
  {
    NetioAdvanceNetBuffer(v4, 2u);
    v69 += 2;
    v63[0] -= 2;
    DataBuffer = (const UCHAR *)NdisGetDataBuffer(v4, v63[0], v87, 1u, 0);
    goto LABEL_41;
  }
  v11 = 21;
  v12 = -536854049;
LABEL_47:
  NetioRetreatNetBuffer(v4, v69, 0);
  if ( v4->DataLength == v69 )
  {
    if ( v11 != 44 )
    {
      goto LABEL_173;
    }
    if ( (unk_140236828 & 0x10) != 0 )
    {
      IppTraceNeighborDiscovery(v7, v72, **(const void ***)(v3[27] + 16LL), 18);
    }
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
      PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v7, (_QWORD *)v3[33]);
      if ( !PotentialRouterUnderLock )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = -536854040;
        *(_DWORD *)(v3[1] + 140LL) = 0;
        v11 = 37;
        goto LABEL_174;
      }
      v9 = *((_DWORD *)PotentialRouterUnderLock + 6) == 5;
      v17 = PotentialRouterUnderLock + 2;
      *((_BYTE *)PotentialRouterUnderLock + 28) = 1;
      if ( !v9 )
      {
        *((_DWORD *)PotentialRouterUnderLock + 6) = 5;
        Ipv6NotifyPotentialRouterChange(v7, (__int64)PotentialRouterUnderLock);
      }
    }
    v18 = (unsigned __int16)v66;
    updated = 0LL;
    v73 = (unsigned __int64)P / 0x2710 / 0x1F4;
    RtlAcquireWriteLockAtDpcLevel(v7 + 296, &v80);
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock((_QWORD *)v7, v77, v72, 1);
    P = NeighborUnderLock;
    if ( NeighborUnderLock )
    {
      *((_BYTE *)NeighborUnderLock + 81) |= 2u;
      updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, DataBuffer, 0, 1, 0);
    }
    if ( v71 >= 0x500 )
    {
      v21 = v77;
      if ( v71 <= LODWORD(v77[2].Blink->Blink) )
      {
        HIDWORD(v77[5].Blink) = v71;
        IppUpdateInterfaceMtuUnderLock((__int64)v21->Blink);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
    v22 = *(_BYTE *)(v7 + 393);
    if ( (v22 & 4) != 0 )
    {
      *(_BYTE *)(v7 + 393) = v22 & 0xFB;
      Ipv6pResetAutoConfiguredSettings((_BYTE *)v7, 8u, 11);
    }
    IppUpdateInterfaceConfigurationFlags((int *)v7, (unsigned __int8)v13 >> 7, (v13 & 0x40) != 0, 1, 0);
    if ( ((_WORD)v66 || (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 2) == 0) && *(_DWORD *)v17 < 3u )
    {
      *v17 = 0LL;
    }
    IppScheduleActiveReferenceProcessing(v7, 0LL, 1, 1, 2);
    if ( v74 && v74 != *(_DWORD *)(v7 + 432) )
    {
      v23 = v74;
      *(_DWORD *)(v7 + 432) = v74;
      *(_DWORD *)(v7 + 436) = IppNeighborReachableTicks(v23);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( updated )
    {
      IppFragmentPackets((__int64)&Ipv6Global, updated);
    }
    v24 = *(_QWORD *)v83.u.Byte;
    v25 = *(_BYTE *)(*(_QWORD *)v83.u.Byte + 4LL);
    if ( v25 )
    {
      *(_BYTE *)(v7 + 448) = v25;
    }
    v26 = *(_DWORD *)(v24 + 12);
    if ( v26 )
    {
      *(_DWORD *)(v7 + 440) = IppMillisecondsToTicks(_byteswap_ulong(v26));
    }
    v27 = IppSecondsToTicks(v18);
    si128 = (IN6_ADDR)_mm_load_si128((const __m128i *)&_xmm);
    v29 = v27;
    a = si128;
    v30 = *(_DWORD *)&a.u.Byte[4 * ((v13 >> 3) & 3)];
    if ( v30 == -1 )
    {
      v30 = 256;
    }
    v31 = (volatile signed __int64 *)P;
    v69 = v30;
    IppUpdateAutoConfiguredRoute(v7, (__int64)v72, (__int64)P, (__int64)&in6addr_any, 0, v27, v30);
    v32 = NetBuffer;
    v66 = 16;
    v33 = 16;
    NetioAdvanceNetBuffer(NetBuffer, 0x10u);
    if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v32, (__int64)&v64, (__int64)v63) )
    {
LABEL_150:
      NetioRetreatNetBuffer(NetBuffer, v33, 0);
      if ( v65[0] )
      {
        a = (IN6_ADDR)1uLL;
        v82 = 0LL;
        Ipv6pNotifyRouterInformationChange(v7, v56, (__int64)&a, 1);
      }
      if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline && v68[0] )
      {
        a = (IN6_ADDR)1uLL;
        v82 = 0x34C00000000LL;
        Ipv6pNotifyRouterInformationChange(v7, v56, (__int64)&a, 2);
      }
      RtlAcquireWriteLock(v7 + 376, &LockHandle);
      if ( (*(_BYTE *)(v7 + 392) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 2) == 0 )
      {
        v58 = Ipv6pFindPotentialRouterUnderLock(v7, (_QWORD *)v3[33]);
        if ( v58 )
        {
          if ( !*((_DWORD *)v58 + 5) )
          {
            *((_DWORD *)v58 + 4) = 3;
            if ( v29 >= 0xE10 )
            {
              v59 = v29 >> 1;
            }
            else
            {
              v59 = 1800;
            }
            v60 = v73;
            v61 = v59 + v73;
            *((_DWORD *)v58 + 5) = v59 + v73;
            if ( v61 )
            {
              v10 = v61;
            }
            else
            {
              *((_DWORD *)v58 + 5) = 1;
            }
            IppTimerUpdateNextExpirationTick(v60, v10);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_DWORD *)(v3[1] + 140LL) = 0;
      if ( v31 )
      {
        IppDereferenceNeighbor(v31);
      }
      return;
    }
    v34 = NetBuffer;
    while ( v64 != 3 )
    {
      switch ( v64 )
      {
        case 24:
          *(_QWORD *)&v85 = 0LL;
          v84 = 0LL;
          a = 0LL;
          v40 = NdisGetDataBuffer(v34, v63[0], &v84, 1u, 0);
          v83 = si128;
          v41 = *(_DWORD *)&v83.u.Byte[4 * (((unsigned __int64)*((unsigned __int8 *)v40 + 3) >> 3) & 3)];
          v69 = v41;
          if ( v41 == -1 )
          {
            v33 = v66;
            goto LABEL_146;
          }
          v42 = IppSecondsToTicks(_byteswap_ulong(v40[1]));
          v44 = *(_BYTE *)(v43 + 2);
          v45 = v42;
          if ( v29 > v42 )
          {
            v29 = v42;
          }
          CopyPrefix((__int64)&a, v43 + 8, *(unsigned __int8 *)(v43 + 2), 0x10u);
          v62 = v45;
          v31 = (volatile signed __int64 *)P;
          IppUpdateAutoConfiguredRoute(v7, (__int64)v72, (__int64)P, (__int64)&a, v44, v62, v41);
          v33 = v66;
          goto LABEL_147;
        case 25:
          if ( (*(_BYTE *)(v7 + 396) & 0x40) == 0 )
          {
            goto LABEL_146;
          }
          Ipv6pUpdateRDNSS(v7, v34, (__int64)v72, v73, v65);
          break;
        case 31:
          if ( (*(_BYTE *)(v7 + 396) & 0x40) == 0 )
          {
            goto LABEL_146;
          }
          Ipv6pUpdateDNSSL(v7, v34, v72, v73, v65);
          break;
        case 38:
          if ( !((Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0
               ? Feature_CLAT_PREF64_FromRA__private_featureState & 1
               : Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline()) )
          {
            goto LABEL_146;
          }
          v83 = 0LL;
          a = 0LL;
          if ( v63[0] != 16 )
          {
            goto LABEL_146;
          }
          v36 = NdisGetDataBuffer(v34, 0x10u, &v83, 1u, 0);
          v37 = __ROR2__(v36[1], 8);
          if ( (v37 & 7) != 0 )
          {
            switch ( v37 & 7 )
            {
              case 1:
                v38 = 64;
                v39 = 64;
                break;
              case 2:
                v38 = 56;
                v39 = 56;
                break;
              case 3:
                v38 = 48;
                v39 = 48;
                break;
              case 4:
                v38 = 40;
                v39 = 40;
                break;
              case 5:
                v38 = 32;
                v39 = 32;
                break;
              default:
LABEL_146:
                v31 = (volatile signed __int64 *)P;
LABEL_147:
                NetioAdvanceNetBuffer(v34, v63[0]);
                goto LABEL_148;
            }
          }
          else
          {
            v38 = 96;
            v39 = 96;
          }
          CopyPrefix((__int64)&a, (__int64)(v36 + 2), v39, 0x10u);
          Ipv6pUpdatePref64(v7, (__int64)v72, (__int64)&a, v38, v37 & 0xFFF8, v73, v68);
          goto LABEL_146;
        default:
          goto LABEL_146;
      }
      v31 = (volatile signed __int64 *)P;
LABEL_148:
      v33 += v63[0];
      v66 = v33;
      if ( !(unsigned __int8)NetioPhParseIpv6TlvNdOption((__int64)v34, (__int64)&v64, (__int64)v63) )
      {
        v3 = v79;
        goto LABEL_150;
      }
    }
    v84 = 0LL;
    v85 = 0LL;
    a = 0LL;
    v46 = (unsigned __int8 *)NdisGetDataBuffer(v34, v63[0], &v84, 1u, 0);
    v47 = v46[2];
    v48 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v46 + 1)));
    v49 = IppSecondsToTicks(_byteswap_ulong(*((_DWORD *)v46 + 2)));
    v71 = v49;
    if ( v29 > v49 )
    {
      v29 = v49;
    }
    CopyPrefix((__int64)&a, (__int64)(v46 + 16), v47, 0x10u);
    if ( IN6_IS_ADDR_LINKLOCAL(&a) || a.u.Byte[0] == 0xFF )
    {
LABEL_138:
      v33 = v66;
      goto LABEL_146;
    }
    Ipv6pTracePrefixOptionInRouterAdvertisement(v7, (__int64)v72, (__int64)&a, v47, v48, v71, v46[3]);
    if ( (v46[3] & 0x80u) != 0 && !Ipv6pPrefixCanBeShared(v7, v47) )
    {
      IppUpdateAutoConfiguredRoute(v7, 0LL, v50, (__int64)&a, v47, v48, v69);
    }
    if ( (v46[3] & 1) != 0 )
    {
      IppUpdateAutoConfiguredRoute(v7, (__int64)v72, (__int64)P, (__int64)&a, v47, v48, v69);
    }
    if ( !IN6_IS_ADDR_SITELOCAL(&a) )
    {
      v51 = v46[3];
      if ( (v51 & 0x10) != 0 )
      {
        v52 = v46[15];
LABEL_131:
        if ( v52 && v52 <= (unsigned __int8)v47 )
        {
          Ipv6pUpdateSitePrefix(0, (volatile signed __int64 *)v7, (__int64)&a, v52, v48, v71);
        }
        goto LABEL_134;
      }
      if ( (v51 & 0x40) != 0 )
      {
        v52 = *(_BYTE *)(v7 + 450);
        goto LABEL_131;
      }
    }
LABEL_134:
    if ( (v46[3] & 0x40) != 0 )
    {
      if ( v71 <= v48 )
      {
        v53 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 3LL);
        if ( v53 + v47 == 128 )
        {
          if ( Ipv6pPrefixCanBeShared(v7, v47) )
          {
            Ipv6pUpdateSitePrefix(1, (volatile signed __int64 *)v7, (__int64)&a, v47, v48, v54);
          }
          else
          {
            Ipv6pUpdateAutoConfiguredAddresses(v7, &a, v47, v48, v54, v55, v72, 12);
          }
        }
        else if ( (unk_140236826 & 1) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INVALID_ROUTER_ADVERTISEMENT_PREFIX_LENGTH,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v7 + 8),
            v47,
            v53);
        }
      }
      else if ( (unk_140236826 & 1) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INVALID_ROUTER_ADVERTISEMENT_LIFETIMES,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(v7 + 8),
          v71,
          v48);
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
