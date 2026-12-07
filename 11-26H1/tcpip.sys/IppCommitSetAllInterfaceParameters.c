/*
 * XREFs of IppCommitSetAllInterfaceParameters
 * Callers:
 *     IpSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppDereferenceInterface
 *     IppHandlePrefixSharingChanged
 *     IppInterfaceBwQueryParameters
 *     IppInvalidateDestinationCache
 *     IppIsRouterDiscoveryEnabled
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppResetAutoConfiguredSettings
 *     IppScheduleWolWorkItem
 *     IppSecondsToTicks
 *     IppSetInterfaceMtuAtDpc
 *     IppStartRouterDiscovery
 *     IppStopRouterDiscovery
 *     IppUpdateFlPacketFilter
 *     IppUpdateInterface
 *     IppUpdateNetworkCategoryState
 *     IppUpdateZoneIndices
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableWriteLock
 *     RtlAcquireWriteLock
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  char v4; // r15
  unsigned int v5; // esi
  char v6; // al
  char v7; // al
  int v8; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // cl
  char v14; // al
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rdx
  char v18; // cl
  char v19; // cl
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // r9
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  _BYTE *v30; // r14
  _BYTE *v31; // rsi
  char v32; // al
  __int64 v33; // rcx
  int v34; // ecx
  char v35; // al
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  const EVENT_DESCRIPTOR *v39; // rdx
  int v40; // r9d
  int v41; // r8d
  int v42; // edx
  __int64 v43; // rdx
  __int64 v44; // r8
  bool v45; // zf
  char v46; // r9
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  char v50; // al
  char v51; // al
  __int64 v52; // rcx
  char v53; // al
  char v54; // al
  char v55; // al
  char v56; // al
  char v57; // al
  char v58; // dl
  unsigned int updated; // eax
  char v60; // dl
  unsigned int v61; // eax
  char v62; // dl
  int IsEnabledDeviceUsageNoInline; // eax
  char v64; // al
  char v65; // cl
  __int64 result; // rax
  __int64 v67; // [rsp+70h] [rbp-90h] BYREF
  __m128i Buf2; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+94h] [rbp-6Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v72; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v73; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v74; // [rsp+E8h] [rbp-18h]
  __int128 v75; // [rsp+F8h] [rbp-8h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 56);
  LOWORD(v67) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v72, 0, sizeof(v72));
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  if ( v1 )
  {
    Buf2 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    if ( !memcmp((const void *)(v1 + 192), &Buf2, 0x10uLL) )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      BYTE1(v67) = (int)IppInterfaceBwQueryParameters(
                          (__int128 *)(v1 + 192),
                          *(_QWORD *)(v2 + 16),
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL),
                          (__int64)&v73) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
    {
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 832LL, &v72);
    }
  }
  else
  {
    v4 = 0;
  }
  RtlAcquireWriteLock(v2 + 376, &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    if ( (*(_BYTE *)(v2 + 393) & 8) != 0 )
    {
      IppStartRouterDiscovery(v2);
    }
    v5 = 0;
    goto LABEL_157;
  }
  v6 = *(_BYTE *)(v1 + 8);
  if ( v6 != -1 )
  {
    *(_BYTE *)(v2 + 393) = (v6 != 0 ? 0x40 : 0) | *(_BYTE *)(v2 + 393) & 0xBF;
  }
  v7 = *(_BYTE *)(v1 + 9);
  if ( v7 != -1 )
  {
    *(_BYTE *)(v2 + 393) = (v7 != 0 ? 0x10 : 0) | *(_BYTE *)(v2 + 393) & 0xEF;
  }
  v8 = *(_DWORD *)(v1 + 20);
  if ( v8 != -1 )
  {
    *(_DWORD *)(v2 + 408) = v8;
  }
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
  if ( ((v10 & 8) != 0) != IsRouterDiscoveryEnabled )
  {
    if ( (v10 & 8) != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
      *(_BYTE *)(v2 + 393) &= ~8u;
      IppStopRouterDiscovery((_QWORD *)v2);
      IppResetAutoConfiguredSettings((_BYTE *)v2, 0, 21);
    }
    else
    {
      *(_BYTE *)(v2 + 393) = v10 | 8;
      IppStartRouterDiscovery(v2);
    }
  }
  LOBYTE(v10) = *(_BYTE *)v1;
  IppUpdateInterface(
    v2,
    0xFFFFFFFFLL,
    v10,
    *(_BYTE *)(v1 + 12),
    *(_BYTE *)(v1 + 10),
    *(_BYTE *)(v1 + 11),
    *(_BYTE *)(v1 + 1),
    *(_BYTE *)(v1 + 3),
    *(_BYTE *)(v1 + 4),
    *(_BYTE *)(v1 + 236),
    *(_BYTE *)(v1 + 2),
    *(_BYTE *)(v1 + 5),
    255,
    -1);
  v13 = *(_BYTE *)(v1 + 6);
  if ( v13 != -1 )
  {
    v14 = *(_BYTE *)(v2 + 393);
    if ( v13 )
    {
      *(_BYTE *)(v2 + 393) = v14 | 0x20;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 296));
      IppRecomputeMetric(v2);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 304));
    }
    else
    {
      v15 = *(_QWORD *)v2;
      *(_BYTE *)(v2 + 393) = v14 & 0xDF;
      *(_DWORD *)(v2 + 400) = *(_DWORD *)(v1 + 28);
      IppInvalidateDestinationCache(v15, v11, v12);
      IppNotifyInterfaceChange(v2, 0, 0, 0LL, 9u);
    }
  }
  v16 = *(_BYTE *)(v1 + 7);
  if ( v16 != -1 )
  {
    *(_BYTE *)(v2 + 393) = (v16 != 0 ? 0x80 : 0) | *(_BYTE *)(v2 + 393) & 0x7F;
  }
  v17 = *(unsigned int *)(v1 + 24);
  if ( (_DWORD)v17 != -1 )
  {
    v18 = 2 * v17;
    v17 = (unsigned int)((int)v17 >> 1);
    v19 = *(_BYTE *)(v2 + 394) ^ (*(_BYTE *)(v2 + 394) ^ v18) & 2;
    LOBYTE(v17) = v19 ^ (v19 ^ v17) & 1;
    *(_BYTE *)(v2 + 394) = v17;
  }
  v20 = *(_DWORD *)(v1 + 32);
  if ( v20 )
  {
    *(_DWORD *)(v2 + 432) = v20;
    *(_DWORD *)(v2 + 436) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
  }
  v21 = *(_DWORD *)(v1 + 40);
  v22 = 0xFFFFFFFFLL;
  if ( v21 )
  {
    if ( v21 == -1 )
    {
      *(_DWORD *)(v2 + 444) = -1;
    }
    else
    {
      *(_DWORD *)(v2 + 444) = IppMillisecondsToTicks(v21, v17, v12, 0xFFFFFFFFLL);
    }
  }
  v23 = *(_DWORD *)(v1 + 36);
  if ( v23 )
  {
    *(_DWORD *)(v2 + 440) = IppMillisecondsToTicks(v23, v17, v12, v22);
  }
  v24 = *(_DWORD *)(v1 + 44);
  if ( v24 != (_DWORD)v22 )
  {
    *(_DWORD *)(v2 + 484) = v24;
  }
  v25 = *(_DWORD *)(v1 + 216);
  if ( v25 )
  {
    *(_DWORD *)(v2 + 492) = IppMillisecondsToTicks(v25);
  }
  v26 = *(_DWORD *)(v1 + 52);
  if ( v26 != (_DWORD)v22 )
  {
    *(_DWORD *)(v2 + 532) = IppMillisecondsToTicks(v26);
  }
  IppUpdateZoneIndices(v2, v1 + 56);
  v28 = *(unsigned int *)(v1 + 120);
  if ( (_DWORD)v28 )
  {
    IppSetInterfaceMtuAtDpc((KSPIN_LOCK *)v2, v28);
  }
  if ( *(_DWORD *)(v1 + 124) != -1 )
  {
    *(_BYTE *)(v2 + 450) = *(_BYTE *)(v1 + 124);
  }
  if ( *(_DWORD *)(v1 + 128) != -1 )
  {
    *(_BYTE *)(v2 + 449) = *(_BYTE *)(v1 + 128);
  }
  if ( *(_DWORD *)(v1 + 132) != -1 )
  {
    *(_BYTE *)(v2 + 448) = *(_BYTE *)(v1 + 132);
  }
  LOBYTE(v28) = *(_BYTE *)(v1 + 152);
  if ( (_BYTE)v28 != 0xFF )
  {
    v27 = *(unsigned __int8 *)(v2 + 395);
    if ( (*(_BYTE *)(v2 + 395) & 1) != (*(_BYTE *)(v1 + 152) != 0) )
    {
      v29 = *(_QWORD *)v2;
      Buf2 = 0uLL;
      v69 = 0;
      LOBYTE(v27) = ((_BYTE)v28 != 0) | v27 & 0xFE;
      v70 = 152;
      *(_BYTE *)(v2 + 395) = v27;
      IppInvalidateDestinationCache(v29, v28, v27);
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, !(*(_BYTE *)(v2 + 395) & 1) + 13);
    }
  }
  if ( *(_DWORD *)(v1 + 184) != -1 )
  {
    *(_BYTE *)(v2 + 395) ^= (*(_BYTE *)(v2 + 395) ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
  }
  LOBYTE(v28) = *(_BYTE *)(v1 + 165);
  v30 = (_BYTE *)(v2 + 395);
  if ( (_BYTE)v28 == 0xFF )
  {
    v31 = (_BYTE *)(v2 + 395);
  }
  else
  {
    v31 = (_BYTE *)(v2 + 395);
    v27 = *(unsigned __int8 *)(v2 + 395);
    if ( ((*(unsigned __int8 *)(v2 + 395) >> 4) & 1) != ((_BYTE)v28 != 0) )
    {
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 165;
      *v31 = ((_BYTE)v28 != 0 ? 0x10 : 0) | v27 & 0xEF;
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 16 - ((_BYTE)v28 != 0));
    }
  }
  v32 = *(_BYTE *)(v1 + 221);
  if ( v32 != -1 )
  {
    if ( *(_BYTE *)(v2 + 414) != v32 )
    {
      v33 = *(_QWORD *)v2;
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 221;
      *(_BYTE *)(v2 + 414) = v32;
      IppInvalidateDestinationCache(v33, v28, v27);
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 21 - (*(_BYTE *)(v2 + 414) != 0));
    }
    v31 = (_BYTE *)(v2 + 395);
  }
  v34 = *(_DWORD *)(v1 + 156);
  if ( v34 == -1 )
  {
    v30 = v31;
  }
  else
  {
    *(_DWORD *)(v2 + 772) = IppSecondsToTicks(v34);
  }
  v35 = *(_BYTE *)(v1 + 160);
  if ( v35 != -1 )
  {
    *v30 = (v35 != 0 ? 2 : 0) | *v30 & 0xFD;
  }
  LOBYTE(v27) = *(_BYTE *)(v1 + 161);
  v5 = 0;
  if ( (_BYTE)v27 != 0xFF )
  {
    v36 = (unsigned __int8)*v30;
    if ( (((unsigned __int8)*v30 >> 3) & 1) != (*(_BYTE *)(v1 + 161) != 0) )
    {
      v37 = *(_QWORD *)v2;
      LOBYTE(v27) = -(char)v27;
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 161;
      LOBYTE(v36) = ((_BYTE)v27 != 0 ? 8 : 0) | v36 & 0xF7;
      *v30 = v36;
      IppInvalidateDestinationCache(v37, v36, v27);
      if ( (*v30 & 8) != 0 )
      {
        if ( !dword_14022C424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (unk_140236823 & 0x40) == 0 )
        {
          goto LABEL_84;
        }
        v39 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_SET_V1;
      }
      else
      {
        if ( !dword_14022C424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (unk_140236823 & 0x40) == 0 )
        {
          goto LABEL_84;
        }
        v39 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_RESET_V1;
      }
      McTemplateK0qsq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v39,
        v38,
        *(_DWORD *)(v2 + 8),
        *(const char **)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
        **(_DWORD **)v2);
LABEL_84:
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 18 - ((*v30 & 8) != 0));
    }
  }
  v40 = *(_DWORD *)(v1 + 188);
  v41 = *(_DWORD *)(v1 + 168);
  v42 = *(_DWORD *)(v1 + 16);
  Buf2 = *(__m128i *)(v1 + 192);
  IppUpdateNetworkCategoryState(v2, v42, v41, v40, &Buf2, v4, &v67);
  LOBYTE(v44) = *(_BYTE *)(v1 + 162);
  if ( (_BYTE)v44 == 0xFF
    || (v43 = *(unsigned __int8 *)(v2 + 412), ((*(unsigned __int8 *)(v2 + 412) >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0))
    || (LOBYTE(v43) = ((_BYTE)v44 != 0 ? 8 : 0) | v43 & 0xF7,
        v45 = *(_DWORD *)(v2 + 56) == 3,
        *(_BYTE *)(v2 + 412) = v43,
        !v45)
    || (v43 & 1) == ((v43 & 8) != 0) )
  {
    LOBYTE(v44) = v67;
  }
  else
  {
    *(_BYTE *)(v2 + 412) = v43 ^ (v43 ^ ((unsigned __int8)v43 >> 3)) & 1;
    LOBYTE(v44) = v67 | 2;
  }
  v46 = *(_BYTE *)(v1 + 163);
  if ( v46 != -1 )
  {
    v43 = *(unsigned __int8 *)(v2 + 412);
    if ( ((*(unsigned __int8 *)(v2 + 412) >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
    {
      LOBYTE(v43) = (v46 != 0 ? 2 : 0) | v43 & 0xFD;
      *(_BYTE *)(v2 + 412) = v43;
      if ( (v43 & 4) != 0 )
      {
        LOBYTE(v44) = v44 | 4;
      }
    }
  }
  if ( (_BYTE)v44 )
  {
    v5 = IppScheduleWolWorkItem(v2, 0LL, v44);
  }
  v47 = *(_DWORD *)(v1 + 208);
  if ( v47 != -1 )
  {
    if ( (unk_14023682B & 8) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
        &MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 8),
        **(_DWORD **)v2,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        *(_DWORD *)(v2 + 404),
        v47);
    }
    v48 = *(_DWORD *)(v2 + 404);
    v49 = *(_DWORD *)(v1 + 208);
    if ( v49 != v48 && (v49 == 4 && v48 == 3 || v49 == 3 && v48 == 4) )
    {
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 208;
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 0x1Cu);
    }
    *(_DWORD *)(v2 + 404) = *(_DWORD *)(v1 + 208);
  }
  v50 = *(_BYTE *)(v1 + 212);
  if ( v50 != -1 )
  {
    *v30 = (v50 != 0 ? 0x80 : 0) | *v30 & 0x7F;
  }
  v51 = *(_BYTE *)(v1 + 220);
  if ( v51 != -1 )
  {
    *(_BYTE *)(v2 + 396) = (v51 != 0) | *(_BYTE *)(v2 + 396) & 0xFE;
    IppHandlePrefixSharingChanged((_BYTE *)v2);
  }
  if ( *(_DWORD *)(v1 + 224) != -1 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) && (unk_140236829 & 1) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_FORWARDING_TAG_CHANGED,
        &MICROSOFT_TCPIP_PROVIDER,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        **(_DWORD **)v2,
        *(_DWORD *)(v2 + 8),
        *(_DWORD *)(v2 + 1012),
        *(_DWORD *)(v1 + 224));
    }
    v52 = *(_QWORD *)v2;
    *(_DWORD *)(v2 + 1012) = *(_DWORD *)(v1 + 224);
    IppInvalidateDestinationCache(v52, v43, v44);
  }
  v53 = *(_BYTE *)(v1 + 228);
  if ( v53 != -1 )
  {
    *(_BYTE *)(v2 + 396) = (v53 != 0 ? 0x10 : 0) | *(_BYTE *)(v2 + 396) & 0xEF;
  }
  v54 = *(_BYTE *)(v1 + 229);
  if ( v54 != -1 )
  {
    *(_BYTE *)(v2 + 396) = (v54 != 0 ? 0x20 : 0) | *(_BYTE *)(v2 + 396) & 0xDF;
  }
  v55 = *(_BYTE *)(v1 + 230);
  if ( v55 != -1 )
  {
    *(_BYTE *)(v2 + 396) = (v55 != 0 ? 0x40 : 0) | *(_BYTE *)(v2 + 396) & 0xBF;
  }
  v56 = *(_BYTE *)(v1 + 231);
  if ( v56 != -1 )
  {
    *(_BYTE *)(v2 + 396) = (v56 != 0 ? 0x80 : 0) | *(_BYTE *)(v2 + 396) & 0x7F;
  }
  v57 = *(_BYTE *)(v1 + 232);
  if ( v57 != -1 )
  {
    *(_BYTE *)(v2 + 397) = (v57 != 0) | *(_BYTE *)(v2 + 397) & 0xFE;
  }
  v58 = *(_BYTE *)(v1 + 233);
  if ( v58 == -1 || ((*(unsigned __int8 *)(v2 + 397) >> 1) & 1) == (*(_BYTE *)(v1 + 233) != 0) )
  {
    goto LABEL_137;
  }
  *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFD | (v58 != 0 ? 2 : 0);
  if ( v58 )
  {
    updated = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
  }
  else
  {
    v45 = (*(_DWORD *)(v2 + 420))-- == 1;
    v5 = 0;
    if ( !v45 )
    {
      goto LABEL_135;
    }
    updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
  }
  v5 = updated;
LABEL_135:
  if ( v5 == 259 )
  {
    v5 = 0;
  }
LABEL_137:
  v60 = *(_BYTE *)(v1 + 234);
  if ( v60 != -1 && ((*(unsigned __int8 *)(v2 + 397) >> 2) & 1) != (*(_BYTE *)(v1 + 234) != 0) )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFB | (v60 != 0 ? 4 : 0);
    v61 = v60
        ? IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL)
        : IppRemoveFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
    v5 = v61;
    if ( v61 == 259 )
    {
      v5 = 0;
    }
  }
  v62 = *(_BYTE *)(v1 + 235);
  if ( v62 != -1 && ((*(unsigned __int8 *)(v2 + 397) >> 3) & 1) != (*(_BYTE *)(v1 + 235) != 0) )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xF7 | (v62 != 0 ? 8 : 0);
    v5 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
    if ( v5 == 259 )
    {
      v5 = 0;
    }
  }
  if ( BYTE1(v67) )
  {
    *(_OWORD *)(v2 + 944) = v73;
    *(_OWORD *)(v2 + 960) = v74;
    *(_OWORD *)(v2 + 976) = v75;
  }
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)(a1 + 40) >= 0xF8u )
    {
      v64 = *(_BYTE *)(v1 + 240);
      if ( v64 != -1 )
      {
        v65 = *(_BYTE *)(v2 + 397) & 0xBF;
        Buf2 = 0uLL;
        v69 = 0;
        v70 = 240;
        *(_BYTE *)(v2 + 397) = (v64 != 0 ? 0x40 : 0) | v65;
        IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 0x1Bu);
      }
    }
  }
LABEL_157:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
  {
    KeReleaseInStackQueuedSpinLock(&v72);
  }
  IppDereferenceInterface((PVOID)v2);
  result = v5;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
