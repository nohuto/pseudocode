/*
 * XREFs of Ipv6pHandleRouterAdvertisement @ 0x1C0036C38
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0006700 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0037C50 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     IppAddSitePrefixEntry @ 0x1C008043C (IppAddSitePrefixEntry.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     IppNeighborReachableTicks @ 0x1C0088E68 (IppNeighborReachableTicks.c)
 *     CopyPrefix @ 0x1C008A1A0 (CopyPrefix.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C008A644 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C008C020 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C008DB74 (Ipv6pResetAutoConfiguredParameters.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     Template_qsqq @ 0x1C0156C48 (Template_qsqq.c)
 *     IppRemoveSitePrefixEntry @ 0x1C015D1FC (IppRemoveSitePrefixEntry.c)
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0164818 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C01648E4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C0165310 (IppUpdateAutoConfiguredRoute.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C0179E8C (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C017A54C (Ipv6pFindPotentialRouterUnderLock.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C017B7C8 (Ipv6pUpdateSitePrefix.c)
 */

__int64 __fastcall Ipv6pHandleRouterAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  UINT v3; // r10d
  __int64 v4; // r8
  IN6_ADDR *v6; // rdx
  __int64 *v7; // r14
  struct _NET_BUFFER *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 result; // rax
  const IN6_ADDR *v12; // rcx
  KSPIN_LOCK *DataBuffer; // rax
  PMDL CurrentMdl; // rcx
  ULONG v15; // r12d
  KSPIN_LOCK *v16; // rdi
  unsigned int v17; // edx
  ULONG v18; // ecx
  bool v19; // cf
  _BYTE *v20; // rax
  unsigned __int16 v21; // di
  unsigned int DataLength; // edx
  ULONG v23; // r15d
  ULONG v24; // edx
  ULONG CurrentMdlOffset; // eax
  unsigned __int8 v26; // bl
  _QWORD *v27; // r15
  __int64 v28; // rax
  char *v29; // rdi
  KSPIN_LOCK v30; // rax
  _RTL_DYNAMIC_HASH_TABLE *v31; // r12
  size_t v32; // r13
  unsigned int v33; // eax
  unsigned int v34; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v36; // r9
  _LIST_ENTRY *v37; // rbx
  __int64 v38; // rsi
  void *v39; // rdi
  _LIST_ENTRY **p_Blink; // r15
  __int64 v41; // rcx
  _LIST_ENTRY *v42; // rdi
  _LIST_ENTRY *Blink; // r9
  __int64 *Flink; // rcx
  unsigned int v45; // edx
  __int64 v46; // rdx
  int v47; // ecx
  char v48; // al
  __int64 v49; // r8
  char v50; // di
  char v51; // r15
  char v52; // r12
  char v53; // r13
  __int64 v54; // rax
  unsigned __int64 v55; // rcx
  ULONG v56; // edi
  __int64 v57; // r15
  PKSPIN_LOCK v58; // rcx
  char v59; // al
  unsigned int v60; // ecx
  unsigned int v61; // r12d
  int v62; // ecx
  int v63; // eax
  __int64 v64; // r13
  KSPIN_LOCK v65; // rbx
  PNET_BUFFER v66; // rsi
  int v67; // edx
  _DWORD *v68; // rcx
  KSPIN_LOCK v69; // rbx
  ULONG v70; // ebx
  unsigned int v71; // ecx
  char *v72; // rax
  unsigned __int16 v73; // cx
  char v74; // al
  ULONG v75; // ecx
  ULONG v76; // eax
  _DWORD *v77; // rdi
  unsigned __int8 v78; // bl
  unsigned __int32 v79; // edx
  unsigned __int8 v80; // r9
  unsigned int v81; // r15d
  unsigned __int32 v82; // ecx
  unsigned int v83; // edx
  bool v84; // zf
  char *v85; // rcx
  __int64 v86; // r8
  int v87; // r9d
  unsigned int i; // edx
  char v89; // cl
  int v90; // eax
  KSPIN_LOCK v91; // rbx
  int v92; // edx
  _DWORD *v93; // rcx
  KSPIN_LOCK v94; // rbx
  char v95; // al
  unsigned __int8 v96; // r15
  __int64 v97; // r13
  unsigned int v98; // edx
  __int64 v99; // rcx
  __int64 v100; // r8
  PKSPIN_LOCK v101; // rdi
  void **v102; // r8
  __int64 v103; // r9
  void **v104; // rbx
  unsigned __int64 v105; // r12
  char v106; // si
  char v107; // di
  unsigned int v108; // ecx
  unsigned int v109; // eax
  int v110; // ecx
  unsigned int v111; // eax
  unsigned int v112; // edx
  unsigned int v113; // eax
  __int64 v114; // rdx
  int v115; // ecx
  __int64 v116; // r13
  int v117; // r9d
  int v118; // r8d
  char v119; // bl
  int v120; // r8d
  ULONG v121; // eax
  _QWORD *v122; // rbx
  __int64 v123; // rdx
  unsigned int v124; // ecx
  char *v125; // rax
  __int128 v126; // xmm0
  __int64 v127; // rcx
  char v128; // r9
  unsigned __int8 v129; // r11
  unsigned __int8 v130; // cl
  __int64 PotentialRouterUnderLock; // rax
  char v132; // r10
  char v133; // al
  __int64 v134; // rax
  unsigned __int64 v135; // rcx
  __int64 v136; // rdx
  char *PoolWithTag; // rax
  char *v138; // rdi
  __int64 v139; // rcx
  unsigned __int8 *v140; // rax
  unsigned __int32 v141; // r15d
  char v142; // bl
  unsigned __int32 v143; // ecx
  unsigned int v144; // edi
  __int64 v145; // rdi
  char *v146; // rax
  char *v147; // r15
  volatile signed __int32 *v148; // rcx
  __int64 v149; // rax
  __int64 v150; // r8
  __int64 v151; // r9
  __int64 v152; // r10
  unsigned __int64 v153; // rcx
  int v154; // r12d
  unsigned int v155; // eax
  int AlignOffset; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v157; // [rsp+68h] [rbp-A0h]
  char v158; // [rsp+68h] [rbp-A0h]
  unsigned __int8 v159; // [rsp+68h] [rbp-A0h]
  char v160; // [rsp+69h] [rbp-9Fh]
  int v161; // [rsp+6Ch] [rbp-9Ch]
  ULONG DataOffsetDelta; // [rsp+70h] [rbp-98h]
  ULONG DataOffsetDeltaa; // [rsp+70h] [rbp-98h]
  KIRQL NewIrql; // [rsp+74h] [rbp-94h]
  unsigned __int32 v165; // [rsp+78h] [rbp-90h]
  unsigned int v166; // [rsp+78h] [rbp-90h]
  __int64 v167; // [rsp+80h] [rbp-88h]
  int v168; // [rsp+88h] [rbp-80h]
  __int16 v169; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int16 v170[2]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int32 v171; // [rsp+94h] [rbp-74h]
  _LIST_ENTRY *v172; // [rsp+98h] [rbp-70h]
  void *Buf2; // [rsp+A0h] [rbp-68h]
  void **v174; // [rsp+A8h] [rbp-60h]
  _QWORD *v175; // [rsp+B0h] [rbp-58h]
  int v176[2]; // [rsp+B8h] [rbp-50h]
  PNET_BUFFER NetBuffer; // [rsp+C0h] [rbp-48h]
  _QWORD *updated; // [rsp+C8h] [rbp-40h]
  char *v179; // [rsp+D0h] [rbp-38h]
  char v180; // [rsp+D8h] [rbp-30h] BYREF
  int v181; // [rsp+D9h] [rbp-2Fh]
  __int16 v182; // [rsp+DDh] [rbp-2Bh]
  char v183; // [rsp+DFh] [rbp-29h]
  PKSPIN_LOCK SpinLock; // [rsp+E0h] [rbp-28h]
  __int64 v185; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v186; // [rsp+F0h] [rbp-18h]
  __int64 v187; // [rsp+F8h] [rbp-10h]
  int v188; // [rsp+100h] [rbp-8h]
  __int64 v189; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v190; // [rsp+110h] [rbp+8h]
  __int64 v191; // [rsp+118h] [rbp+10h]
  int v192; // [rsp+120h] [rbp+18h]
  void **v193; // [rsp+128h] [rbp+20h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+130h] [rbp+28h] BYREF
  volatile signed __int32 *v195; // [rsp+148h] [rbp+40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+48h] BYREF
  __int64 v197; // [rsp+168h] [rbp+60h] BYREF
  __int64 v198; // [rsp+170h] [rbp+68h] BYREF
  __int128 v199; // [rsp+178h] [rbp+70h] BYREF
  __int128 v200; // [rsp+188h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+198h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+1B0h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+1C8h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+1E0h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+1F8h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+210h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+228h] [rbp+120h] BYREF
  char v208[15]; // [rsp+240h] [rbp+138h] BYREF
  char v209; // [rsp+241h] [rbp+139h]
  char Storage; // [rsp+250h] [rbp+148h] BYREF
  __int64 v211; // [rsp+251h] [rbp+149h]
  int v212; // [rsp+259h] [rbp+151h]
  __int16 v213; // [rsp+25Dh] [rbp+155h]
  char v214; // [rsp+25Fh] [rbp+157h]
  __int128 v215; // [rsp+260h] [rbp+158h]
  char v216; // [rsp+270h] [rbp+168h] BYREF
  __int64 v217; // [rsp+271h] [rbp+169h]
  __int64 v218; // [rsp+279h] [rbp+171h]
  __int64 v219; // [rsp+281h] [rbp+179h]
  int v220; // [rsp+289h] [rbp+181h]
  __int16 v221; // [rsp+28Dh] [rbp+185h]
  char v222; // [rsp+28Fh] [rbp+187h]
  _BYTE v223[16]; // [rsp+290h] [rbp+188h] BYREF
  IN6_ADDR v224; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v225; // [rsp+2B0h] [rbp+1A8h]
  __int64 v226; // [rsp+2B8h] [rbp+1B0h]
  char v227[24]; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v228[24]; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v229[32]; // [rsp+2F0h] [rbp+1E8h] BYREF
  __m128i si128; // [rsp+310h] [rbp+208h]
  __m128i v231; // [rsp+320h] [rbp+218h]
  char v232[32]; // [rsp+330h] [rbp+228h] BYREF

  v2 = a2[26];
  v3 = 0;
  v4 = a2[1];
  v175 = a2;
  v6 = (IN6_ADDR *)a2[3];
  v7 = *(__int64 **)(v2 + 8);
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v211 = 0LL;
  v212 = 0;
  v213 = 0;
  v214 = 0;
  Storage = 0;
  v9 = v7[5];
  NetBuffer = v8;
  Buf2 = v6;
  v174 = 0LL;
  v10 = *(unsigned __int8 *)(v9 + 10);
  v172 = (_LIST_ENTRY *)a2[27];
  result = a2[34];
  v165 = 0;
  updated = 0LL;
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) )
    goto LABEL_220;
  if ( v6->u.Byte[0] == 0xFF )
  {
    result = v6->u.Byte[1] & 0xF;
  }
  else
  {
    v12 = v6;
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      v12 = &v224;
      v224 = *v6;
    }
    if ( v12->u.Byte[0] == 0xFE && (v12->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v12) )
      result = 2LL;
    else
      result = v128 == -2 && (v129 & *(_BYTE *)(v127 + 1)) == v129 ? 5LL : 14LL;
  }
  if ( (_DWORD)result != 2 || v8->DataLength < 0x10 )
  {
LABEL_220:
    *(_DWORD *)(v4 + 140) = -1073741285;
    return result;
  }
  DataBuffer = (KSPIN_LOCK *)NdisGetDataBuffer(v8, 0x10u, &Storage, 1u, v3);
  CurrentMdl = v8->CurrentMdl;
  v15 = 16;
  v16 = DataBuffer;
  v17 = v8->CurrentMdlOffset + 16;
  SpinLock = DataBuffer;
  if ( v17 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v8, 0x10u, 0, 0LL);
  }
  else
  {
    v8->DataOffset += 16;
    v8->DataLength -= 16;
    v8->CurrentMdlOffset = v17;
  }
  v18 = (unsigned __int16)__ROR2__(*((_WORD *)v16 + 3), 8);
  v157 = *((_BYTE *)v16 + 5);
  v171 = _byteswap_ulong(*((_DWORD *)v16 + 2));
  DataOffsetDelta = v18;
  while ( 1 )
  {
    v19 = v8->DataLength < 2;
    v169 = 0;
    if ( v19 )
      break;
    v20 = NdisGetDataBuffer(v8, 2u, &v169, 1u, 0);
    v21 = 8 * (unsigned __int8)v20[1];
    if ( !v21 )
      break;
    DataLength = v8->DataLength;
    v23 = v21;
    if ( v21 > DataLength )
      break;
    switch ( *v20 )
    {
      case 1:
        if ( (*(_DWORD *)(v7[5] + 40) & 0x210) == 0x10 )
        {
          if ( v21 != v10 + 2 )
            goto LABEL_25;
          v124 = v8->CurrentMdlOffset + 2;
          if ( v124 >= *(_DWORD *)(v8->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v8, 2u, 0, 0LL);
          }
          else
          {
            v8->DataOffset += 2;
            v8->DataLength = DataLength - 2;
            v8->CurrentMdlOffset = v124;
          }
          v23 = (unsigned __int16)(v21 - 2);
          v15 += 2;
          v174 = (void **)NdisGetDataBuffer(v8, v23, v232, 1u, 0);
        }
        break;
      case 3:
        if ( v21 != 32 || *((_BYTE *)NdisGetDataBuffer(v8, 0x20u, v229, 1u, 0) + 2) > 0x80u )
          goto LABEL_25;
        break;
      case 5:
        v180 = 0;
        v181 = 0;
        v182 = 0;
        v183 = 0;
        if ( v21 != 8 )
          goto LABEL_25;
        v165 = _byteswap_ulong(*((_DWORD *)NdisGetDataBuffer(v8, 8u, &v180, 1u, 0) + 1));
        break;
      case 0x18:
        if ( v21 > 0x18u )
          goto LABEL_25;
        v130 = *((_BYTE *)NdisGetDataBuffer(v8, v21, v228, 1u, 0) + 2);
        if ( v130 > 0x80u || v130 > 0x40u && v21 < 0x18u )
          goto LABEL_25;
        if ( v130 && v21 < 0x10u )
          goto LABEL_25;
        break;
    }
    if ( v23 )
    {
      v24 = v23 + v8->CurrentMdlOffset;
      if ( v24 >= *(_DWORD *)(v8->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v8, v23, 0, 0LL);
      }
      else
      {
        v8->DataOffset += v23;
        v8->DataLength -= v23;
        v8->CurrentMdlOffset = v24;
      }
    }
    v15 += v23;
  }
LABEL_25:
  CurrentMdlOffset = v8->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v15 )
  {
    v8->DataOffset -= v15;
    v8->DataLength += v15;
    v8->CurrentMdlOffset = CurrentMdlOffset - v15;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v8, v15, 0, NetioAllocateMdl);
  }
  v26 = v157;
  if ( v8->DataLength != v15 )
  {
    result = v175[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  v27 = v175;
  if ( (dword_1C01C6D34 & 0x40000000) != 0 )
    IppTraceNeighborDiscovery(v7, Buf2, **(_QWORD **)(v175[26] + 16LL), 18LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 47, &LockHandle);
  while ( *((_DWORD *)v7 + 96) )
    ;
  if ( (v7[49] & 2) != 0 || (*((_BYTE *)v7 + 393) & 8) == 0 )
    goto LABEL_332;
  v28 = v7[5];
  *((_BYTE *)v7 + 480) = 1;
  if ( (*(_DWORD *)(v28 + 40) & 2) == 0 )
  {
    PotentialRouterUnderLock = Ipv6pFindPotentialRouterUnderLock(v7, v27[32]);
    if ( PotentialRouterUnderLock )
    {
      v84 = *(_DWORD *)(PotentialRouterUnderLock + 24) == 5;
      *(_QWORD *)v176 = PotentialRouterUnderLock + 16;
      *(_BYTE *)(PotentialRouterUnderLock + 28) = v132;
      if ( !v84 )
      {
        *(_DWORD *)(PotentialRouterUnderLock + 24) = 5;
        Ipv6NotifyPotentialRouterChange(v7, PotentialRouterUnderLock);
      }
      goto LABEL_36;
    }
LABEL_332:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = v27[1];
    *(_DWORD *)(result + 140) = 0;
    return result;
  }
  *(_QWORD *)v176 = v7 + 59;
LABEL_36:
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 36, &v205);
  while ( *((_DWORD *)v7 + 74) )
    ;
  v29 = (char *)v7[41];
  v30 = *v7;
  v31 = (_RTL_DYNAMIC_HASH_TABLE *)(v29 + 16);
  memset(&Context, 0, sizeof(Context));
  v179 = v29;
  v32 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v30 + 120) + 16LL) + 6LL);
  v167 = 0LL;
  v33 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v32);
  v34 = RtlCompute37Hash(v33, v7 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  _InterlockedAdd((volatile signed __int32 *)v29 + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v29) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v29 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &v201);
    _InterlockedAdd((volatile signed __int32 *)v29 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v29 + 16), v34, &Context);
  if ( NextEntryHashTable )
  {
    v37 = v172;
    v38 = 0LL;
    v39 = Buf2;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v7
        && (!v37 || p_Blink[2] == v37)
        && !memcmp(p_Blink + 26, v39, v32)
        && (!v38 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v38 + 64)) )
      {
        v38 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(v31, &Context);
    }
    while ( NextEntryHashTable );
    v26 = v157;
    v41 = v38;
    v29 = v179;
    v167 = v38;
    if ( v38 )
    {
      if ( *(_DWORD *)(v38 + 4) == 1 )
      {
        v133 = *(_BYTE *)(v38 + 69);
        if ( (v133 & 1) == 0 && (v133 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v7 + 77);
          _InterlockedDecrement((volatile signed __int32 *)(v7[41] + 56));
          if ( *((int *)v7 + 77) < 0 )
            *((_DWORD *)v7 + 77) = 0;
          v134 = v7[41];
          if ( *(int *)(v134 + 56) < 0 )
            *(_DWORD *)(v134 + 56) = 0;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v38 + 4), 1u);
    }
  }
  else
  {
    v41 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)v29 + 2);
  v42 = v172;
  if ( v41 || (v167 = IppCreateAndInitializeNeighbor(v7, v172, Buf2, 1LL), (v41 = v167) != 0) )
  {
    *(_BYTE *)(v41 + 69) |= 2u;
    LOBYTE(v36) = 1;
    LOBYTE(AlignOffset) = 0;
    updated = (_QWORD *)IppUpdateNeighbor(v41, v174, 0LL, v36, AlignOffset);
  }
  Blink = v42->Blink;
  if ( v165 >= 0x500 && v165 <= LODWORD(v42[2].Blink->Blink) )
  {
    HIDWORD(v42[5].Flink) = v165;
    Flink = (__int64 *)Blink[22].Flink;
    v45 = 0;
    while ( Flink != (__int64 *)&Blink[22] )
    {
      if ( !v45 || *((_DWORD *)Flink + 5) < v45 )
        v45 = *((_DWORD *)Flink + 5);
      Flink = (__int64 *)*Flink;
    }
    LODWORD(Blink[23].Flink) = v45;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
  v48 = *((_BYTE *)v7 + 393);
  if ( (v48 & 4) != 0 )
  {
    *((_BYTE *)v7 + 393) = v48 & 0xFB;
    Ipv6pResetAutoConfiguredAddresses(v7, 8LL);
    Ipv6pResetAutoConfiguredRoutes(v7, 8LL);
    Ipv6pResetAutoConfiguredParameters(v7);
  }
  v49 = 0LL;
  v158 = 0;
  v50 = (v26 & 0x40) != 0;
  v51 = v26 >> 7;
  v52 = 0;
  v53 = 0;
  if ( v26 >> 7 != 0xFF )
  {
    LOBYTE(v46) = *((_BYTE *)v7 + 393);
    if ( v51 != (v46 & 1) )
    {
      if ( (v26 & 0x80u) != 0 )
      {
        v158 = 1;
        v52 = 1;
        LOBYTE(v47) = v46 ^ (v46 ^ v51) & 1;
        *((_BYTE *)v7 + 393) = v47;
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D38 & 4) != 0 )
        {
          Template_qsqq(v47, v46, 0, *((_DWORD *)v7 + 2), (__int64)"ManagedAddressConfiguration", v47 & 1, 0);
          v49 = 0LL;
        }
      }
      *(_DWORD *)(*v7 + 112) = 1;
    }
  }
  if ( v50 != -1 )
  {
    LOBYTE(v46) = *((_BYTE *)v7 + 393);
    if ( v50 != ((v46 & 2) != 0) )
    {
      if ( (v26 & 0x40) != 0 )
      {
        v53 = 1;
        v52 = 1;
        LOBYTE(v47) = v46 ^ (v46 ^ (2 * v50)) & 2;
        *((_BYTE *)v7 + 393) = v47;
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D38 & 4) != 0 )
        {
          Template_qsqq(v47, v46, 0, *((_DWORD *)v7 + 2), (__int64)"OtherStatefulConfiguration", (v47 & 2) != 0, 0);
          v49 = 0LL;
        }
      }
      *(_DWORD *)(*v7 + 112) = 1;
    }
  }
  v54 = v7[111];
  v225 = 0LL;
  v226 = 0LL;
  if ( !v54 )
    v54 = v7[112];
  if ( v54 )
  {
    if ( (v26 & 0x40) != 0 && v53 )
    {
      v200 = *(_OWORD *)(v7 + 111);
      IppLocalitySetOtherStatefulAddressConfig(&v200, 0LL);
      v49 = 0LL;
    }
    if ( (v26 & 0x80u) != 0 && v158 )
    {
      v199 = *(_OWORD *)(v7 + 111);
      IppLocalitySetManagedAddressConfig(&v199, 0LL);
    }
  }
  v55 = 0xFFFFF78000000008uLL;
  if ( v52 )
  {
    v135 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v136 = (unsigned int)(v135 + 1);
    if ( (_DWORD)v135 == -1 )
      v136 = 1LL;
    IppTimerUpdateNextExpirationTick(v135, v136, v49, 0x624DD2F1A9FBE77LL);
    IppNotifyInterfaceChange(v7, 0LL, 0LL, 0LL);
  }
  v56 = DataOffsetDelta;
  if ( DataOffsetDelta || (v55 = *(unsigned int *)(v7[5] + 40), (v55 & 2) == 0) )
  {
    if ( **(_DWORD **)v176 < 3u )
      **(_QWORD **)v176 = 0LL;
  }
  LODWORD(v57) = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v55, v46, v49) && *(_DWORD *)(v7[5] + 20) != 131 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x25uLL, 0x676E7049u);
    v138 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x25uLL);
      _InterlockedAdd((volatile signed __int32 *)v7 + 36, 1u);
      *((_QWORD *)v138 + 2) = v7;
      *((_QWORD *)v138 + 1) = IppActiveReferenceWorker;
      v138[24] = 1;
      *(_DWORD *)(v138 + 25) = 1;
      *(_QWORD *)(v138 + 29) = 0LL;
      NetioInsertWorkQueue(v7 + 30, v138);
    }
    v56 = DataOffsetDelta;
  }
  if ( v171 && v171 != *((_DWORD *)v7 + 108) )
  {
    v139 = v171;
    *((_DWORD *)v7 + 108) = v171;
    *((_DWORD *)v7 + 109) = IppNeighborReachableTicks(v139);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( updated )
    IppFragmentPackets((__int64)&Ipv6Global, updated);
  v58 = SpinLock;
  v59 = *((_BYTE *)SpinLock + 4);
  if ( v59 )
    *((_BYTE *)v7 + 448) = v59;
  v60 = *((_DWORD *)v58 + 3);
  if ( v60 )
    *((_DWORD *)v7 + 110) = IppMillisecondsToTicks(_byteswap_ulong(v60));
  v61 = 2 * v56;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (2 * v56) >> 1 != v56 )
    v61 = -1;
  v189 = -1LL;
  v190 = -1LL;
  v191 = -1LL;
  v62 = si128.m128i_i32[((unsigned __int64)v26 >> 3) & 3];
  v192 = -1;
  if ( v62 == -1 )
    v62 = 256;
  v171 = v62;
  if ( v61 == -1 )
    v63 = -1;
  else
    v63 = v61 >> 1;
  v64 = v167;
  v190 = __PAIR64__(v62, v63);
  HIDWORD(v189) = v63;
  if ( v167 )
    v57 = *(_QWORD *)(v167 + 16);
  v65 = *v7;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 47, &v203);
  while ( *((_DWORD *)v7 + 96) )
    ;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v65 + 192), &v204);
  v66 = NetBuffer;
  v67 = 0;
  if ( *(int *)(v65 + 200) >= 0 )
  {
    v68 = (_DWORD *)(v65 + 256);
    do
    {
      while ( *v68 )
        ;
      ++v67;
      v68 += 16;
    }
    while ( v67 <= *(_DWORD *)(v65 + 200) );
    v64 = v167;
  }
  v69 = *v7;
  if ( (int)IppValidateSetAllRouteParameters(
              3 - (unsigned int)(v61 != 0),
              (int)v7,
              v57,
              (int)&in6addr_any,
              0,
              0LL,
              0,
              3,
              (__int64)&v189,
              (IN6_ADDR *)Buf2,
              0LL,
              (__int64)&v198) >= 0 )
    IppCommitSetAllRouteParameters(3 - (v61 != 0), v69, v198, (unsigned int)&in6addr_any, 0, (__int64)&v189);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
  KeReleaseInStackQueuedSpinLock(&v203);
  v70 = 16;
  v71 = v66->CurrentMdlOffset + 16;
  v161 = 16;
  if ( v71 >= *(_DWORD *)(v66->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v66, 0x10u, 0, 0LL);
  }
  else
  {
    v66->DataOffset += 16;
    v66->DataLength -= 16;
    v66->CurrentMdlOffset = v71;
  }
  while ( 1 )
  {
    v19 = v66->DataLength < 2;
    v170[0] = 0;
    if ( v19 )
      break;
    v72 = (char *)NdisGetDataBuffer(v66, 2u, v170, 1u, 0);
    v73 = 8 * (unsigned __int8)v72[1];
    if ( !v73 )
      break;
    DataOffsetDeltaa = v73;
    if ( v73 > v66->DataLength )
      break;
    v74 = *v72;
    if ( v74 == 3 )
    {
      v217 = 0LL;
      v216 = 0;
      v218 = 0LL;
      v219 = 0LL;
      v220 = 0;
      v221 = 0;
      v222 = 0;
      v77 = NdisGetDataBuffer(v66, v73, &v216, 1u, 0);
      v179 = (char *)v77;
      v79 = _byteswap_ulong(v77[1]);
      v80 = *((_BYTE *)v77 + 2);
      v160 = v80;
      v78 = v80;
      v176[0] = v80;
      v81 = 2 * v79;
      v82 = _byteswap_ulong(v77[2]);
      if ( (2 * v79) >> 1 != v79 )
        v81 = -1;
      v168 = v81;
      v83 = 2 * v82;
      v84 = (2 * v82) >> 1 == v82;
      v85 = v208;
      if ( !v84 )
        v83 = -1;
      v166 = v83;
      if ( v61 > v83 )
        v61 = v83;
      v86 = v80 >> 3;
      v87 = v80 & 7;
      LODWORD(updated) = v61;
      for ( i = 0; i < 0x10; ++i )
      {
        if ( i >= (unsigned int)v86 )
          *v85 = 0;
        else
          *v85 = v85[(char *)(v77 + 4) - v208];
        ++v85;
      }
      v64 = v167;
      if ( v87 )
        v208[v86] = *((_BYTE *)v77 + v86 + 16) & (-1 << (8 - v87));
      v89 = v208[0];
      if ( v208[0] == -2 )
      {
        if ( (v209 & 0xC0) != 0x80 )
        {
LABEL_123:
          if ( *((char *)v77 + 3) < 0 && ((*((_BYTE *)v7 + 396) & 1) == 0 || v160 != 64) )
          {
            v185 = -1LL;
            v186 = -1LL;
            v187 = -1LL;
            v188 = -1;
            v90 = -1;
            if ( v81 != -1 )
              v90 = v81 >> 1;
            v91 = *v7;
            v186 = __PAIR64__(v171, v90);
            HIDWORD(v185) = v90;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 47, &v206);
            while ( *((_DWORD *)v7 + 96) )
              ;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v91 + 192), &v202);
            v66 = NetBuffer;
            v92 = 0;
            if ( *(int *)(v91 + 200) >= 0 )
            {
              v93 = (_DWORD *)(v91 + 256);
              do
              {
                while ( *v93 )
                  ;
                ++v92;
                v93 += 16;
              }
              while ( v92 <= *(_DWORD *)(v91 + 200) );
              v66 = NetBuffer;
            }
            v94 = *v7;
            if ( (int)IppValidateSetAllRouteParameters(
                        3 - (unsigned int)(v81 != 0),
                        (int)v7,
                        0,
                        (int)v208,
                        v160,
                        0LL,
                        0,
                        3,
                        (__int64)&v185,
                        0LL,
                        0LL,
                        (__int64)&v197) >= 0 )
              IppCommitSetAllRouteParameters(3 - (v81 != 0), v94, v197, (unsigned int)v208, v160, (__int64)&v185);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
            KeReleaseInStackQueuedSpinLock(&v206);
            v89 = v208[0];
            v78 = v160;
            v77 = v179;
          }
          if ( (*((_BYTE *)v77 + 3) & 1) != 0 )
          {
            IppUpdateAutoConfiguredRoute((_DWORD)v7, (_DWORD)Buf2, v167, (unsigned int)v208, v78, v81, v171);
            v89 = v208[0];
          }
          if ( v89 != -2 || (v209 & 0xC0) != 0xC0 )
          {
            v95 = *((_BYTE *)v77 + 3);
            if ( (v95 & 0x10) != 0 )
            {
              v96 = *((_BYTE *)v77 + 15);
LABEL_143:
              v159 = v96;
            }
            else
            {
              if ( (v95 & 0x40) != 0 )
              {
                v96 = *((_BYTE *)v7 + 450);
                goto LABEL_143;
              }
              v96 = 0;
              v159 = 0;
            }
            if ( v96 && v96 <= v78 )
            {
              v97 = *v7;
              v98 = 0;
              v99 = 0LL;
              v100 = v96 >> 3;
              v172 = (_LIST_ENTRY *)*v7;
              do
              {
                if ( v98 >= (unsigned int)v100 )
                  *((_BYTE *)&v215 + v99) = 0;
                else
                  *((_BYTE *)&v215 + v99) = v208[v99];
                ++v98;
                ++v99;
              }
              while ( v98 < 0x10 );
              if ( (v96 & 7) != 0 )
                *((_BYTE *)&v215 + v100) = v208[v100] & (-1 << (8 - (v96 & 7)));
              v101 = (PKSPIN_LOCK)(v97 + 640);
              SpinLock = (PKSPIN_LOCK)(v97 + 640);
              NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v97 + 640));
              v102 = (void **)(v97 + 648);
              v103 = 0LL;
              v174 = (void **)(v97 + 648);
              v104 = *(void ***)(v97 + 648);
              v105 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( v104 != (void **)(v97 + 648) )
              {
                v106 = 1;
                do
                {
                  v107 = v103;
                  v193 = (void **)*v104;
                  if ( v104[2] == v7
                    && *(_OWORD *)((char *)v104 + 38) == v215
                    && *((_BYTE *)v104 + 36) == v96
                    && *((_DWORD *)v104 + 14) == (_DWORD)v103 )
                  {
                    v106 = v103;
                    *((_DWORD *)v104 + 7) = v168;
                    v107 = 1;
                    *((_DWORD *)v104 + 8) = v166;
                    *((_DWORD *)v104 + 6) = v105;
                  }
                  v108 = *((_DWORD *)v104 + 7);
                  if ( v108 == -1 )
                  {
                    v110 = -1;
                  }
                  else
                  {
                    v109 = v105 - *((_DWORD *)v104 + 6);
                    if ( v109 >= v108 )
                      v110 = v103;
                    else
                      v110 = v108 - v109;
                  }
                  v111 = *((_DWORD *)v104 + 8);
                  *((_DWORD *)v104 + 7) = v110;
                  if ( v111 == -1 )
                  {
                    v113 = -1;
                  }
                  else
                  {
                    v112 = v105 - *((_DWORD *)v104 + 6);
                    if ( v112 >= v111 )
                      v113 = v103;
                    else
                      v113 = v111 - v112;
                  }
                  *((_DWORD *)v104 + 6) = v105;
                  *((_DWORD *)v104 + 7) = v110;
                  if ( v113 > v110 )
                    v113 = v110;
                  *((_DWORD *)v104 + 8) = v113;
                  if ( v110 )
                  {
                    v114 = (unsigned int)(v105 + v110);
                    if ( v110 > 0 )
                    {
                      v115 = *(_DWORD *)(v97 + 672);
                      if ( (_DWORD)v114 )
                      {
                        if ( !v115 || (int)v114 - v115 < 0 )
                        {
                          *(_DWORD *)(v97 + 672) = v114;
                          IppTimerUpdateNextExpirationTick((unsigned int)v105, v114, v102, v103);
                          v102 = v174;
                          v103 = 0LL;
                        }
                      }
                    }
                    if ( v107 )
                    {
                      v195 = (volatile signed __int32 *)v104[2];
                      v116 = *(_QWORD *)(*(_QWORD *)v195 + 120LL);
                      if ( *((_DWORD *)v104 + 14) == 1 && (unsigned __int8)RoReferenceEx(v116 + 20368) )
                      {
                        v145 = *(_QWORD *)(v116 + 20360) + 304LL;
                        if ( (unsigned __int8)RoReferenceEx(v145) )
                        {
                          v146 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
                          v147 = v146;
                          if ( v146 )
                          {
                            memset(v146, 0, 0x38uLL);
                            *((_QWORD *)v147 + 1) = IppNotifySitePrefixChangeAtPassive;
                            *((_QWORD *)v147 + 2) = v147 + 56;
                            *((_DWORD *)v147 + 6) = 0;
                            v148 = v195;
                            _InterlockedIncrement(v195 + 36);
                            *(_OWORD *)(v147 + 56) = *(_OWORD *)v104;
                            *(_OWORD *)(v147 + 72) = *((_OWORD *)v104 + 1);
                            *(_OWORD *)(v147 + 88) = *((_OWORD *)v104 + 2);
                            *(_OWORD *)(v147 + 104) = *((_OWORD *)v104 + 3);
                            NetioInsertWorkQueue(*(_QWORD *)v148 + 48LL, v147);
                          }
                          else
                          {
                            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v145, 0xFFFFFFFE) == 3 )
                              KeSetEvent((PRKEVENT)(v145 + 8), 0, 0);
                            IppDereferenceNsiClientContext(v116);
                          }
                          v96 = v159;
                        }
                        else
                        {
                          IppDereferenceNsiClientContext(v116);
                        }
                        v102 = v174;
                        v103 = 0LL;
                      }
                      v97 = (__int64)v172;
                    }
                  }
                  else
                  {
                    IppRemoveSitePrefixEntry(v104);
                    v102 = v174;
                    v103 = 0LL;
                  }
                  v104 = v193;
                }
                while ( v193 != v102 );
                v84 = v106 == 0;
                v66 = NetBuffer;
                if ( v84 )
                {
LABEL_177:
                  KeReleaseSpinLock(SpinLock, NewIrql);
                  v64 = v167;
                  v61 = (unsigned int)updated;
                  v77 = v179;
                  goto LABEL_178;
                }
                v101 = SpinLock;
              }
              if ( v168 && (*(_BYTE *)(*(_QWORD *)(*v7 + 120) + 17486LL) == (_BYTE)v103 || *((_DWORD *)v7 + 128) < 0xAu) )
              {
                v125 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
                if ( v125 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v7 + 36);
                  v126 = v215;
                  *((_DWORD *)v125 + 8) = v166;
                  *((_DWORD *)v125 + 14) = 0;
                  *(_OWORD *)(v125 + 38) = v126;
                  *((_QWORD *)v125 + 2) = v7;
                  *((_DWORD *)v125 + 6) = v105;
                  *((_DWORD *)v125 + 7) = v168;
                  v125[36] = v96;
                  IppAddSitePrefixEntry(v101, v125);
                }
              }
              goto LABEL_177;
            }
LABEL_178:
            v81 = v168;
          }
          if ( (*((_BYTE *)v77 + 3) & 0x40) != 0 )
          {
            if ( v166 > v81 )
            {
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_253a988921174a95c5a016d861805853_Traceguids);
              }
            }
            else
            {
              v117 = v176[0];
              v118 = *(unsigned __int8 *)(v7[5] + 11);
              if ( v118 + v176[0] == 128 )
              {
                v119 = v176[0];
                if ( (*((_BYTE *)v7 + 396) & 1) != 0 && LOBYTE(v176[0]) == 64 )
                {
                  LOBYTE(v117) = 64;
                  Ipv6pUpdateSitePrefix(1, (_DWORD)v7, (unsigned int)v208, v117, v81, v166);
                }
                else
                {
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 47, &v207);
                  while ( *((_DWORD *)v7 + 96) )
                    ;
                  LOBYTE(v120) = v119;
                  Ipv6pUpdateAutoConfiguredAddressesUnderLock((int)v7, (int)v208, v120, v81, v166, 0, Buf2);
                  KeReleaseInStackQueuedSpinLock(&v207);
                  v64 = v167;
                }
              }
              else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11LL,
                  &WPP_253a988921174a95c5a016d861805853_Traceguids,
                  (unsigned int)v176[0],
                  v118);
              }
            }
          }
        }
      }
      else if ( v208[0] != -1 )
      {
        goto LABEL_123;
      }
    }
    else
    {
      if ( v74 != 24 )
        goto LABEL_106;
      v140 = (unsigned __int8 *)NdisGetDataBuffer(v66, v73, v227, 1u, 0);
      v231 = _mm_load_si128((const __m128i *)&_xmm);
      v141 = v231.m128i_u32[((unsigned __int64)v140[3] >> 3) & 3];
      v171 = v141;
      if ( v141 == -1 )
        goto LABEL_106;
      v142 = v140[2];
      v143 = _byteswap_ulong(*((_DWORD *)v140 + 1));
      v144 = 2 * v143;
      if ( (2 * v143) >> 1 != v143 )
        v144 = -1;
      if ( v61 > v144 )
        v61 = v144;
      CopyPrefix(v223, v140 + 8, v140[2], 16LL);
      IppUpdateAutoConfiguredRoute((_DWORD)v7, (_DWORD)Buf2, v64, (unsigned int)v223, v142, v144, v141);
    }
    v70 = v161;
LABEL_106:
    v75 = v66->CurrentMdlOffset + DataOffsetDeltaa;
    if ( v75 >= *(_DWORD *)(v66->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v66, DataOffsetDeltaa, 0, 0LL);
      v76 = DataOffsetDeltaa;
    }
    else
    {
      v76 = DataOffsetDeltaa;
      v66->DataOffset += DataOffsetDeltaa;
      v66->DataLength -= DataOffsetDeltaa;
      v66->CurrentMdlOffset = v75;
    }
    v70 += v76;
    v161 = v70;
  }
  v121 = v66->CurrentMdlOffset;
  if ( v121 >= v70 )
  {
    v66->DataOffset -= v70;
    v66->DataLength += v70;
    v66->CurrentMdlOffset = v121 - v70;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v66, v70, 0, NetioAllocateMdl);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7 + 47, &LockHandle);
  while ( *((_DWORD *)v7 + 96) )
    ;
  v122 = v175;
  if ( (v7[49] & 2) == 0 && (*(_DWORD *)(v7[5] + 40) & 2) == 0 )
  {
    v149 = Ipv6pFindPotentialRouterUnderLock(v7, v175[32]);
    v152 = v149;
    if ( v149 )
    {
      if ( !*(_DWORD *)(v149 + 20) )
      {
        *(_DWORD *)(v149 + 16) = 3;
        v153 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v61 >= 0xE10 )
          v154 = v61 >> 1;
        else
          v154 = 1800;
        v155 = v154 + v153;
        if ( !(v154 + (_DWORD)v153) )
          v155 = 1;
        *(_DWORD *)(v152 + 20) = v155;
        IppTimerUpdateNextExpirationTick(v153, v155, v150, v151);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v122[1];
  *(_DWORD *)(result + 140) = 0;
  if ( v64 )
  {
    if ( *(_DWORD *)(v64 + 4) == 2 && (*(_BYTE *)(v64 + 69) & 9) == 8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v64 + 8) + 308LL), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 328LL) + 56LL), 1u);
    }
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v64 + 4), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(v64, v123);
  }
  return result;
}
