/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C0086DA4
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C0086A20 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppStopRouterDiscovery @ 0x1C007FB0C (IppStopRouterDiscovery.c)
 *     IppScheduleWolWorkItem @ 0x1C0080F24 (IppScheduleWolWorkItem.c)
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00871AC (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C0087374 (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C008741C (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C0087534 (IppIsRouterDiscoveryEnabled.c)
 *     IppRecomputeMetric @ 0x1C00876C4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     IppNeighborReachableTicks @ 0x1C0088E68 (IppNeighborReachableTicks.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008DB98 (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0155B64 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C01565A0 (IppSetInterfaceMtuAtDpc.c)
 *     Template_qs @ 0x1C0156B98 (Template_qs.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r12d
  unsigned __int8 *v3; // rbx
  bool v5; // r13
  char v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // cl
  char v10; // cl
  int v11; // eax
  char IsRouterDiscoveryEnabled; // al
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // r9d
  char v17; // al
  char v18; // al
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // r9d
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  char v27; // dl
  char v28; // dl
  char v29; // dl
  int v30; // edx
  char v31; // cl
  char v32; // dl
  int v33; // r9d
  int v34; // r8d
  int v35; // edx
  char v36; // r8
  char v37; // r8
  char v38; // dl
  int v39; // ecx
  char v40; // dl
  char v41; // cl
  int v42; // eax
  char v43; // al
  __int128 v45; // xmm0
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // r8
  unsigned __int8 v50; // r8
  unsigned __int8 v51; // r8
  int v52; // ecx
  __int64 v53; // r8
  void *v54; // rdx
  unsigned __int8 v55; // cl
  bool v56; // zf
  bool v57; // dl
  unsigned __int8 v58; // al
  char v59[8]; // [rsp+60h] [rbp-A0h] BYREF
  int v60; // [rsp+68h] [rbp-98h] BYREF
  __int64 v61; // [rsp+70h] [rbp-90h]
  int v62; // [rsp+78h] [rbp-88h]
  int v63; // [rsp+7Ch] [rbp-84h]
  int v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h]
  int v66; // [rsp+90h] [rbp-70h]
  int v67; // [rsp+94h] [rbp-6Ch]
  int v68; // [rsp+98h] [rbp-68h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h]
  int v70; // [rsp+A8h] [rbp-58h]
  int v71; // [rsp+ACh] [rbp-54h]
  __int128 v72; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v75; // [rsp+F0h] [rbp-10h]
  __int64 v76; // [rsp+100h] [rbp+0h]
  __int64 v77; // [rsp+108h] [rbp+8h]
  __int64 v78; // [rsp+110h] [rbp+10h]
  __int128 v79; // [rsp+118h] [rbp+18h]
  __int128 v80; // [rsp+128h] [rbp+28h]
  __int128 v81; // [rsp+138h] [rbp+38h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v3 = *(unsigned __int8 **)(a1 + 56);
  v59[0] = 0;
  v5 = 0;
  v6 = 0;
  if ( v1 )
  {
    v77 = -1LL;
    v78 = -1LL;
    if ( *(_QWORD *)(v1 + 192) != -1LL )
    {
      v6 = 1;
      v45 = *(_OWORD *)(v1 + 192);
      v46 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
      v76 = *((_QWORD *)v3 + 2);
      v47 = *(_QWORD *)(v46 + 32);
      v75 = v45;
      v5 = (int)NsiGetAllParameters(0LL, v47, 30LL) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v3 + 768LL, &v73);
  }
  RtlAcquireWriteLock((__int64)(v3 + 376), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v9 = *(_BYTE *)(v1 + 8);
    if ( v9 != -1 )
      v3[393] ^= (v3[393] ^ ((v9 != 0) << 6)) & 0x40;
    v10 = *(_BYTE *)(v1 + 9);
    if ( v10 != -1 )
      v3[393] ^= (v3[393] ^ (16 * (v10 != 0))) & 0x10;
    v11 = *(_DWORD *)(v1 + 20);
    if ( v11 != -1 )
      *((_DWORD *)v3 + 102) = v11;
    LOBYTE(v8) = (v3[393] & 8) != 0;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v3, v7, v8);
    if ( (_BYTE)v15 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v15 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 160LL))(v3);
        v3[393] &= ~8u;
        IppStopRouterDiscovery((__int64)v3, v48, v49);
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      else
      {
        v3[393] = v16 | 8;
        IppStartRouterDiscovery(v14);
      }
    }
    LOBYTE(v16) = *(_BYTE *)(v1 + 10);
    LOBYTE(v15) = *(_BYTE *)(v1 + 12);
    LOBYTE(v13) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v3,
      v13,
      v15,
      v16,
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v17 = *(_BYTE *)(v1 + 6);
    if ( v17 != -1 )
    {
      if ( v17 )
      {
        v3[393] |= 0x20u;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v3 + 72);
        IppRecomputeMetric(v3);
        _InterlockedDecrement((volatile signed __int32 *)v3 + 74);
      }
      else
      {
        v3[393] &= ~0x20u;
        *((_DWORD *)v3 + 100) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
        IppNotifyInterfaceChange(v3, 0LL, 0LL, 0LL);
      }
    }
    v18 = *(_BYTE *)(v1 + 7);
    if ( v18 != -1 )
      v3[393] = ((v18 != 0) << 7) | v3[393] & 0x7F;
    v19 = *(_DWORD *)(v1 + 24);
    if ( v19 != -1 )
      v3[394] = v3[394] & 0xFC | (2 * (v19 & 1)) | (v19 >> 1) & 1;
    v20 = *(_DWORD *)(v1 + 32);
    if ( v20 )
    {
      *((_DWORD *)v3 + 108) = v20;
      *((_DWORD *)v3 + 109) = IppNeighborReachableTicks(*(unsigned int *)(v1 + 32));
    }
    v21 = *(_DWORD *)(v1 + 40);
    v22 = -1;
    if ( v21 )
    {
      if ( v21 == -1 )
        *((_DWORD *)v3 + 111) = -1;
      else
        *((_DWORD *)v3 + 111) = IppMillisecondsToTicks(v21);
    }
    v23 = *(_DWORD *)(v1 + 36);
    if ( v23 )
      *((_DWORD *)v3 + 110) = IppMillisecondsToTicks(v23);
    v24 = *(_DWORD *)(v1 + 44);
    if ( v24 != v22 )
      *((_DWORD *)v3 + 121) = v24;
    v25 = *(_DWORD *)(v1 + 216);
    if ( v25 )
      *((_DWORD *)v3 + 123) = IppMillisecondsToTicks(v25);
    v26 = *(_DWORD *)(v1 + 52);
    if ( v26 != v22 )
      *((_DWORD *)v3 + 133) = IppMillisecondsToTicks(v26);
    IppUpdateZoneIndices(v3, v1 + 56);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v3);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v3[450] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v3[449] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v3[448] = *(_BYTE *)(v1 + 132);
    v27 = *(_BYTE *)(v1 + 152);
    if ( v27 != -1 )
    {
      v50 = v3[395];
      if ( (v50 & 1) != (v27 != 0) )
      {
        v68 = 0;
        v69 = 0LL;
        v70 = 0;
        v71 = 152;
        v3[395] = v50 ^ (v50 ^ (v27 != 0)) & 1;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
        IppNotifyInterfaceChange(v3, 0LL, 0LL, &v68);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v3[395] ^= (v3[395] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v28 = *(_BYTE *)(v1 + 165);
    if ( v28 != -1 )
    {
      v51 = v3[395];
      if ( ((v51 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v60 = 0;
        v61 = 0LL;
        v62 = 0;
        v63 = 165;
        v3[395] = v51 ^ (v51 ^ (16 * (v28 != 0))) & 0x10;
        IppNotifyInterfaceChange(v3, 0LL, 0LL, &v60);
      }
    }
    v29 = *(_BYTE *)(v1 + 221);
    if ( v29 != -1 && ((v3[396] >> 2) & 1) != (*(_BYTE *)(v1 + 221) != 0) )
    {
      v3[396] ^= (v3[396] ^ (4 * (v29 != 0))) & 4;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    }
    v30 = *(_DWORD *)(v1 + 156);
    if ( v30 != -1 )
    {
      v52 = 2 * v30;
      if ( (unsigned int)(2 * v30) >> 1 != v30 )
        v52 = -1;
      *((_DWORD *)v3 + 191) = v52;
    }
    v31 = *(_BYTE *)(v1 + 160);
    if ( v31 != -1 )
      v3[395] ^= (v3[395] ^ (2 * (v31 != 0))) & 2;
    v32 = *(_BYTE *)(v1 + 161);
    if ( v32 == -1 )
      goto LABEL_47;
    v53 = v3[395];
    if ( ((v3[395] >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0) )
      goto LABEL_47;
    v64 = 0;
    v65 = 0LL;
    v66 = 0;
    v67 = 161;
    v3[395] = v53 ^ (v53 ^ (8 * (v32 != 0))) & 8;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    if ( (v3[395] & 8) != 0 )
    {
      if ( dword_1C01C00E4 != 1
        || TcpipTraceFiltersExist && (v3[396] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_101;
      }
      v54 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( dword_1C01C00E4 != 1
        || TcpipTraceFiltersExist && (v3[396] & 2) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_101;
      }
      v54 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    Template_qs(
      *(_QWORD *)(*(_QWORD *)v3 + 120LL),
      v54,
      v53,
      *((unsigned int *)v3 + 2),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 8LL));
LABEL_101:
    IppNotifyInterfaceChange(v3, 0LL, 0LL, &v64);
LABEL_47:
    v33 = *(_DWORD *)(v1 + 188);
    v34 = *(_DWORD *)(v1 + 168);
    v35 = *(_DWORD *)(v1 + 16);
    v72 = *(_OWORD *)(v1 + 192);
    IppUpdateNetworkCategoryState((_DWORD)v3, v35, v34, v33, (__int64)&v72, (__int64)v59, v6);
    v36 = *(_BYTE *)(v1 + 162);
    if ( v36 == -1
      || ((v3[412] >> 3) & 1) == (v36 != 0)
      || (v55 = v3[412] ^ (v3[412] ^ (8 * (v36 != 0))) & 8, v56 = *((_DWORD *)v3 + 12) == 3, v3[412] = v55, !v56)
      || (v57 = (v55 & 8) != 0, (v55 & 1) == v57) )
    {
      v37 = v59[0];
    }
    else
    {
      v37 = v59[0] | 2;
      v3[412] = v57 | v55 & 0xFE;
      v59[0] = v37;
    }
    v38 = *(_BYTE *)(v1 + 163);
    if ( v38 != -1 && ((v3[412] >> 1) & 1) != (v38 != 0) )
    {
      v58 = v3[412] ^ (v3[412] ^ (2 * (v38 != 0))) & 2;
      v3[412] = v58;
      if ( (v58 & 4) != 0 )
      {
        v37 |= 4u;
        v59[0] = v37;
      }
    }
    if ( v37 )
      v2 = IppScheduleWolWorkItem((__int64)v3, 0LL, v37);
    v39 = *(_DWORD *)(v1 + 208);
    if ( v39 != -1 )
      *((_DWORD *)v3 + 101) = v39;
    v40 = *(_BYTE *)(v1 + 212);
    if ( v40 != -1 )
      v3[395] = v3[395] & 0x7F | ((v40 != 0) << 7);
    v41 = *(_BYTE *)(v1 + 220);
    if ( v41 != -1 )
    {
      v3[396] ^= (v3[396] ^ (v41 != 0)) & 1;
      IppHandlePrefixSharingChanged(v3);
    }
    v42 = *(_DWORD *)(v1 + 224);
    if ( v42 != -1 )
    {
      *((_DWORD *)v3 + 244) = v42;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 4LL));
    }
    v43 = *(_BYTE *)(v1 + 228);
    if ( v43 != -1 )
      v3[396] ^= (v3[396] ^ (32 * v43)) & 0x20;
    if ( v5 )
    {
      *((_OWORD *)v3 + 57) = v79;
      *((_OWORD *)v3 + 58) = v80;
      *((_OWORD *)v3 + 59) = v81;
    }
    goto LABEL_64;
  }
  if ( (v3[393] & 8) != 0 )
    IppStartRouterDiscovery((__int64)v3);
LABEL_64:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v73);
  IppDereferenceInterface(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  return v2;
}
