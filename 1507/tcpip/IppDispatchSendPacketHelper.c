/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1C000E990
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 *     ShimIpPacketOutV4 @ 0x1C005F230 (ShimIpPacketOutV4.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     ShimIpPacketOutV6 @ 0x1C0064930 (ShimIpPacketOutV6.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0159468 (IppCreateSubInterfaceSplitList.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01F523C (IPSecCleanupInboundPacketState.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01F5264 (IPSecCleanupOutboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C01F7324 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C01F7B04 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F8528 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01FC038 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0203F74 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0203F7C (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0203F84 (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0203F94 (IPSecIsPacketContextOutbound.c)
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r15
  unsigned __int8 v5; // bl
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 *v8; // r12
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // r13d
  const void *v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v19; // rbx
  char v20; // al
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // r9
  __int64 *v24; // r8
  int v25; // r9d
  __int64 v26; // r13
  char v27; // r14
  char v28; // si
  volatile signed __int32 *v29; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int128 *v35; // rax
  __int128 v36; // xmm0
  char v37; // al
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // ebx
  _QWORD *v44; // rbx
  _QWORD *v45; // r12
  __int64 v46; // r14
  __int64 v47; // rsi
  __int64 v48; // rax
  __int64 v49; // r10
  unsigned __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int128 *v53; // rax
  __int128 v54; // xmm0
  char v55; // al
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned __int64 v59; // r11
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // eax
  __int64 *v67; // rsi
  __int64 *v68; // rax
  _QWORD *v69; // rbx
  __int64 *v70; // rbx
  int v71; // esi
  __int64 **v72; // rcx
  int v73; // r10d
  unsigned int v74; // r13d
  int v75; // r14d
  char v76; // r12
  _QWORD *v77; // r11
  int v78; // ecx
  __int64 v79; // r8
  int v80; // edx
  __int64 v81; // rsi
  bool v82; // r12
  int *v83; // rdi
  int v84; // eax
  __int64 v85; // rcx
  int *v86; // rax
  int v87; // eax
  _QWORD *v88; // rax
  __int64 v89; // rdi
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // rcx
  int v93; // eax
  __int64 v94; // rcx
  int *v95; // rdi
  int v96; // eax
  _DWORD *v97; // rcx
  ULONG v98; // eax
  __int64 v99; // r14
  __int64 v100; // rdx
  KIRQL v101; // di
  __int64 v102; // rcx
  __int64 v103; // rax
  _QWORD *v104; // r12
  _QWORD *v105; // rax
  __int64 v106; // rsi
  struct _NET_BUFFER *v107; // rcx
  ULONG v108; // edx
  __int64 v109; // r13
  __int64 v110; // r14
  __int64 v111; // rax
  __int64 v112; // rbx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int128 *v115; // rax
  __int128 v116; // xmm0
  char v117; // al
  __int64 v118; // r8
  __int64 v119; // rdx
  __int64 v120; // rcx
  unsigned __int64 v121; // r10
  __int64 v122; // rax
  __int64 v123; // r8
  __int64 v124; // rcx
  __int64 v125; // r13
  struct _NET_BUFFER *v126; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v128; // r14
  struct _NET_BUFFER *v129; // rcx
  unsigned int v130; // eax
  __int64 v131; // r14
  __int64 v132; // rcx
  char *v133; // rax
  _QWORD *v134; // rcx
  __int64 v135; // rcx
  __int64 v136; // rax
  int v137; // eax
  __int64 *v138; // r14
  int *v139; // rdi
  int v140; // r12d
  __int64 **v141; // rcx
  int v142; // r8d
  char v143; // r12
  int v144; // ecx
  __int64 v145; // r10
  __int64 v146; // r11
  __int64 v147; // rsi
  int v148; // r13d
  int v149; // edx
  bool v150; // r12
  int *v151; // rbx
  int v152; // eax
  __int64 v153; // rcx
  int *v154; // rax
  int v155; // r13d
  _QWORD *v156; // rax
  __int64 v157; // rbx
  __int64 v158; // r8
  __int64 v159; // rdx
  __int64 v160; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v162; // rcx
  int *v163; // rbx
  int v164; // eax
  _DWORD *v165; // rcx
  ULONG DpcTimeCount; // eax
  __int64 v167; // rdx
  KIRQL v168; // bl
  __int64 v169; // rdx
  char v170; // al
  __int64 v171; // rbx
  __int64 v172; // rcx
  volatile signed __int64 *v173; // r8
  __int64 v174; // rsi
  __int64 v175; // rsi
  KIRQL v176; // bl
  _QWORD *v177; // rdx
  PVOID v178; // [rsp+20h] [rbp-E0h]
  PVOID v179; // [rsp+20h] [rbp-E0h]
  char v180; // [rsp+50h] [rbp-B0h]
  char v181; // [rsp+50h] [rbp-B0h]
  char v182; // [rsp+50h] [rbp-B0h]
  char v183; // [rsp+50h] [rbp-B0h]
  char v184; // [rsp+51h] [rbp-AFh]
  char v185; // [rsp+51h] [rbp-AFh]
  char v186; // [rsp+52h] [rbp-AEh]
  __int64 v187; // [rsp+58h] [rbp-A8h]
  _QWORD *v188; // [rsp+58h] [rbp-A8h]
  __int64 v189; // [rsp+58h] [rbp-A8h]
  __int64 *v190; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v191; // [rsp+68h] [rbp-98h]
  int v192; // [rsp+70h] [rbp-90h]
  __int64 v193; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v194; // [rsp+80h] [rbp-80h]
  _QWORD *v195; // [rsp+88h] [rbp-78h]
  int v196; // [rsp+90h] [rbp-70h] BYREF
  __int64 v197; // [rsp+98h] [rbp-68h]
  _QWORD *v198; // [rsp+A0h] [rbp-60h]
  __int64 v199; // [rsp+A8h] [rbp-58h]
  __int64 v200; // [rsp+B0h] [rbp-50h]
  __int64 v201; // [rsp+B8h] [rbp-48h]
  __int64 v202; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v203; // [rsp+C8h] [rbp-38h]
  __int64 v204; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v205; // [rsp+D8h] [rbp-28h]
  __int64 v206; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v207[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v208; // [rsp+F8h] [rbp-8h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+100h] [rbp+0h] BYREF
  __int64 Parameter; // [rsp+118h] [rbp+18h] BYREF
  KIRQL v211; // [rsp+120h] [rbp+20h]
  __int64 v212; // [rsp+128h] [rbp+28h] BYREF
  KIRQL v213; // [rsp+130h] [rbp+30h]
  _QWORD *v214; // [rsp+138h] [rbp+38h] BYREF
  char v215[8]; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v219; // [rsp+198h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v220; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v221; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1E0h] [rbp+E0h] BYREF

  v2 = a2;
  v198 = a2;
  v3 = a2[26];
  v4 = 0LL;
  v5 = 1;
  v193 = a1;
  v6 = a1;
  v186 = 1;
  v7 = v2[27];
  v199 = v3;
  v8 = *(__int64 **)(v7 + 8);
  v9 = *(_DWORD *)v3;
  v194 = (volatile signed __int32 *)v8;
  if ( v9 == 1701736521 )
  {
    v10 = v3;
    if ( *(_DWORD *)(v3 + 36) == 3 && *(int *)(v6 + 17460) < 1 )
    {
      IppDiscardSendPackets(v6, (_DWORD)v2, 129, 1, 1, 0);
      return;
    }
    goto LABEL_332;
  }
  if ( v9 != 1634496585 )
    goto LABEL_347;
  v11 = *(_DWORD *)(v3 + 24);
  if ( v11 == 4 )
  {
LABEL_10:
    v12 = **(const void ***)(v3 + 16);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 36, &LockHandle);
    while ( *((_DWORD *)v8 + 74) )
      ;
    memset(&Context, 0, sizeof(Context));
    v197 = 0LL;
    v13 = v8[41];
    v14 = *(_QWORD *)v194;
    v201 = v13;
    LODWORD(v195) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL);
    v15 = RtlCompute37Hash((unsigned int)g_37HashSeed, v12, (unsigned int)v195);
    v16 = RtlCompute37Hash(v15, v194 + 2, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v13) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v13, &v217);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v217);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), v16, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( (volatile signed __int32 *)NextEntryHashTable[-2].Signature == v194
          && !memcmp(p_Blink + 26, v12, (unsigned __int16)v195)
          && (!v4 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(v4 + 64)) )
        {
          v4 = (__int64)p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 16), &Context);
      }
      while ( NextEntryHashTable );
      v2 = v198;
      v13 = v201;
      v197 = v4;
      v19 = v4;
      if ( v4 )
      {
        if ( *(_DWORD *)(v197 + 4) == 1 )
        {
          v20 = *(_BYTE *)(v197 + 69);
          if ( (v20 & 1) == 0 && (v20 & 8) != 0 )
          {
            v21 = v194;
            _InterlockedDecrement(v194 + 77);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v194 + 41) + 56LL));
            if ( *((int *)v194 + 77) < 0 )
              *((_DWORD *)v194 + 77) = 0;
            v22 = *((_QWORD *)v21 + 41);
            if ( *(int *)(v22 + 56) < 0 )
              *(_DWORD *)(v22 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 4));
      }
    }
    else
    {
      v19 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 8));
    v8 = (__int64 *)v194;
    if ( !v19 )
    {
      v19 = IppCreateAndInitializeNeighbor(v194, 0LL, v12, v11);
      v197 = v19;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !v19 )
    {
      v3 = v199;
      goto LABEL_35;
    }
    if ( *(volatile signed __int32 **)(v199 + 8) != v194 )
    {
      v6 = v193;
      goto LABEL_313;
    }
    v102 = v2[1];
    v182 = 0;
    v185 = 0;
    v191 = (__int64 *)&v190;
    v190 = 0LL;
    v103 = *(_QWORD *)(v102 + 144);
    v200 = v102;
    if ( (v103 & 4) != 0 )
    {
      v182 = 1;
    }
    else
    {
      if ( (v103 & 8) == 0 )
        goto LABEL_194;
      v185 = 1;
    }
    if ( *((_DWORD *)v2 + 62) == 1 )
      *((_BYTE *)v2 + 178) |= 8u;
LABEL_194:
    v195 = *(_QWORD **)(v102 + 8);
    v104 = v195;
    if ( !v195 )
    {
      v6 = v193;
      goto LABEL_313;
    }
    while ( 1 )
    {
      v105 = (_QWORD *)*v104;
      *v104 = 0LL;
      *(_QWORD *)(v102 + 8) = v104;
      v106 = *((unsigned __int16 *)v2 + 30);
      v188 = v105;
      v201 = v2[1];
      v107 = *(struct _NET_BUFFER **)(v201 + 8);
      if ( (_DWORD)v106 )
      {
        v108 = v106 + v107->CurrentMdlOffset;
        if ( v108 >= *(_DWORD *)(v107->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v107, v106, 0, 0LL);
        }
        else
        {
          v107->DataOffset += v106;
          v107->DataLength -= v106;
          v107->CurrentMdlOffset = v108;
        }
      }
      v109 = v2[1];
      v110 = NetioAllocateAndReferenceCloneNetBufferList(v109, 0LL);
      if ( !v110 )
        goto LABEL_224;
      v111 = FsbAllocate(*(_QWORD *)(v193 + 18080));
      v112 = v111;
      if ( !v111 )
      {
        NetioDereferenceNetBufferList(v110, 0LL);
LABEL_224:
        v112 = 0LL;
        goto LABEL_225;
      }
      v23 = 2LL;
      v113 = v111;
      v114 = 2LL;
      v115 = (__int128 *)v2;
      do
      {
        v113 += 128LL;
        v116 = *v115;
        v115 += 8;
        *(_OWORD *)(v113 - 128) = v116;
        *(_OWORD *)(v113 - 112) = *(v115 - 7);
        *(_OWORD *)(v113 - 96) = *(v115 - 6);
        *(_OWORD *)(v113 - 80) = *(v115 - 5);
        *(_OWORD *)(v113 - 64) = *(v115 - 4);
        *(_OWORD *)(v113 - 48) = *(v115 - 3);
        *(_OWORD *)(v113 - 32) = *(v115 - 2);
        *(_OWORD *)(v113 - 16) = *(v115 - 1);
        --v114;
      }
      while ( v114 );
      *(_OWORD *)v113 = *v115;
      *(_OWORD *)(v113 + 16) = v115[1];
      *(_OWORD *)(v113 + 32) = v115[2];
      *(_OWORD *)(v113 + 48) = v115[3];
      *(_QWORD *)(v113 + 64) = *((_QWORD *)v115 + 8);
      if ( (_QWORD *)v2[30] == v2 + 28 )
        *(_QWORD *)(v112 + 240) = v112 + 224;
      *(_BYTE *)(v112 + 177) |= 1u;
      v117 = *(_BYTE *)(v112 + 176);
      *(_QWORD *)v112 = 0LL;
      if ( (v117 & 0x10) == 0 )
        break;
      v118 = *(_QWORD *)(v112 + 200);
      if ( v118 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v118 + 144));
        v119 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v118 + 148) = (v119 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v119) >> 1)) >> 8;
        *(_BYTE *)(v112 + 176) = *(_BYTE *)(v112 + 176) & 0x9F | 0x20;
LABEL_211:
        v121 = 1LL;
        goto LABEL_212;
      }
      v120 = *(_QWORD *)(v112 + 216);
      if ( !v120 )
        goto LABEL_211;
      CarAcquireCacheAwareReference(*(_QWORD *)(v120 + 32), 1LL);
      *(_BYTE *)(v112 + 176) |= 0x40u;
      v23 = (unsigned int)(v121 + 1);
LABEL_212:
      v122 = *(_QWORD *)(v112 + 208);
      if ( v122 )
      {
        if ( *(_DWORD *)v122 == 1634496585 )
        {
          v123 = *(_QWORD *)(v122 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v123
                                            + (unsigned int)(*(_DWORD *)(v123 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v123 + 20)))),
                  v23) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v123 + 24), v23);
        }
        else if ( *(_DWORD *)v122 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v122 + 4));
        }
        *(_BYTE *)(v112 + 176) |= 0x80u;
      }
      v124 = v2[40];
      if ( v124 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v124 + 8), v121) + 1 <= 1 )
        __fastfail(0xEu);
      *(_DWORD *)(v110 + 136) |= *(_DWORD *)(v109 + 136) & 0x41000000;
      *(_QWORD *)(v112 + 8) = v110;
LABEL_225:
      v125 = v201;
      v126 = *(struct _NET_BUFFER **)(v201 + 8);
      CurrentMdlOffset = v126->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v106 )
      {
        NdisRetreatNetBufferDataStart(v126, v106, 0, NetioAllocateMdl);
      }
      else
      {
        v126->DataOffset -= v106;
        v126->DataLength += v106;
        v126->CurrentMdlOffset = CurrentMdlOffset - v106;
      }
      if ( !v112 )
      {
        v112 = 0LL;
        goto LABEL_238;
      }
      v128 = *(_QWORD *)(v112 + 8);
      v129 = *(struct _NET_BUFFER **)(v128 + 8);
      v130 = v129->CurrentMdlOffset;
      if ( v130 < (unsigned int)v106 )
      {
        if ( NdisRetreatNetBufferDataStart(v129, v106, 0, NetioAllocateMdl) < 0 )
        {
          IppCompleteAndFreePacketList(v112, 0LL);
          v112 = 0LL;
          goto LABEL_238;
        }
      }
      else
      {
        v129->DataOffset -= v106;
        v129->DataLength += v106;
        v129->CurrentMdlOffset = v130 - v106;
      }
      v131 = *(_QWORD *)(v128 + 8);
      v132 = *(_QWORD *)(v131 + 8);
      if ( (*(_BYTE *)(v132 + 10) & 5) != 0 )
        v133 = *(char **)(v132 + 24);
      else
        v133 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v132, 0, MmCached, 0LL, 0, 0x40000000u);
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(v125 + 8) + 32LL),
        *(unsigned int *)(*(_QWORD *)(v125 + 8) + 40LL),
        &v133[*(unsigned int *)(v131 + 16)],
        v106,
        v215);
LABEL_238:
      v134 = v195;
      *v104 = v188;
      *(_QWORD *)(v200 + 8) = v134;
      if ( !v112 )
      {
        if ( v190 )
        {
          IppCompleteAndFreePacketList(v190, 0LL);
          v190 = 0LL;
          v191 = (__int64 *)&v190;
        }
        goto LABEL_312;
      }
      v135 = *(_QWORD *)(v112 + 8);
      v136 = *(_QWORD *)(v135 + 144);
      HIDWORD(v189) = HIDWORD(v136);
      if ( v182 )
      {
        v137 = v136 & 0xFFFFFFF0 | 8;
LABEL_243:
        LODWORD(v189) = v137;
        *(_QWORD *)(v135 + 144) = v189;
        goto LABEL_244;
      }
      if ( v185 )
      {
        v137 = v136 & 0xFFFFFFE4 | 0x10;
        goto LABEL_243;
      }
LABEL_244:
      v102 = v200;
      *(_QWORD *)(v112 + 16) = 0LL;
      *(_QWORD *)(v112 + 24) = 0LL;
      *v191 = v112;
      v191 = (__int64 *)v112;
      v104 = (_QWORD *)*v104;
      if ( !v104 )
      {
        v138 = v190;
        if ( v190 )
        {
          v139 = (int *)v193;
          v203 = &v202;
          v140 = 0;
          v186 = 0;
          v192 = 0;
          v202 = 0LL;
          while ( 1 )
          {
            if ( !v138 )
            {
              v2 = v198;
              v6 = v193;
              if ( v202 )
              {
                v168 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v193 + 18128));
                if ( *(_DWORD *)(v6 + 18136) <= *(_DWORD *)(v6 + 17488) )
                {
                  if ( v202 )
                  {
                    **(_QWORD **)(v6 + 18120) = v202;
                    *(_QWORD *)(v6 + 18120) = v203;
                  }
                  *(_DWORD *)(v6 + 18136) += v140;
                  if ( !*(_BYTE *)(v6 + 18152) && !*(_BYTE *)(v6 + 18153) )
                  {
                    v179 = *(PVOID *)(v6 + 18160);
                    *(_BYTE *)(v6 + 18153) = 1;
                    v212 = v6;
                    v213 = v168;
                    KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &v212, 0x4800uLL, 0, v179);
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 18128), v168);
                }
                else
                {
                  LOBYTE(v167) = 1;
                  IppCompleteAndFreePacketList(v202, v167);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 18128), v168);
                }
              }
LABEL_313:
              if ( (v2[22] & 0x20) != 0 )
              {
                v23 = v2[25];
                v169 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
                *(_DWORD *)(v23 + 148) = (v169 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v169) >> 1)) >> 8;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 144), 0xFFFFFFFF) == 1 )
                  IppCleanupPathPrimitive(v23);
                *((_BYTE *)v2 + 176) &= ~0x20u;
              }
              v170 = *((_BYTE *)v2 + 176);
              v2[25] = 0LL;
              if ( v170 < 0 )
              {
                v171 = v2[26];
                if ( *(_DWORD *)v171 == 1634496585 )
                {
                  if ( *(_DWORD *)(v171 + 24) == 3 )
                  {
                    v174 = *(_QWORD *)(v171 + 8);
                    _InterlockedIncrement((volatile signed __int32 *)(v174 + 144));
                    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v174 + 376), &v216);
                    while ( *(_DWORD *)(v174 + 384) )
                      ;
                    IppDereferenceLocalMulticastAddressUnderLock(v171);
                    KeReleaseInStackQueuedSpinLock(&v216);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v174 + 144), 0xFFFFFFFF) == 1 )
                      IoQueueWorkItem(
                        *(PIO_WORKITEM *)(v174 + 136),
                        IppCleanupInterfaceWorkerRoutine,
                        DelayedWorkQueue,
                        (PVOID)v174);
                  }
                  else
                  {
                    v172 = *(_QWORD *)(v171 + 32);
                    v173 = (volatile signed __int64 *)(*(_QWORD *)v172
                                                     + (unsigned int)(*(_DWORD *)(v172 + 16)
                                                                    * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                     % *(_DWORD *)(v172 + 20))));
                    if ( (_InterlockedExchangeAdd64(v173, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v172 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                    {
                      IppCleanupLocalAddress(v171, 2LL, v173, v23);
                    }
                  }
                }
                else if ( *(_DWORD *)v171 == 1701736521 )
                {
                  IppDereferenceNeighbor(v2[26]);
                }
              }
              v10 = v197;
              *((_BYTE *)v2 + 176) |= 0x80u;
              v8 = (__int64 *)v194;
              v3 = v199;
              v5 = v186;
              v2[26] = v10;
LABEL_332:
              v175 = *(_QWORD *)(v10 + 8);
              if ( (__int64 *)v175 == v8 )
              {
                if ( !*(_BYTE *)(*(unsigned __int16 *)(v6 + 46) + v2[34]) )
                {
                  IppDiscardSendPackets(v6, (_DWORD)v2, 128, v5, 1, 0);
                  return;
                }
LABEL_339:
                if ( (*((_BYTE *)v8 + 394) & 8) != 0 && *((_DWORD *)v2 + 62) == 3 )
                {
                  v207[0] = 0LL;
                  v207[1] = v207;
                  v176 = KfRaiseIrql(2u);
                  IppForwardMulticastPackets(v8, v2, v207);
                  KeLowerIrql(v176);
                  if ( v207[0] )
                    IppFragmentPackets(v6, v207[0]);
                }
                if ( *(_DWORD *)(v175 + 32) > 1u && (unsigned int)(*((_DWORD *)v2 + 62) - 3) <= 1 )
                {
                  IppCreateSubInterfaceSplitList(v6, v2, &v214);
                  v177 = v214;
                  a1 = v6;
LABEL_348:
                  IppFragmentPackets(a1, v177);
                  return;
                }
                a1 = v6;
LABEL_347:
                v177 = v2;
                goto LABEL_348;
              }
              if ( (unsigned __int8)IppForwardPackets(v6, (_DWORD)v8, v175, (_DWORD)v2, v3, 0, 0, (__int64)&v196) )
                goto LABEL_339;
              if ( v196 != 257 )
              {
                IppDiscardSendPackets(v6, (_DWORD)v2, v196, v5, 1, 0);
                return;
              }
LABEL_338:
              IppCompleteAndFreePacketList(v2, 0LL);
              return;
            }
            v141 = &v190;
            v190 = (__int64 *)*v138;
            v142 = 41;
            *v138 = 0LL;
            if ( v191 != v138 )
              v141 = (__int64 **)v191;
            v191 = (__int64 *)v141;
            v143 = *((_BYTE *)v138 + 88);
            v144 = *((unsigned __int16 *)v138 + 30);
            v145 = v138[27];
            v146 = *(_QWORD *)(v138[26] + 8);
            *((_BYTE *)v138 + 177) &= ~0x40u;
            v147 = v138[1];
            v148 = *((_DWORD *)v138 + 47);
            v149 = (_DWORD)v138 + 224;
            if ( v139 == &Ipv4Global )
              v142 = 0;
            v201 = v146;
            v150 = (v143 & 4) != 0;
            LODWORD(v195) = v142;
            LODWORD(v200) = v144;
            v208 = v145;
            v183 = 0;
            if ( KeGetCurrentIrql() == 2 )
              break;
LABEL_263:
            if ( (v142 & 0xFFFFFFFB) != 0 )
            {
              if ( v142 == 41 )
                v155 = ShimIpPacketOutV6(v145, v149, v146, 0, v144, v148, 1500, 1, v147);
              else
                v155 = 1;
            }
            else
            {
              v155 = ShimIpPacketOutV4(v145, v149, v146, 0, v144, v148, 1500, 1, v147);
            }
            v156 = (_QWORD *)WfpNblInfoGet(v147);
            if ( v156 )
            {
              if ( v156 != MmBadPointer )
              {
                v157 = v156[3];
                if ( v157 )
                {
                  if ( !(unsigned int)IPSecIsPacketContextOutbound(v156[3]) )
                  {
                    IPSecCleanupInboundPacketState(v147);
                    goto LABEL_285;
                  }
                  v159 = *(_QWORD *)(v157 + 504);
                  if ( v159 )
                  {
                    IPSecUnPendPacket(0LL, v159, 0LL);
                    *(_QWORD *)(v157 + 504) = 0LL;
                  }
                  if ( !(unsigned int)IPSecIsInboundContextTunnel(v157, v159, v158) || v155 )
                  {
                    v162 = v147;
LABEL_284:
                    IPSecCleanupOutboundPacketState(v162);
                    goto LABEL_285;
                  }
                  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
                    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v160, 0LL, 0LL) )
                  {
                    IPSecCleanupOutboundPacketState(v147);
                    _InterlockedIncrement64(&qword_1C01C2B30);
                    goto LABEL_285;
                  }
                  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v157);
                  v162 = v147;
                  if ( IsOutboundTunnelContextAllowOutboundClear )
                    goto LABEL_284;
                  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v147, 1500LL, v150) )
                    v155 = IpSecOutboundPktTunnelProcessingCommon((unsigned int)v195, v150, v147, 0LL);
                }
              }
            }
LABEL_285:
            if ( v147 )
              *(_DWORD *)(v147 + 136) &= ~0x800000u;
            if ( v183 )
            {
              v163 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v164 = *v163;
              if ( *v163 == 1 )
              {
                memset(&v220, 0, sizeof(v220));
                KeQueryDpcWatchdogInformation(&v220);
                DpcTimeCount = v220.DpcTimeCount;
                v165 = v163 + 20;
                goto LABEL_295;
              }
              if ( v164 == 2 )
              {
                v165 = v163 + 16;
                DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_295:
                v165[10] += DpcTimeCount - v165[8];
                goto LABEL_296;
              }
              if ( v164 == 3 )
              {
                --v163[26];
                v165 = v163 + 2;
                DpcTimeCount = MEMORY[0xFFFFF78000000008];
                if ( !v163[26] )
                  *v163 = 0;
                goto LABEL_295;
              }
            }
LABEL_296:
            if ( v155 < 1 )
            {
              v140 = ++v192;
              *v203 = (__int64)v138;
              v203 = v138;
              *(_QWORD *)(v138[1] + 272) = *(unsigned int *)(v201 + 8);
              v138 = v190;
            }
            else
            {
              if ( (unsigned int)(v155 - 1) <= 1 )
                *(_DWORD *)(v138[1] + 140) = -1073741285;
              IppCompleteAndFreePacketList(v138, 0LL);
              v138 = v190;
              v140 = v192;
            }
          }
          v151 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          v152 = *v151;
          if ( *v151 )
          {
            switch ( v152 )
            {
              case 1:
                memset(&v221, 0, sizeof(v221));
                KeQueryDpcWatchdogInformation(&v221);
                v153 = v221.DpcTimeCount;
                v154 = v151 + 20;
                break;
              case 2:
                v153 = MEMORY[0xFFFFF78000000008];
                v154 = v151 + 16;
                break;
              case 3:
                ++v151[26];
                v153 = MEMORY[0xFFFFF78000000008];
                v154 = v151 + 2;
                break;
              default:
LABEL_262:
                v144 = v200;
                v149 = (_DWORD)v138 + 224;
                LODWORD(v145) = v208;
                v142 = (int)v195;
                LODWORD(v146) = v201;
                v183 = 1;
                goto LABEL_263;
            }
          }
          else
          {
            *v151 = 3;
            *((_QWORD *)v151 + 7) = 0LL;
            *((_QWORD *)v151 + 8) = 0LL;
            *((_QWORD *)v151 + 9) = 0LL;
            *((_QWORD *)v151 + 10) = 0LL;
            *((_QWORD *)v151 + 11) = 0LL;
            *((_QWORD *)v151 + 12) = 0LL;
            v154 = v151 + 2;
            *((_QWORD *)v151 + 1) = 0LL;
            *((_QWORD *)v151 + 2) = 0LL;
            *((_QWORD *)v151 + 3) = 0LL;
            *((_QWORD *)v151 + 4) = 0LL;
            *((_QWORD *)v151 + 5) = 0LL;
            *((_QWORD *)v151 + 6) = 0LL;
            v151[26] = 1;
            v153 = MEMORY[0xFFFFF78000000008];
          }
          *((_QWORD *)v154 + 4) = v153;
          goto LABEL_262;
        }
LABEL_312:
        v6 = v193;
        goto LABEL_313;
      }
    }
    *(_QWORD *)(v112 + 200) = 0LL;
    *(_BYTE *)(v112 + 176) = v117 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v112 + 216) + 4LL));
    *(_BYTE *)(v112 + 176) |= 0x40u;
    goto LABEL_211;
  }
  if ( v11 == 3 )
  {
    if ( *(int *)(a1 + 17460) < 1 )
    {
      IppDiscardSendPackets(a1, (_DWORD)v2, 129, 1, 1, 0);
      return;
    }
    goto LABEL_10;
  }
LABEL_35:
  v24 = *(__int64 **)(v3 + 8);
  if ( v24 != v8
    && !(unsigned __int8)IppForwardPackets(v193, (_DWORD)v8, (_DWORD)v24, (_DWORD)v2, v3, 0, 0, (__int64)&v196) )
  {
    if ( v196 != 257 )
    {
      LOBYTE(v25) = 1;
      IppDiscardSendPackets(v193, (_DWORD)v2, v196, v25, 1, 0);
      return;
    }
    goto LABEL_338;
  }
  v26 = v2[1];
  v27 = 0;
  v190 = 0LL;
  v28 = 0;
  v191 = (__int64 *)&v190;
  v184 = 0;
  v29 = *(volatile signed __int32 **)(v26 + 144);
  v180 = 0;
  if ( ((unsigned __int8)v29 & 4) != 0 )
  {
    v27 = 1;
    v184 = 1;
    goto LABEL_43;
  }
  if ( ((unsigned __int8)v29 & 8) != 0 )
  {
    v28 = 1;
    v180 = 1;
LABEL_43:
    if ( *((_DWORD *)v2 + 62) == 1 )
      *((_BYTE *)v2 + 178) |= 8u;
  }
  v30 = *(_QWORD **)(v26 + 8);
  v198 = v30;
  if ( !*v30 )
  {
    if ( (*((_BYTE *)v2 + 177) & 1) == 0 )
    {
      v31 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(v2[24] + 120LL) + 18080LL));
      v32 = v31;
      if ( !v31 )
      {
        IppCompleteAndFreePacketList(v2, 0LL);
        goto LABEL_122;
      }
      v33 = v31;
      v34 = 2LL;
      v35 = (__int128 *)v2;
      do
      {
        v33 += 128LL;
        v36 = *v35;
        v35 += 8;
        *(_OWORD *)(v33 - 128) = v36;
        *(_OWORD *)(v33 - 112) = *(v35 - 7);
        *(_OWORD *)(v33 - 96) = *(v35 - 6);
        *(_OWORD *)(v33 - 80) = *(v35 - 5);
        *(_OWORD *)(v33 - 64) = *(v35 - 4);
        *(_OWORD *)(v33 - 48) = *(v35 - 3);
        *(_OWORD *)(v33 - 32) = *(v35 - 2);
        *(_OWORD *)(v33 - 16) = *(v35 - 1);
        --v34;
      }
      while ( v34 );
      *(_OWORD *)v33 = *v35;
      *(_OWORD *)(v33 + 16) = v35[1];
      *(_OWORD *)(v33 + 32) = v35[2];
      *(_OWORD *)(v33 + 48) = v35[3];
      *(_QWORD *)(v33 + 64) = *((_QWORD *)v35 + 8);
      if ( (_QWORD *)v2[30] == v2 + 28 )
        *(_QWORD *)(v32 + 240) = v32 + 224;
      *(_BYTE *)(v32 + 177) |= 1u;
      v2 = (_QWORD *)v32;
      *(_QWORD *)v32 = 0LL;
    }
    v37 = *((_BYTE *)v2 + 176);
    if ( (v37 & 0x10) != 0 )
    {
      v38 = v2[25];
      if ( v38 )
      {
        if ( (v37 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v38 + 144));
          *(_DWORD *)(v38 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v2 + 176) |= 0x20u;
        }
LABEL_65:
        v41 = v2[26];
        if ( v41 && *((char *)v2 + 176) >= 0 )
        {
          if ( *(_DWORD *)v41 == 1634496585 )
          {
            v42 = *(_QWORD *)(v41 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v42
                                              + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v41 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v41 + 4));
          }
          *((_BYTE *)v2 + 176) |= 0x80u;
        }
        v194 = v29;
        if ( v27 )
        {
          v43 = (unsigned int)v29 & 0xFFFFFFF0 | 8;
        }
        else
        {
          if ( !v28 )
          {
LABEL_78:
            *v191 = (__int64)v2;
            v191 = v2;
            goto LABEL_122;
          }
          v43 = (unsigned int)v29 & 0xFFFFFFE4 | 0x10;
        }
        LODWORD(v194) = v43;
        *(_QWORD *)(v26 + 144) = v194;
        goto LABEL_78;
      }
      v39 = v2[27];
      if ( !v39 || (v37 & 0x40) != 0 )
        goto LABEL_65;
      CarAcquireCacheAwareReference(*(_QWORD *)(v39 + 32), 1LL);
    }
    else
    {
      v40 = v2[27];
      if ( !v40 || (v37 & 0x40) != 0 )
        goto LABEL_65;
      _InterlockedIncrement((volatile signed __int32 *)(v40 + 4));
    }
    *((_BYTE *)v2 + 176) |= 0x40u;
    goto LABEL_65;
  }
  v44 = v30;
  if ( !v30 )
    goto LABEL_116;
  while ( 1 )
  {
    v45 = (_QWORD *)*v44;
    *v44 = 0LL;
    *(_QWORD *)(v26 + 8) = v44;
    v46 = v2[1];
    v47 = NetioAllocateAndReferenceCloneNetBufferList(v46, 0LL);
    if ( !v47 )
      goto LABEL_105;
    v48 = FsbAllocate(*(_QWORD *)(v193 + 18080));
    v49 = v48;
    if ( !v48 )
    {
      NetioDereferenceNetBufferList(v47, 0LL);
LABEL_105:
      v49 = 0LL;
      goto LABEL_106;
    }
    v50 = 2LL;
    v51 = v48;
    v52 = 2LL;
    v53 = (__int128 *)v2;
    do
    {
      v51 += 128LL;
      v54 = *v53;
      v53 += 8;
      *(_OWORD *)(v51 - 128) = v54;
      *(_OWORD *)(v51 - 112) = *(v53 - 7);
      *(_OWORD *)(v51 - 96) = *(v53 - 6);
      *(_OWORD *)(v51 - 80) = *(v53 - 5);
      *(_OWORD *)(v51 - 64) = *(v53 - 4);
      *(_OWORD *)(v51 - 48) = *(v53 - 3);
      *(_OWORD *)(v51 - 32) = *(v53 - 2);
      *(_OWORD *)(v51 - 16) = *(v53 - 1);
      --v52;
    }
    while ( v52 );
    *(_OWORD *)v51 = *v53;
    *(_OWORD *)(v51 + 16) = v53[1];
    *(_OWORD *)(v51 + 32) = v53[2];
    *(_OWORD *)(v51 + 48) = v53[3];
    *(_QWORD *)(v51 + 64) = *((_QWORD *)v53 + 8);
    if ( (_QWORD *)v2[30] == v2 + 28 )
      *(_QWORD *)(v49 + 240) = v49 + 224;
    *(_BYTE *)(v49 + 177) |= 1u;
    v55 = *(_BYTE *)(v49 + 176);
    *(_QWORD *)v49 = 0LL;
    if ( (v55 & 0x10) == 0 )
    {
      *(_QWORD *)(v49 + 200) = 0LL;
      *(_BYTE *)(v49 + 176) = v55 & 0xDF;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v49 + 216) + 4LL));
      *(_BYTE *)(v49 + 176) |= 0x40u;
      goto LABEL_92;
    }
    v56 = *(_QWORD *)(v49 + 200);
    if ( v56 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v56 + 144));
      v57 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v56 + 148) = (v57 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v57) >> 1)) >> 8;
      *(_BYTE *)(v49 + 176) = *(_BYTE *)(v49 + 176) & 0x9F | 0x20;
LABEL_92:
      v59 = 1LL;
      goto LABEL_93;
    }
    v58 = *(_QWORD *)(v49 + 216);
    if ( !v58 )
      goto LABEL_92;
    CarAcquireCacheAwareReference(*(_QWORD *)(v58 + 32), 1LL);
    *(_BYTE *)(v49 + 176) |= 0x40u;
    v50 = (unsigned int)(v59 + 1);
LABEL_93:
    v60 = *(_QWORD *)(v49 + 208);
    if ( v60 )
    {
      if ( *(_DWORD *)v60 == 1634496585 )
      {
        v61 = *(_QWORD *)(v60 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v61
                                          + (unsigned int)(*(_DWORD *)(v61 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v61 + 20)))),
                v50) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v61 + 24), v50);
      }
      else if ( *(_DWORD *)v60 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v60 + 4));
      }
      *(_BYTE *)(v49 + 176) |= 0x80u;
    }
    v62 = v2[40];
    if ( v62 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 8), v59) + 1 <= 1 )
      __fastfail(0xEu);
    *(_DWORD *)(v47 + 136) |= *(_DWORD *)(v46 + 136) & 0x41000000;
    *(_QWORD *)(v49 + 8) = v47;
LABEL_106:
    v63 = v198;
    *v44 = v45;
    *(_QWORD *)(v26 + 8) = v63;
    if ( !v49 )
      break;
    v64 = *(_QWORD *)(v49 + 8);
    v65 = *(_QWORD *)(v64 + 144);
    HIDWORD(v187) = HIDWORD(v65);
    if ( v184 )
    {
      v66 = v65 & 0xFFFFFFF0 | 8;
LABEL_111:
      LODWORD(v187) = v66;
      *(_QWORD *)(v64 + 144) = v187;
      goto LABEL_112;
    }
    if ( v180 )
    {
      v66 = v65 & 0xFFFFFFE4 | 0x10;
      goto LABEL_111;
    }
LABEL_112:
    *(_QWORD *)(v49 + 16) = 0LL;
    *(_QWORD *)(v49 + 24) = 0LL;
    *v191 = v49;
    v191 = (__int64 *)v49;
    v44 = (_QWORD *)*v44;
    if ( !v44 )
      goto LABEL_116;
  }
  if ( v190 )
  {
    IppCompleteAndFreePacketList(v190, 0LL);
    v190 = 0LL;
    v191 = (__int64 *)&v190;
  }
LABEL_116:
  v206 = 0LL;
  v67 = &v206;
  do
  {
    v68 = (__int64 *)v2[1];
    v69 = (_QWORD *)*v2;
    if ( v68 )
    {
      *v67 = (__int64)v68;
      v67 = v68;
    }
    IppFreePacket(v2);
    v2 = v69;
  }
  while ( v69 );
  if ( v206 )
    NetioDereferenceNetBufferListChain(v206, 0LL);
LABEL_122:
  v70 = v190;
  if ( !v190 )
    return;
  v192 = 0;
  v205 = &v204;
  v71 = 0;
  v204 = 0LL;
  while ( 2 )
  {
    if ( v70 )
    {
      v72 = &v190;
      v190 = (__int64 *)*v70;
      v73 = (_DWORD)v70 + 224;
      *v70 = 0LL;
      v74 = 41;
      v75 = 1;
      v181 = 0;
      if ( v191 != v70 )
        v72 = (__int64 **)v191;
      v191 = (__int64 *)v72;
      v76 = *((_BYTE *)v70 + 88);
      v77 = (_QWORD *)v70[27];
      v78 = *((_DWORD *)v70 + 47);
      v79 = *(_QWORD *)(v70[26] + 8);
      *((_BYTE *)v70 + 177) &= ~0x40u;
      v80 = *((unsigned __int16 *)v70 + 30);
      v81 = v70[1];
      if ( (int *)v193 == &Ipv4Global )
        v74 = 0;
      v82 = (v76 & 4) != 0;
      v199 = v79;
      LODWORD(v195) = v78;
      LODWORD(v200) = v80;
      v198 = v77;
      if ( KeGetCurrentIrql() != 2 )
        goto LABEL_140;
      v83 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      v84 = *v83;
      if ( *v83 )
      {
        switch ( v84 )
        {
          case 1:
            memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
            KeQueryDpcWatchdogInformation(&WatchdogInformation);
            v85 = WatchdogInformation.DpcTimeCount;
            v86 = v83 + 20;
            break;
          case 2:
            v85 = MEMORY[0xFFFFF78000000008];
            v86 = v83 + 16;
            break;
          case 3:
            ++v83[26];
            v85 = MEMORY[0xFFFFF78000000008];
            v86 = v83 + 2;
            break;
          default:
LABEL_139:
            v78 = (int)v195;
            v73 = (_DWORD)v70 + 224;
            v80 = v200;
            LODWORD(v77) = (_DWORD)v198;
            LODWORD(v79) = v199;
            v181 = 1;
LABEL_140:
            if ( (v74 & 0xFFFFFFFB) != 0 )
            {
              if ( v74 == 41 )
              {
                v87 = ShimIpPacketOutV6((_DWORD)v77, v73, v79, 0, v80, v78, 1500, 1, v81);
                goto LABEL_144;
              }
            }
            else
            {
              v87 = ShimIpPacketOutV4((_DWORD)v77, v73, v79, 0, v80, v78, 1500, 1, v81);
LABEL_144:
              v75 = v87;
            }
            v88 = (_QWORD *)WfpNblInfoGet(v81);
            if ( v88 )
            {
              if ( v88 != MmBadPointer )
              {
                v89 = v88[3];
                if ( v89 )
                {
                  if ( !(unsigned int)IPSecIsPacketContextOutbound(v88[3]) )
                  {
                    IPSecCleanupInboundPacketState(v81);
                    goto LABEL_162;
                  }
                  v91 = *(_QWORD *)(v89 + 504);
                  if ( v91 )
                  {
                    IPSecUnPendPacket(0LL, v91, 0LL);
                    *(_QWORD *)(v89 + 504) = 0LL;
                  }
                  if ( !(unsigned int)IPSecIsInboundContextTunnel(v89, v91, v90) || v75 )
                  {
                    v94 = v81;
                  }
                  else
                  {
                    if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
                      && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v92, 0LL, 0LL) )
                    {
                      IPSecCleanupOutboundPacketState(v81);
                      _InterlockedIncrement64(&qword_1C01C2B30);
                      goto LABEL_162;
                    }
                    v93 = IPSecIsOutboundTunnelContextAllowOutboundClear(v89);
                    v94 = v81;
                    if ( !v93 )
                    {
                      if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(v81, 1500LL, v82) )
                        v75 = IpSecOutboundPktTunnelProcessingCommon(v74, v82, v81, 0LL);
                      goto LABEL_162;
                    }
                  }
                  IPSecCleanupOutboundPacketState(v94);
                }
              }
            }
LABEL_162:
            if ( v81 )
              *(_DWORD *)(v81 + 136) &= ~0x800000u;
            if ( v181 )
            {
              v95 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              v96 = *v95;
              if ( *v95 == 1 )
              {
                memset(&v219, 0, sizeof(v219));
                KeQueryDpcWatchdogInformation(&v219);
                v98 = v219.DpcTimeCount;
                v97 = v95 + 20;
                goto LABEL_172;
              }
              if ( v96 == 2 )
              {
                v97 = v95 + 16;
                v98 = MEMORY[0xFFFFF78000000008];
                goto LABEL_172;
              }
              if ( v96 == 3 )
              {
                --v95[26];
                v97 = v95 + 2;
                v98 = MEMORY[0xFFFFF78000000008];
                if ( !v95[26] )
                  *v95 = 0;
LABEL_172:
                v97[10] += v98 - v97[8];
              }
            }
            if ( v75 < 1 )
            {
              v71 = ++v192;
              *v205 = (__int64)v70;
              v205 = v70;
              *(_QWORD *)(v70[1] + 272) = *(unsigned int *)(v199 + 8);
              v70 = v190;
            }
            else
            {
              if ( (unsigned int)(v75 - 1) <= 1 )
                *(_DWORD *)(v70[1] + 140) = -1073741285;
              IppCompleteAndFreePacketList(v70, 0LL);
              v70 = v190;
              v71 = v192;
            }
            continue;
        }
      }
      else
      {
        *v83 = 3;
        *((_QWORD *)v83 + 7) = 0LL;
        *((_QWORD *)v83 + 8) = 0LL;
        *((_QWORD *)v83 + 9) = 0LL;
        *((_QWORD *)v83 + 10) = 0LL;
        *((_QWORD *)v83 + 11) = 0LL;
        *((_QWORD *)v83 + 12) = 0LL;
        v86 = v83 + 2;
        *((_QWORD *)v83 + 1) = 0LL;
        *((_QWORD *)v83 + 2) = 0LL;
        *((_QWORD *)v83 + 3) = 0LL;
        *((_QWORD *)v83 + 4) = 0LL;
        *((_QWORD *)v83 + 5) = 0LL;
        *((_QWORD *)v83 + 6) = 0LL;
        v83[26] = 1;
        v85 = MEMORY[0xFFFFF78000000008];
      }
      *((_QWORD *)v86 + 4) = v85;
      goto LABEL_139;
    }
    break;
  }
  if ( v204 )
  {
    v99 = v193;
    v101 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v193 + 18128));
    if ( *(_DWORD *)(v99 + 18136) <= *(_DWORD *)(v99 + 17488) )
    {
      if ( v204 )
      {
        **(_QWORD **)(v99 + 18120) = v204;
        *(_QWORD *)(v99 + 18120) = v205;
      }
      *(_DWORD *)(v99 + 18136) += v71;
      if ( !*(_BYTE *)(v99 + 18152) && !*(_BYTE *)(v99 + 18153) )
      {
        v178 = *(PVOID *)(v99 + 18160);
        *(_BYTE *)(v99 + 18153) = 1;
        Parameter = v99;
        v211 = v101;
        KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, v178);
      }
    }
    else
    {
      LOBYTE(v100) = 1;
      IppCompleteAndFreePacketList(v204, v100);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v99 + 18128), v101);
  }
}
