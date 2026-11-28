/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x140086F50
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x140086EF0 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppNeighborReachableTicks @ 0x14001B488 (IppNeighborReachableTicks.c)
 *     IppMillisecondsToTicks @ 0x14001B820 (IppMillisecondsToTicks.c)
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IppRecomputeMetric @ 0x140022768 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1400CE190 (IppIsRouterDiscoveryEnabled.c)
 *     RtlAcquireScalableWriteLock @ 0x1400D0A90 (RtlAcquireScalableWriteLock.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppUpdateZoneIndices @ 0x1401145CC (IppUpdateZoneIndices.c)
 *     IppSetInterfaceMtuAtDpc @ 0x140116CE4 (IppSetInterfaceMtuAtDpc.c)
 *     IppUpdateNetworkCategoryState @ 0x140117FF8 (IppUpdateNetworkCategoryState.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     IppScheduleWolWorkItem @ 0x14012393C (IppScheduleWolWorkItem.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x140128554 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppInterfaceBwQueryParameters @ 0x140129B2C (IppInterfaceBwQueryParameters.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x140188F84 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x140188FB8 (IppAddFlPromiscuousReference.c)
 *     IppHandlePrefixSharingChanged @ 0x1401893E0 (IppHandlePrefixSharingChanged.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x140189E98 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppUpdateFlPacketFilter @ 0x14018A3A0 (IppUpdateFlPacketFilter.c)
 *     IppStopRouterDiscovery @ 0x14019509C (IppStopRouterDiscovery.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __m128i *v1; // rdi
  __int64 v2; // rbx
  char v4; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // esi
  __int8 v8; // al
  __int8 v9; // al
  __int32 v10; // eax
  char IsRouterDiscoveryEnabled; // al
  char v12; // r8
  __int64 v13; // rdx
  int v14; // r8d
  __int8 v15; // cl
  char v16; // al
  __int64 v17; // rcx
  __int8 v18; // al
  int v19; // edx
  char v20; // cl
  __int32 v21; // eax
  unsigned int v22; // ecx
  int v23; // r9d
  unsigned int v24; // ecx
  __int32 v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rcx
  _BYTE *v31; // r14
  _BYTE *v32; // rsi
  __int8 v33; // al
  __int64 v34; // rcx
  __int8 v35; // al
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // r8d
  void *v39; // rdx
  int v40; // r9d
  int v41; // r8d
  int v42; // edx
  __int64 v43; // rdx
  __int64 v44; // r8
  bool v45; // zf
  __int8 v46; // r9
  int v47; // ecx
  __int32 v48; // eax
  __int8 v49; // al
  __int8 v50; // al
  __int64 v51; // rcx
  __int8 v52; // al
  __int8 v53; // al
  __int8 v54; // al
  __int8 v55; // al
  __int8 v56; // al
  __int8 v57; // dl
  unsigned int updated; // eax
  __int8 v59; // dl
  unsigned int v60; // eax
  __int8 v61; // dl
  int IsEnabledDeviceUsageNoInline; // eax
  __int8 v63; // al
  char v64; // cl
  __int64 result; // rax
  __int64 v66; // [rsp+38h] [rbp-C8h]
  __int64 v67; // [rsp+70h] [rbp-90h] BYREF
  __m128i Buf2; // [rsp+80h] [rbp-80h] BYREF
  int v69; // [rsp+90h] [rbp-70h]
  int v70; // [rsp+94h] [rbp-6Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v73; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v74; // [rsp+E8h] [rbp-18h]
  __int128 v75; // [rsp+F8h] [rbp-8h]

  v1 = *(__m128i **)(a1 + 32);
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
    if ( !memcmp(&v1[12], &Buf2, 0x10uLL) )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      BYTE1(v67) = (int)IppInterfaceBwQueryParameters(
                          &v1[12],
                          *(_QWORD *)(v2 + 16),
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL),
                          &v73) >= 0;
    }
    if ( v1[7].m128i_i32[2] )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 832LL, &v72);
  }
  else
  {
    v4 = 0;
  }
  RtlAcquireWriteLock(v2 + 376, &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    if ( (*(_BYTE *)(v2 + 393) & 8) != 0 )
      IppStartRouterDiscovery(v2);
    v7 = 0;
    goto LABEL_157;
  }
  v8 = v1->m128i_i8[8];
  if ( v8 != -1 )
    *(_BYTE *)(v2 + 393) = (v8 != 0 ? 0x40 : 0) | *(_BYTE *)(v2 + 393) & 0xBF;
  v9 = v1->m128i_i8[9];
  if ( v9 != -1 )
    *(_BYTE *)(v2 + 393) = (v9 != 0 ? 0x10 : 0) | *(_BYTE *)(v2 + 393) & 0xEF;
  v10 = v1[1].m128i_i32[1];
  if ( v10 != -1 )
    *(_DWORD *)(v2 + 408) = v10;
  LOBYTE(v6) = *(_BYTE *)(v2 + 393);
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2, v5, v6);
  if ( ((v12 & 8) != 0) != IsRouterDiscoveryEnabled )
  {
    if ( (v12 & 8) != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
      *(_BYTE *)(v2 + 393) &= ~8u;
      IppStopRouterDiscovery(v2);
      IppResetAutoConfiguredSettings(v2, 0LL, 21LL);
    }
    else
    {
      *(_BYTE *)(v2 + 393) = v12 | 8;
      IppStartRouterDiscovery(v2);
    }
  }
  IppUpdateInterface(
    (__int64 *)v2,
    0xFFFFFFFF,
    v1->m128i_i8[0],
    v1->m128i_i8[12],
    v1->m128i_i8[10],
    v1->m128i_i8[11],
    v1->m128i_i8[1],
    v1->m128i_i8[3],
    v1->m128i_i8[4],
    v1[14].m128i_i8[12],
    v1->m128i_i8[2],
    v1->m128i_i8[5],
    255,
    -1);
  v15 = v1->m128i_i8[6];
  if ( v15 != -1 )
  {
    v16 = *(_BYTE *)(v2 + 393);
    if ( v15 )
    {
      *(_BYTE *)(v2 + 393) = v16 | 0x20;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 296));
      IppRecomputeMetric(v2);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 304));
    }
    else
    {
      v17 = *(_QWORD *)v2;
      *(_BYTE *)(v2 + 393) = v16 & 0xDF;
      *(_DWORD *)(v2 + 400) = v1[1].m128i_i32[3];
      IppInvalidateDestinationCache(v17, v13, v14);
      IppNotifyInterfaceChange(v2, 0, 0, 0LL, 9);
    }
  }
  v18 = v1->m128i_i8[7];
  if ( v18 != -1 )
    *(_BYTE *)(v2 + 393) = (v18 != 0 ? 0x80 : 0) | *(_BYTE *)(v2 + 393) & 0x7F;
  v19 = v1[1].m128i_i32[2];
  if ( v19 != -1 )
  {
    v20 = *(_BYTE *)(v2 + 394) ^ (*(_BYTE *)(v2 + 394) ^ (2 * v19)) & 2;
    *(_BYTE *)(v2 + 394) = v20 ^ (v20 ^ (v19 >> 1)) & 1;
  }
  v21 = v1[2].m128i_i32[0];
  if ( v21 )
  {
    *(_DWORD *)(v2 + 432) = v21;
    *(_DWORD *)(v2 + 436) = IppNeighborReachableTicks(v1[2].m128i_i32[0]);
  }
  v22 = v1[2].m128i_u32[2];
  v23 = -1;
  if ( v22 )
  {
    if ( v22 == -1 )
      *(_DWORD *)(v2 + 444) = -1;
    else
      *(_DWORD *)(v2 + 444) = IppMillisecondsToTicks(v22);
  }
  v24 = v1[2].m128i_u32[1];
  if ( v24 )
    *(_DWORD *)(v2 + 440) = IppMillisecondsToTicks(v24);
  v25 = v1[2].m128i_i32[3];
  if ( v25 != v23 )
    *(_DWORD *)(v2 + 484) = v25;
  v26 = v1[13].m128i_u32[2];
  if ( v26 )
    *(_DWORD *)(v2 + 492) = IppMillisecondsToTicks(v26);
  v27 = v1[3].m128i_u32[1];
  if ( v27 != v23 )
    *(_DWORD *)(v2 + 532) = IppMillisecondsToTicks(v27);
  IppUpdateZoneIndices(v2, &v1[3].m128i_u64[1]);
  v29 = v1[7].m128i_u32[2];
  if ( (_DWORD)v29 )
    IppSetInterfaceMtuAtDpc(v2);
  if ( v1[7].m128i_i32[3] != -1 )
    *(_BYTE *)(v2 + 450) = v1[7].m128i_i8[12];
  if ( v1[8].m128i_i32[0] != -1 )
    *(_BYTE *)(v2 + 449) = v1[8].m128i_i8[0];
  if ( v1[8].m128i_i32[1] != -1 )
    *(_BYTE *)(v2 + 448) = v1[8].m128i_i8[4];
  LOBYTE(v29) = v1[9].m128i_i8[8];
  if ( (_BYTE)v29 != 0xFF )
  {
    v28 = *(unsigned __int8 *)(v2 + 395);
    if ( (*(_BYTE *)(v2 + 395) & 1) != (v1[9].m128i_i8[8] != 0) )
    {
      v30 = *(_QWORD *)v2;
      Buf2 = 0uLL;
      v69 = 0;
      LOBYTE(v28) = ((_BYTE)v29 != 0) | v28 & 0xFE;
      v70 = 152;
      *(_BYTE *)(v2 + 395) = v28;
      IppInvalidateDestinationCache(v30, v29, v28);
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, !(*(_BYTE *)(v2 + 395) & 1) + 13);
    }
  }
  if ( v1[11].m128i_i32[2] != -1 )
    *(_BYTE *)(v2 + 395) ^= (*(_BYTE *)(v2 + 395) ^ (32 * v1[11].m128i_i8[8])) & 0x60;
  LOBYTE(v29) = v1[10].m128i_i8[5];
  v31 = (_BYTE *)(v2 + 395);
  if ( (_BYTE)v29 == 0xFF )
  {
    v32 = (_BYTE *)(v2 + 395);
  }
  else
  {
    v32 = (_BYTE *)(v2 + 395);
    v28 = *(unsigned __int8 *)(v2 + 395);
    if ( ((v28 >> 4) & 1) != ((_BYTE)v29 != 0) )
    {
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 165;
      *v32 = ((_BYTE)v29 != 0 ? 0x10 : 0) | v28 & 0xEF;
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 16 - ((_BYTE)v29 != 0));
    }
  }
  v33 = v1[13].m128i_i8[13];
  if ( v33 != -1 )
  {
    if ( *(_BYTE *)(v2 + 414) != v33 )
    {
      v34 = *(_QWORD *)v2;
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 221;
      *(_BYTE *)(v2 + 414) = v33;
      IppInvalidateDestinationCache(v34, v29, v28);
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 21 - (*(_BYTE *)(v2 + 414) != 0));
    }
    v32 = (_BYTE *)(v2 + 395);
  }
  if ( v1[9].m128i_i32[3] == -1 )
    v31 = v32;
  else
    *(_DWORD *)(v2 + 772) = IppSecondsToTicks();
  v35 = v1[10].m128i_i8[0];
  if ( v35 != -1 )
    *v31 = (v35 != 0 ? 2 : 0) | *v31 & 0xFD;
  LOBYTE(v28) = v1[10].m128i_i8[1];
  v7 = 0;
  if ( (_BYTE)v28 != 0xFF )
  {
    v36 = (unsigned __int8)*v31;
    if ( (((unsigned __int8)*v31 >> 3) & 1) != (v1[10].m128i_i8[1] != 0) )
    {
      v37 = *(_QWORD *)v2;
      LOBYTE(v28) = -(char)v28;
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 161;
      LOBYTE(v36) = ((_BYTE)v28 != 0 ? 8 : 0) | v36 & 0xF7;
      *v31 = v36;
      IppInvalidateDestinationCache(v37, v36, v28);
      if ( (*v31 & 8) != 0 )
      {
        if ( !dword_14022C424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (byte_140236823 & 0x40) == 0 )
        {
          goto LABEL_84;
        }
        v39 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET_V1;
      }
      else
      {
        if ( !dword_14022C424
          || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0
          || (byte_140236823 & 0x40) == 0 )
        {
          goto LABEL_84;
        }
        v39 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET_V1;
      }
      McTemplateK0qsq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (_DWORD)v39,
        v38,
        *(_DWORD *)(v2 + 8),
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
        **(_DWORD **)v2);
LABEL_84:
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 18 - ((*v31 & 8) != 0));
    }
  }
  v40 = v1[11].m128i_i32[3];
  v41 = v1[10].m128i_i32[2];
  v42 = v1[1].m128i_i32[0];
  Buf2 = v1[12];
  IppUpdateNetworkCategoryState(v2, v42, v41, v40, &Buf2, v4, (__int64)&v67);
  LOBYTE(v44) = v1[10].m128i_i8[2];
  if ( (_BYTE)v44 == 0xFF
    || (v43 = *(unsigned __int8 *)(v2 + 412), ((*(unsigned __int8 *)(v2 + 412) >> 3) & 1) == (v1[10].m128i_i8[2] != 0))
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
  v46 = v1[10].m128i_i8[3];
  if ( v46 != -1 )
  {
    v43 = *(unsigned __int8 *)(v2 + 412);
    if ( ((*(unsigned __int8 *)(v2 + 412) >> 1) & 1) != (v1[10].m128i_i8[3] != 0) )
    {
      LOBYTE(v43) = (v46 != 0 ? 2 : 0) | v43 & 0xFD;
      *(_BYTE *)(v2 + 412) = v43;
      if ( (v43 & 4) != 0 )
        LOBYTE(v44) = v44 | 4;
    }
  }
  if ( (_BYTE)v44 )
    v7 = IppScheduleWolWorkItem(v2, 0LL, v44);
  if ( v1[13].m128i_i32[0] != -1 )
  {
    if ( (byte_14023682B & 8) != 0 )
    {
      LODWORD(v66) = v1[13].m128i_i32[0];
      McTemplateK0qqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v2 + 8),
        **(_DWORD **)v2,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        *(_DWORD *)(v2 + 404),
        v66);
    }
    v47 = *(_DWORD *)(v2 + 404);
    v48 = v1[13].m128i_i32[0];
    if ( v48 != v47 && (v48 == 4 && v47 == 3 || v48 == 3 && v47 == 4) )
    {
      Buf2 = 0uLL;
      v69 = 0;
      v70 = 208;
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 28);
    }
    *(_DWORD *)(v2 + 404) = v1[13].m128i_i32[0];
  }
  v49 = v1[13].m128i_i8[4];
  if ( v49 != -1 )
    *v31 = (v49 != 0 ? 0x80 : 0) | *v31 & 0x7F;
  v50 = v1[13].m128i_i8[12];
  if ( v50 != -1 )
  {
    *(_BYTE *)(v2 + 396) = (v50 != 0) | *(_BYTE *)(v2 + 396) & 0xFE;
    IppHandlePrefixSharingChanged(v2);
  }
  if ( v1[14].m128i_i32[0] != -1 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) && (byte_140236829 & 1) != 0 )
    {
      LODWORD(v66) = v1[14].m128i_i32[0];
      McTemplateK0qqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_FORWARDING_TAG_CHANGED,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
        **(_DWORD **)v2,
        *(_DWORD *)(v2 + 8),
        *(_DWORD *)(v2 + 1012),
        v66);
    }
    v51 = *(_QWORD *)v2;
    *(_DWORD *)(v2 + 1012) = v1[14].m128i_i32[0];
    IppInvalidateDestinationCache(v51, v43, v44);
  }
  v52 = v1[14].m128i_i8[4];
  if ( v52 != -1 )
    *(_BYTE *)(v2 + 396) = (v52 != 0 ? 0x10 : 0) | *(_BYTE *)(v2 + 396) & 0xEF;
  v53 = v1[14].m128i_i8[5];
  if ( v53 != -1 )
    *(_BYTE *)(v2 + 396) = (v53 != 0 ? 0x20 : 0) | *(_BYTE *)(v2 + 396) & 0xDF;
  v54 = v1[14].m128i_i8[6];
  if ( v54 != -1 )
    *(_BYTE *)(v2 + 396) = (v54 != 0 ? 0x40 : 0) | *(_BYTE *)(v2 + 396) & 0xBF;
  v55 = v1[14].m128i_i8[7];
  if ( v55 != -1 )
    *(_BYTE *)(v2 + 396) = (v55 != 0 ? 0x80 : 0) | *(_BYTE *)(v2 + 396) & 0x7F;
  v56 = v1[14].m128i_i8[8];
  if ( v56 != -1 )
    *(_BYTE *)(v2 + 397) = (v56 != 0) | *(_BYTE *)(v2 + 397) & 0xFE;
  v57 = v1[14].m128i_i8[9];
  if ( v57 == -1 || ((*(unsigned __int8 *)(v2 + 397) >> 1) & 1) == (v1[14].m128i_i8[9] != 0) )
    goto LABEL_137;
  *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFD | (v57 != 0 ? 2 : 0);
  if ( v57 )
  {
    updated = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
  }
  else
  {
    v45 = (*(_DWORD *)(v2 + 420))-- == 1;
    v7 = 0;
    if ( !v45 )
      goto LABEL_135;
    updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
  }
  v7 = updated;
LABEL_135:
  if ( v7 == 259 )
    v7 = 0;
LABEL_137:
  v59 = v1[14].m128i_i8[10];
  if ( v59 != -1 && ((*(unsigned __int8 *)(v2 + 397) >> 2) & 1) != (v1[14].m128i_i8[10] != 0) )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xFB | (v59 != 0 ? 4 : 0);
    v60 = v59
        ? IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL)
        : IppRemoveFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
    v7 = v60;
    if ( v60 == 259 )
      v7 = 0;
  }
  v61 = v1[14].m128i_i8[11];
  if ( v61 != -1 && ((*(unsigned __int8 *)(v2 + 397) >> 3) & 1) != (v1[14].m128i_i8[11] != 0) )
  {
    *(_BYTE *)(v2 + 397) = *(_BYTE *)(v2 + 397) & 0xF7 | (v61 != 0 ? 8 : 0);
    v7 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
    if ( v7 == 259 )
      v7 = 0;
  }
  if ( BYTE1(v67) )
  {
    *(_OWORD *)(v2 + 944) = v73;
    *(_OWORD *)(v2 + 960) = v74;
    *(_OWORD *)(v2 + 976) = v75;
  }
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)(a1 + 40) >= 0xF8u )
    {
      v63 = v1[15].m128i_i8[0];
      if ( v63 != -1 )
      {
        v64 = *(_BYTE *)(v2 + 397) & 0xBF;
        Buf2 = 0uLL;
        v69 = 0;
        v70 = 240;
        *(_BYTE *)(v2 + 397) = (v63 != 0 ? 0x40 : 0) | v64;
        IppNotifyInterfaceChange(v2, 0, 0, (__int64)&Buf2, 27);
      }
    }
  }
LABEL_157:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && v1[7].m128i_i32[2] )
    KeReleaseInStackQueuedSpinLock(&v72);
  IppDereferenceInterface((PVOID)v2);
  result = v7;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
