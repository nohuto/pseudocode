/*
 * XREFs of IppFindNextHopAtDpc @ 0x140035ED0
 * Callers:
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopAtDpcHelper @ 0x14003A760 (IppFindNextHopAtDpcHelper.c)
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x14008DB20 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140158698 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1401A3930 (Icmpv4HandleRouterAdvertisement.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer @ 0x140035B34 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer @ 0x140035D3C (McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer.c)
 *     IppAddressFromNextHop @ 0x140035E90 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppIsRouteDead @ 0x140038B70 (IppIsRouteDead.c)
 *     IppGetNeighborReachability @ 0x140038C00 (IppGetNeighborReachability.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppProbeNeighborReachability @ 0x14004D24C (IppProbeNeighborReachability.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14008C3A0 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindAddressInScopeEx @ 0x14008E4F0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppIsOffLinkRoute @ 0x14009D580 (IppIsOffLinkRoute.c)
 *     IppLogRouteBlockedEvent @ 0x14009D5A0 (IppLogRouteBlockedEvent.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x14009D7FC (IppAddQualifiedRouteAndNextHop.c)
 *     IppCompareRoutes @ 0x14009D9B0 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     IppForwardingTagConstraintMatch @ 0x1400F08B0 (IppForwardingTagConstraintMatch.c)
 *     IppFindDefaultInterfaceForZone @ 0x1400FADF0 (IppFindDefaultInterfaceForZone.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400FAF6C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppLogRouteSelectionEvent @ 0x14011C2E0 (IppLogRouteSelectionEvent.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x140156B3C (IppRemoveQualifiedRouteAndNextHop.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x14018B798 (IppFindMulticastAddressOnNextInterface.c)
 *     WPP_SF_qqqq @ 0x14018CBB0 (WPP_SF_qqqq.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int8 a7,
        __int64 a8,
        __int64 *a9,
        char *a10,
        _QWORD *a11)
{
  unsigned int v12; // esi
  __int64 v13; // r14
  __int64 v14; // r13
  int *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rbx
  unsigned int v20; // r15d
  int v21; // eax
  bool v22; // zf
  __int64 v23; // r15
  __int16 *v24; // rcx
  __int64 *NeighborWithoutTypeAtDpc; // r12
  int v26; // edi
  __int64 v27; // rax
  unsigned int (__fastcall *v28)(__int16 *); // rax
  unsigned int v29; // ecx
  volatile signed __int32 *v30; // rbx
  __int64 v31; // r12
  int v32; // ebx
  int LongestMatch; // eax
  __int64 v34; // r8
  __int64 v35; // r14
  unsigned int v36; // r9d
  int v37; // ecx
  __int64 v38; // rax
  unsigned __int8 v39; // cl
  __int64 v40; // rdx
  int v41; // r15d
  char v42; // bl
  int v43; // eax
  __int64 v44; // r9
  __int64 *v45; // r15
  __int64 NeighborUnderLock; // r13
  signed __int64 v47; // rdx
  int NeighborReachability; // r11d
  _DWORD *v49; // r10
  int v50; // r12d
  __int64 v51; // rcx
  unsigned int v52; // r12d
  __int64 v53; // rcx
  int v54; // eax
  PVOID v55; // rbx
  int v56; // ecx
  int v57; // eax
  char v58; // r15
  unsigned int v59; // edx
  int v60; // ebx
  __int64 v61; // rax
  char v62; // r15
  char v63; // bl
  unsigned int v64; // eax
  __int64 v65; // rbx
  unsigned __int16 v66; // r10
  __int64 v67; // r10
  unsigned int Hop; // eax
  int v69; // ebx
  unsigned int v70; // eax
  signed __int64 v71; // rdx
  int v72; // r15d
  int v73; // r15d
  _DWORD *v74; // rbx
  int v75; // eax
  char IsRouteDead; // bl
  unsigned int v77; // edx
  signed __int64 v78; // rdx
  signed __int64 v79; // rdx
  void *v80; // rbx
  __int64 *v81; // r9
  __int64 *v82; // r14
  bool v83; // bl
  bool v84; // r10
  int v85; // eax
  UCHAR v86; // al
  __int64 v87; // rdx
  __int64 v88; // rcx
  char v89; // r9
  char v90; // r10
  char v91; // r11
  int v92; // ebx
  bool v93; // cl
  int v94; // r14d
  int v95; // eax
  PVOID v96; // r9
  bool v97; // bl
  char v98; // cl
  _QWORD *v99; // rbx
  __int64 v100; // r14
  __int64 v101; // rax
  __int64 v102; // rbx
  int v103; // ecx
  int *v104; // rax
  int v105; // ecx
  __int64 v106; // r8
  __int64 *v107; // r14
  __int64 *v108; // rdx
  __int64 v109; // rax
  char v110; // cl
  PVOID v111; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v113; // ebx
  __int16 v114; // r15
  int v115; // ecx
  __int64 DefaultInterfaceForZone; // rax
  __int16 *v117; // r14
  void *v118; // rdi
  __int64 *v119; // rdi
  __int64 v120; // rcx
  int v121; // eax
  __int128 v122; // xmm0
  __int128 *v123; // rax
  __int128 v124; // xmm0
  __int64 AddressOnInterface; // rax
  unsigned int v126; // ebx
  __int16 *v127; // r12
  _DWORD *v128; // rbx
  int v129; // eax
  char v130; // bl
  unsigned int v131; // edx
  _QWORD *v132; // r10
  signed __int64 v133; // rdx
  signed __int64 v134; // rdx
  __int64 v135; // r8
  int NextShorterMatch; // eax
  char v137; // al
  unsigned int v138; // ebx
  int v139; // edx
  int v140; // ecx
  __int64 v141; // rdx
  unsigned __int64 v142; // rbx
  __int64 v143; // rbx
  unsigned int v144; // r11d
  __int64 v145; // r15
  _BOOL8 v146; // rdx
  __int64 v147; // r9
  __int64 v148; // r10
  char v149; // al
  __int64 v150; // r8
  void *v151; // r14
  int v152; // ebx
  int v153; // eax
  int v154; // edx
  __int64 v155; // rcx
  int v156; // eax
  int v157; // r8d
  __int64 v158; // rcx
  int v159; // eax
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 *NeighborAtDpc; // r14
  _DWORD *v163; // rcx
  __int64 v164; // rcx
  int v165; // eax
  int v166; // eax
  __int64 v167; // rax
  void *v168; // rdi
  char v169; // al
  char v170; // al
  __int32 v171; // eax
  __int64 v172; // rbx
  int v173; // ebx
  unsigned __int16 v174; // r10
  UCHAR v175; // al
  __int64 v176; // rdx
  __int64 v177; // rcx
  char v178; // r9
  int v179; // r10d
  int v180; // r11d
  _BYTE *v181; // rbx
  unsigned __int16 v182; // r10
  __int16 v183; // dx
  _BYTE *v184; // rbx
  _BYTE *v185; // rbx
  _BYTE *v186; // r8
  __int64 v187; // rdx
  unsigned __int16 v188; // r10
  int v189; // r8d
  unsigned __int16 v190; // r10
  int v191; // r8d
  ADDRESS_FAMILY v192; // r15
  char v193; // [rsp+78h] [rbp-C8h]
  bool v194; // [rsp+C0h] [rbp-80h] BYREF
  bool v195[3]; // [rsp+C1h] [rbp-7Fh] BYREF
  ADDRESS_FAMILY v196[2]; // [rsp+C4h] [rbp-7Ch] BYREF
  bool v197; // [rsp+C8h] [rbp-78h]
  _WORD v198[2]; // [rsp+CCh] [rbp-74h] BYREF
  _WORD v199[2]; // [rsp+D0h] [rbp-70h] BYREF
  int v200; // [rsp+D4h] [rbp-6Ch]
  int v201; // [rsp+D8h] [rbp-68h]
  int v202; // [rsp+DCh] [rbp-64h]
  int v203; // [rsp+E0h] [rbp-60h]
  PVOID v204; // [rsp+E8h] [rbp-58h]
  int v205; // [rsp+F0h] [rbp-50h]
  PVOID v206; // [rsp+F8h] [rbp-48h]
  __int64 v207; // [rsp+100h] [rbp-40h]
  PVOID v208; // [rsp+108h] [rbp-38h]
  int v209; // [rsp+110h] [rbp-30h]
  __int16 *v210; // [rsp+118h] [rbp-28h]
  __int64 v211; // [rsp+120h] [rbp-20h]
  __int16 v212; // [rsp+128h] [rbp-18h]
  unsigned int v213; // [rsp+12Ch] [rbp-14h]
  _DWORD *v214; // [rsp+130h] [rbp-10h] BYREF
  _DWORD *v215; // [rsp+138h] [rbp-8h]
  int v216; // [rsp+140h] [rbp+0h]
  int v217; // [rsp+144h] [rbp+4h]
  __int64 v218; // [rsp+148h] [rbp+8h] BYREF
  PVOID P; // [rsp+150h] [rbp+10h]
  int v220; // [rsp+158h] [rbp+18h]
  __int64 v221; // [rsp+160h] [rbp+20h] BYREF
  int v222; // [rsp+168h] [rbp+28h]
  unsigned int v223; // [rsp+16Ch] [rbp+2Ch]
  _DWORD *v224; // [rsp+170h] [rbp+30h]
  __int64 v225; // [rsp+178h] [rbp+38h] BYREF
  __int64 v226; // [rsp+180h] [rbp+40h]
  unsigned int v227; // [rsp+188h] [rbp+48h]
  unsigned int v228; // [rsp+18Ch] [rbp+4Ch]
  unsigned int LockArray_high; // [rsp+190h] [rbp+50h]
  int v230; // [rsp+194h] [rbp+54h]
  int *v231; // [rsp+198h] [rbp+58h] BYREF
  __int64 v232; // [rsp+1A0h] [rbp+60h]
  __int64 v233; // [rsp+1A8h] [rbp+68h] BYREF
  unsigned int v234; // [rsp+1B0h] [rbp+70h]
  unsigned int v235; // [rsp+1B4h] [rbp+74h]
  int v236; // [rsp+1B8h] [rbp+78h]
  unsigned int v237; // [rsp+1BCh] [rbp+7Ch]
  char *v238; // [rsp+1C0h] [rbp+80h]
  __int64 v239; // [rsp+1C8h] [rbp+88h] BYREF
  PVOID v240; // [rsp+1D0h] [rbp+90h] BYREF
  PVOID v241; // [rsp+1D8h] [rbp+98h] BYREF
  _QWORD *v242; // [rsp+1E0h] [rbp+A0h]
  int v243; // [rsp+1E8h] [rbp+A8h]
  unsigned int v244; // [rsp+1ECh] [rbp+ACh]
  unsigned int v245; // [rsp+1F0h] [rbp+B0h]
  __int64 *v246; // [rsp+1F8h] [rbp+B8h]
  __int64 v247; // [rsp+200h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+208h] [rbp+C8h] BYREF
  __int64 v249; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v250; // [rsp+228h] [rbp+E8h]
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+230h] [rbp+F0h] BYREF
  __m128i v252[8]; // [rsp+250h] [rbp+110h] BYREF
  _BYTE v253[80]; // [rsp+2D0h] [rbp+190h] BYREF
  _OWORD v254[8]; // [rsp+320h] [rbp+1E0h] BYREF
  _OWORD v255[8]; // [rsp+3A0h] [rbp+260h] BYREF
  _OWORD v256[8]; // [rsp+420h] [rbp+2E0h] BYREF
  _BYTE v257[128]; // [rsp+4A0h] [rbp+360h] BYREF
  _BYTE v258[32]; // [rsp+520h] [rbp+3E0h] BYREF

  v12 = a5;
  v13 = a1;
  v211 = a8;
  v14 = a4;
  v238 = a10;
  v246 = a9;
  v242 = a11;
  v16 = *(int **)(a1 + 576);
  v207 = a1;
  v231 = v16;
  v210 = a2;
  v17 = *(_QWORD *)(a1 + 40);
  v249 = 0LL;
  v198[0] = 0;
  v225 = 0LL;
  v18 = *(_QWORD *)(v17 + 16);
  v226 = a4;
  v245 = a5;
  v232 = v17;
  v19 = *(unsigned __int16 *)(v18 + 6);
  v20 = (*(__int64 (__fastcall **)(__int16 *))(v17 + 176))(a2);
  v213 = v20;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a10 = 0;
  *a9 = 0LL;
  if ( v242 )
    *v242 = 0LL;
  if ( v20 == 5 )
    return 3221226021LL;
  v21 = (*(__int64 (__fastcall **)(__int16 *))(v232 + 168))(a2);
  v22 = v20 == 3;
  v217 = v21;
  v23 = v211;
  if ( v22 && (!v211 || (*(_BYTE *)(v211 + 20) & 8) == 0) )
  {
    if ( v14 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(v14, a2);
      if ( !AddressOnInterface )
        goto LABEL_5;
      if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
        goto LABEL_254;
    }
    else
    {
      if ( v211 )
      {
        AddressOnInterface = IppFindMulticastAddressOnNextInterface(v13, v211, a2, a5);
LABEL_254:
        if ( AddressOnInterface )
        {
          *v246 = AddressOnInterface;
          if ( v14 && v23 )
            *(_BYTE *)(v23 + 20) |= 8u;
          return 0LL;
        }
        goto LABEL_5;
      }
      AddressOnInterface = IppFindAddressInScopeEx(v13, a5, a2);
      if ( !AddressOnInterface )
        goto LABEL_5;
      if ( *(_DWORD *)(AddressOnInterface + 24) != 1 || *(int *)(AddressOnInterface + 104) >= 3 )
        goto LABEL_254;
    }
    IppDereferenceLocalAddress(AddressOnInterface);
    AddressOnInterface = 0LL;
    goto LABEL_254;
  }
LABEL_5:
  v24 = v210;
  v247 = v13 + 256;
  v206 = 0LL;
  NeighborWithoutTypeAtDpc = 0LL;
  v208 = 0LL;
  P = 0LL;
  v239 = v19;
  if ( a3 )
  {
    v26 = *(_DWORD *)((_BYTE *)v210 + v19 - 4) & *(_DWORD *)(v19 + a3 - 4);
    v238[1] |= 4u;
  }
  else
  {
    v26 = *(_DWORD *)((char *)v210 + v19 - 4);
  }
  v22 = (*(unsigned int (__fastcall **)(__int16 *))(v232 + 176))(v24) == 3;
  v27 = v232;
  if ( v22 )
  {
    v29 = *(_DWORD *)(v232 + 80);
  }
  else
  {
    v28 = *(unsigned int (__fastcall **)(__int16 *))(v232 + 168);
    v223 = 0;
    v22 = v28(v210) == 2;
    v27 = v232;
    if ( !v22 )
      goto LABEL_11;
    v29 = *(_DWORD *)(v232 + 76);
  }
  v223 = v29;
LABEL_11:
  (*(void (__fastcall **)(__int16 *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v27 + 184))(
    v210,
    (unsigned __int8)(8 * v19),
    0LL,
    0LL,
    v258,
    v198);
  v30 = (volatile signed __int32 *)(v13 + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v13 + 264)) << 6) + 320);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v30);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v13 + 256)) )
  {
    _InterlockedDecrement(v30);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 256), &LockHandle);
    _InterlockedIncrement(v30);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v23 )
  {
    v169 = *(_BYTE *)(v23 + 20);
    if ( (v169 & 1) != 0 )
    {
      v138 = -1073741275;
      goto LABEL_392;
    }
    v31 = v13;
    if ( (v169 & 4) != 0 )
    {
      v22 = *(_DWORD *)(v23 + 16) == -1;
      *(_BYTE *)(v23 + 20) = v169 & 0xFB;
      if ( v22 )
        *(_DWORD *)(v23 + 16) = *(_DWORD *)(v13 + 20);
    }
  }
  else
  {
    v31 = v13;
  }
  v204 = 0LL;
  v32 = 0;
  v202 = 0;
  v228 = 0;
  v224 = 0LL;
  v203 = 0;
  v237 = 0;
  v215 = 0LL;
  v205 = 0;
  v235 = 0;
  v195[0] = 0;
  v197 = 0;
  v194 = 0;
  LOBYTE(v216) = 0;
  v236 = 1103515245 * v26 + 12345;
  LongestMatch = PtGetLongestMatch(v231, v258, &v225);
  v243 = a6 & 1;
  v244 = a6 & 0xFFFFFFFE;
  v201 = a5 & 0xFFFFFFF;
  v234 = a5 >> 28;
LABEL_16:
  if ( LongestMatch < 0 )
    goto LABEL_122;
  PtGetKey(v225, &v249, v198);
  if ( v198[0] < v223 )
    goto LABEL_122;
  v35 = v225;
  while ( 1 )
  {
    v36 = a6;
    v250 = *(_QWORD *)(v35 + 8);
    if ( a6 != -1 )
    {
      v37 = *(_DWORD *)(*(_QWORD *)(v35 + 56) + 1012LL);
      if ( a7 )
      {
        if ( (v37 & a6) == 0 )
        {
LABEL_67:
          v63 = 0;
          v44 = 1LL;
LABEL_68:
          if ( (byte_140236825 & 0x20) != 0 )
            IppLogRouteBlockedEvent(v31, (_DWORD)v210, v35, v14, v12, v44);
          v238[1] = v63 | v238[1] & 0xFE;
          goto LABEL_119;
        }
      }
      else if ( v244 || (v37 & 0xFFFFFFFE) != 0 )
      {
        if ( v244 != (v37 & 0xFFFFFFFE) )
          goto LABEL_67;
      }
      else if ( v243 != (*(_DWORD *)(*(_QWORD *)(v35 + 56) + 1012LL) & 1) )
      {
        goto LABEL_67;
      }
    }
    LOBYTE(v34) = 1;
    if ( v23 )
    {
      v139 = *(_DWORD *)(v35 + 64);
      v44 = 2LL;
      v140 = *(_DWORD *)(v23 + 16);
      if ( v198[0] < *(_WORD *)v23 )
        v44 = 0LL;
      if ( v139 > v140 )
        v44 = 3LL;
      v34 = 0LL;
      if ( v139 <= v140 )
        v34 = v198[0] < *(_WORD *)v23;
      if ( !(_BYTE)v34 )
      {
        v63 = 1;
        goto LABEL_68;
      }
      v36 = a6;
    }
    v38 = *(_QWORD *)(v35 + 56);
    if ( (*(_BYTE *)(v38 + 395) & 1) != 0 && !v198[0] )
    {
      v63 = 0;
      v44 = 4LL;
      goto LABEL_68;
    }
    v39 = *(_BYTE *)(v38 + 414);
    v40 = v39;
    LOBYTE(v40) = v39 & 1;
    if ( ((v39 & 1) != 0 || (v39 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v35, v40, v34))
      && v36 == -1
      && !v14
      && (v234 - 1 > 2 || !v201) )
    {
      v44 = 5LL;
      if ( !(_BYTE)v40 )
        v44 = 10LL;
      v63 = 0;
      goto LABEL_68;
    }
    if ( !(_BYTE)v34 )
    {
      v63 = 0;
      v44 = 0LL;
      goto LABEL_68;
    }
    v41 = (int)v210;
    v42 = byte_140236825 & 0x20;
    v43 = (*(__int64 (__fastcall **)(__int16 *))(*(_QWORD *)(v31 + 40) + 176LL))(v210);
    if ( !*(_DWORD *)(v35 + 112) )
    {
      v85 = 7;
LABEL_129:
      if ( v42 )
        IppLogRouteBlockedEvent(v31, v41, v35, v14, v12, v85);
      goto LABEL_119;
    }
    v45 = *(__int64 **)(v35 + 56);
    if ( !*((_DWORD *)v45 + 10) && v43 == 4 )
    {
      v41 = (int)v210;
      v85 = 6;
      goto LABEL_129;
    }
    v34 = *(_QWORD *)(v35 + 160);
    NeighborUnderLock = 0LL;
    v233 = 0LL;
    v214 = 0LL;
    if ( !v34 )
      break;
    if ( (*(_BYTE *)(v35 + 28) & 1) != 0 )
    {
      v64 = HIDWORD(KeGetPcr()[1].LockArray);
      v44 = *(_QWORD *)(v34 + 32);
      v65 = v34;
      v233 = v34;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v44 + *(_DWORD *)(v44 + 16) * (v64 % *(_DWORD *)(v44 + 20))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
      v213 = *(_DWORD *)(v34 + 24);
      goto LABEL_74;
    }
    NeighborUnderLock = v34;
    v47 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 96), 2uLL) + 2;
    if ( v47 - 2 < 1 )
      __fastfail(0xEu);
    if ( v47 >> 1 == 1 && (v47 & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 8) + 316LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 344LL) + 88LL));
    }
LABEL_36:
    if ( (*(_BYTE *)(*(_QWORD *)(NeighborUnderLock + 8) + 395LL) & 8) != 0 )
    {
      if ( *(_DWORD *)(NeighborUnderLock + 28) != 6
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderLock + 8) + 48LL) + 28LL) & 0x10) != 0
        || (v141 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            v142 = (v141 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v141) >> 1)) >> 8,
            (unsigned int)(v142 - *(_DWORD *)(NeighborUnderLock + 36)) < 0x78)
        || (v187 = *(_QWORD *)(NeighborUnderLock + 8), (*(_DWORD *)(*(_QWORD *)(v187 + 48) + 28LL) & 0x10) == 0)
        && *(char *)(v187 + 392) >= 0
        || (*(_BYTE *)(NeighborUnderLock + 81) & 1) != 0 )
      {
        NeighborReachability = 1;
        v200 = 1;
      }
      else
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        RtlAcquireWriteLockAtDpcLevel(v187 + 296, &LockHandle);
        *(_DWORD *)(NeighborUnderLock + 36) = v142;
        v200 = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        NeighborReachability = v200;
      }
    }
    else
    {
      NeighborReachability = IppGetNeighborReachability(NeighborUnderLock);
      v200 = NeighborReachability;
    }
    v49 = (_DWORD *)NeighborUnderLock;
    v50 = 12345 - 1043968403 * (*(_DWORD *)(v35 + v239 + 188) ^ v236);
LABEL_39:
    v51 = v226;
    v52 = v50 & 0x7FFFFFFF;
    v214 = v49;
    if ( v226 )
    {
      if ( v226 == *(_QWORD *)(v35 + 56) )
        goto LABEL_47;
    }
    else
    {
      if ( !v201
        || ((v53 = *(_QWORD *)(v35 + 56), v217 <= 1)
          ? (v54 = *(_DWORD *)(v53 + 8))
          : v217 >= 14
          ? (v54 = **(_DWORD **)v53)
          : (v54 = *(_DWORD *)(v53 + 4LL * v217 + 768) & 0xFFFFFFF),
            v201 == v54) )
      {
LABEL_47:
        v34 = 1LL;
        v55 = v204;
        v56 = v202;
        v57 = (unsigned __int8)v216;
        if ( !*(_QWORD *)(v35 + 160) )
          v57 = 1;
        v240 = v204;
        v216 = v57;
        v241 = v206;
        v230 = v202;
        v227 = v228;
        if ( !v206 )
          goto LABEL_84;
        v58 = byte_140236825 & 0x20;
        v218 = 0LL;
        v221 = 0LL;
        v199[0] = 0;
        v196[0] = 0;
        if ( NeighborReachability > v202 )
        {
          v60 = 1;
        }
        else
        {
          if ( NeighborReachability >= v202 )
          {
            PtGetKey(v35, &v218, v199);
            PtGetKey(v55, &v221, v196);
            if ( v199[0] > v196[0] )
            {
              v60 = 1;
            }
            else
            {
              if ( v199[0] >= v196[0] )
              {
                LOBYTE(v212) = IppIsRouteDead(v35);
                if ( (_BYTE)v212 == (unsigned __int8)IppIsRouteDead(v204) )
                {
                  v59 = *(_DWORD *)(v35 + 124) + *(_DWORD *)(*(_QWORD *)(v35 + 56) + 400LL);
                  v34 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v204 + 7) + 400LL) + *((_DWORD *)v204 + 31));
                  if ( v59 < (unsigned int)v34 )
                  {
                    v60 = 1;
                    goto LABEL_57;
                  }
                  if ( v59 > (unsigned int)v34 )
                  {
                    v60 = -1;
LABEL_57:
                    LODWORD(v221) = 3;
                  }
                  else if ( v52 > v228 )
                  {
                    v60 = 1;
LABEL_300:
                    LODWORD(v221) = 4;
                  }
                  else
                  {
                    v60 = 0;
                    LODWORD(v221) = 0;
                    if ( v228 > v52 )
                    {
                      v60 = -1;
                      goto LABEL_300;
                    }
                  }
                }
                else
                {
                  v60 = 1;
                  LODWORD(v221) = 6;
                  if ( (_BYTE)v212 )
                    v60 = -1;
                }
LABEL_58:
                NeighborReachability = v200;
                v56 = v202;
LABEL_59:
                if ( v60 <= 0 )
                {
                  if ( NeighborReachability == 1 && !v195[0] )
                    v195[0] = (int)IppCompareRoutes(v35, 2, 0, (_DWORD)v204, v56, 0, 0LL) > v60;
                  LODWORD(v49) = (_DWORD)v214;
                  if ( v58 )
                  {
                    v166 = v221;
                    if ( !v60 )
                      v166 = 5;
                    IppLogRouteSelectionEvent(v207, (_DWORD)v210, (_DWORD)v204, v35, (__int64)v206, (__int64)v214, v166);
                    LODWORD(v49) = (_DWORD)v214;
                    NeighborReachability = v200;
                  }
                  else
                  {
                    NeighborReachability = v200;
                  }
                  goto LABEL_89;
                }
                if ( v56 == 1 && !v195[0] )
                  v195[0] = (int)IppCompareRoutes(v35, NeighborReachability, 0, (_DWORD)v204, 2, 0, 0LL) < v60;
                if ( !v58 )
                  goto LABEL_80;
                memset(v256, 0, sizeof(v256));
                memset(v254, 0, sizeof(v254));
                memset(v252, 0, sizeof(v252));
                memset(v255, 0, sizeof(v255));
                memset(v257, 0, sizeof(v257));
                v202 = 0;
                v209 = 0;
                v192 = *(_WORD *)(*(_QWORD *)(v207 + 40) + 28LL);
                ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                  v192,
                  (unsigned int)v257,
                  (_DWORD)v210,
                  scopeid_unspecified.0,
                  0);
                memset(v253, 0, 0x48uLL);
                v196[0] = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v35 + 56) + 40LL) + 28LL);
                if ( v196[0] == 2 )
                {
                  if ( (int)IppGetRouteKeyUnderLock(v35, v253) >= 0 )
                  {
                    v184 = &v253[4];
                    v222 = v253[8];
LABEL_575:
                    v220 = SOCKADDR_SIZE(v196[0]);
                    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                      v188,
                      (unsigned int)v254,
                      v189,
                      scopeid_unspecified.0,
                      0);
LABEL_557:
                    if ( v184 )
                    {
                      LODWORD(v218) = SOCKADDR_SIZE(v196[0]);
                      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                        v182,
                        (unsigned int)v256,
                        (_DWORD)v184,
                        scopeid_unspecified.0,
                        v183);
                    }
                    else
                    {
                      LODWORD(v218) = 0;
                      memset(v256, 0, sizeof(v256));
                    }
                    if ( !v204 )
                      goto LABEL_76;
                    memset(v253, 0, 0x48uLL);
                    v196[0] = *(_WORD *)(*(_QWORD *)(**((_QWORD **)v204 + 7) + 40LL) + 28LL);
                    if ( v196[0] == 2 )
                    {
                      if ( (int)IppGetRouteKeyUnderLock(v204, v253) >= 0 )
                      {
                        v185 = &v253[4];
                        v202 = v253[8];
                        v186 = &v253[40];
LABEL_576:
                        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                          v196[0],
                          (unsigned int)v255,
                          (_DWORD)v186,
                          scopeid_unspecified.0,
                          0);
LABEL_561:
                        if ( v185 )
                        {
                          v209 = SOCKADDR_SIZE(v196[0]);
                          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                            v66,
                            (unsigned int)v252,
                            (_DWORD)v185,
                            scopeid_unspecified.0,
                            0);
                        }
                        else
                        {
                          v209 = 0;
                          memset(v252, 0, sizeof(v252));
                        }
LABEL_76:
                        if ( v214 )
                        {
                          v220 = SOCKADDR_SIZE(v192);
                          Hop = (unsigned int)IppAddressFromNextHop(v67);
                          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                            v192,
                            (unsigned int)v254,
                            Hop,
                            scopeid_unspecified.0,
                            0);
                        }
                        v69 = SOCKADDR_SIZE(v192);
                        v70 = (unsigned int)IppAddressFromNextHop((__int64)v206);
                        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
                          v192,
                          (unsigned int)v255,
                          v70,
                          scopeid_unspecified.0,
                          0);
                        if ( (byte_140236825 & 0x20) != 0 )
                        {
                          v86 = SOCKADDR_SIZE(v192);
                          McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
                            v88,
                            v87,
                            v86,
                            *(_DWORD *)v207,
                            v86,
                            (__int64)v257,
                            v222,
                            v218,
                            (__int64)v256,
                            v220,
                            (__int64)v254,
                            *(_DWORD *)(v87 + 8),
                            *(_DWORD *)(v87 + 400),
                            *(_DWORD *)(v35 + 124),
                            v202,
                            v209,
                            (__int64)v252,
                            v69,
                            (__int64)v255,
                            v91,
                            v90,
                            v89,
                            v221);
                        }
LABEL_80:
                        if ( *(_DWORD *)v206 == 1634496585 )
                        {
                          IppDereferenceLocalAddress(v206);
                        }
                        else if ( *(_DWORD *)v206 == 1701736521 )
                        {
                          IppDereferenceNeighbor(v206);
                        }
                        v49 = v214;
                        NeighborReachability = v200;
LABEL_84:
                        if ( *v49 == 1634496585 )
                        {
                          v34 = *((_QWORD *)v49 + 4);
                          if ( (_InterlockedExchangeAdd64(
                                  (volatile signed __int64 *)(*(_QWORD *)v34
                                                            + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                                           * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                            % *(_DWORD *)(v34 + 20)))),
                                  2uLL) & 1) != 0 )
                            _InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
                        }
                        else if ( *v49 == 1701736521 )
                        {
                          v71 = _InterlockedExchangeAdd64((volatile signed __int64 *)v49 + 12, 2uLL) + 2;
                          if ( v71 - 2 < 1 )
                            __fastfail(0xEu);
                          if ( v71 >> 1 == 1 && (v71 & 1) != 0 )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v49 + 1) + 316LL));
                            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v49 + 1) + 344LL)
                                                                            + 88LL));
                          }
                        }
                        v206 = v49;
                        v204 = (PVOID)v35;
                        v202 = NeighborReachability;
                        v228 = v52;
LABEL_89:
                        v23 = v211;
                        if ( !v211 )
                        {
LABEL_90:
                          v72 = v201;
                          goto LABEL_91;
                        }
                        if ( v204 == (PVOID)v35 )
                        {
                          if ( !v240 )
                            goto LABEL_90;
                          v153 = IppAddQualifiedRouteAndNextHop(v211, (_DWORD)v240, (_DWORD)v241, v230, v227);
                        }
                        else
                        {
                          v153 = IppAddQualifiedRouteAndNextHop(v211, v35, (_DWORD)v49, NeighborReachability, v52);
                        }
                        if ( v153 < 0 )
                        {
                          NeighborWithoutTypeAtDpc = (__int64 *)P;
                          goto LABEL_391;
                        }
                        goto LABEL_90;
                      }
LABEL_610:
                      v185 = 0LL;
                      v202 = 0;
                    }
                    else
                    {
                      if ( (int)IppGetRouteKeyUnderLock(v204, v253) < 0 )
                        goto LABEL_610;
                      v185 = &v253[4];
                      v202 = v253[20];
                      v186 = &v253[56];
                      if ( v253 != (_BYTE *)-56LL )
                        goto LABEL_576;
                    }
                    memset(v255, 0, sizeof(v255));
                    goto LABEL_561;
                  }
LABEL_605:
                  v184 = 0LL;
                  v222 = 0;
                }
                else
                {
                  if ( (int)IppGetRouteKeyUnderLock(v35, v253) < 0 )
                    goto LABEL_605;
                  v184 = &v253[4];
                  v222 = v253[20];
                  if ( v253 != (_BYTE *)-56LL )
                    goto LABEL_575;
                }
                v220 = 0;
                memset(v254, 0, sizeof(v254));
                goto LABEL_557;
              }
              v60 = -1;
            }
            LODWORD(v221) = 2;
            goto LABEL_58;
          }
          v60 = -1;
        }
        LODWORD(v221) = 1;
        goto LABEL_59;
      }
      v51 = v226;
    }
    if ( (byte_140236825 & 0x20) == 0 )
      goto LABEL_90;
    memset(v255, 0, sizeof(v255));
    v61 = *(_QWORD *)(v207 + 40);
    LODWORD(v218) = 9 - (v51 != 0);
    memset(v254, 0, sizeof(v254));
    memset(v252, 0, sizeof(v252));
    LOWORD(v221) = *(_WORD *)(v61 + 28);
    if ( (_WORD)v221 == 23 )
    {
      v113 = scopeid_unspecified.0;
      v252[0].m128i_i64[0] = 23LL;
      LODWORD(v252[1].m128i_u64[1]) = scopeid_unspecified;
      v114 = *v210;
      v196[0] = v210[1];
      v252[0].m128i_i16[5] = v196[0];
      v199[0] = v210[2];
      v252[0].m128i_i16[6] = v199[0];
      v212 = v210[3];
      v252[0].m128i_i16[7] = v212;
      LOWORD(v227) = v210[4];
      v252[1].m128i_i16[0] = v227;
      LOWORD(v222) = v210[5];
      v252[1].m128i_i16[1] = v222;
      LOWORD(v220) = v210[6];
      v252[1].m128i_i16[2] = v220;
      LOWORD(v209) = v210[7];
      v252[1].m128i_i16[3] = v209;
      v252[0].m128i_i16[4] = v114;
      v115 = Ipv6AddressScope((__m128i *)&v252[0].m128i_u64[1]);
      if ( !v114 && !(_WORD)v220 && !v196[0] && !v199[0] && !(_WORD)v227 && !(_WORD)v222 && !v212 && (_WORD)v209 == 256
        || v115 == 14 )
      {
        v113 = 0;
        v252[1].m128i_i32[2] = 0;
      }
      v62 = v218;
      if ( *(unsigned int *)&v113 >> 28 == v115 )
        v252[1].m128i_i32[2] = *(_DWORD *)&v113 & 0xFFFFFFF;
    }
    else
    {
      v12 = v245;
      v252[0].m128i_i32[0] = 2;
      v62 = v218;
      v252[0].m128i_i32[1] = *(_DWORD *)v210;
      v252[0].m128i_i64[1] = 0LL;
    }
    memset(v253, 0, 0x48uLL);
    v196[0] = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v35 + 56) + 40LL) + 28LL);
    if ( v196[0] == 2 )
    {
      if ( (int)IppGetRouteKeyUnderLock(v35, v253) < 0 )
        goto LABEL_615;
      v181 = &v253[4];
      v209 = v253[8];
    }
    else
    {
      if ( (int)IppGetRouteKeyUnderLock(v35, v253) < 0 )
      {
LABEL_615:
        v181 = 0LL;
        v209 = 0;
LABEL_549:
        LODWORD(v218) = 0;
        memset(v254, 0, sizeof(v254));
        goto LABEL_550;
      }
      v181 = &v253[4];
      v209 = v253[20];
      v34 = (__int64)&v253[56];
      if ( v253 == (_BYTE *)-56LL )
        goto LABEL_549;
    }
    LODWORD(v218) = SOCKADDR_SIZE(v196[0]);
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      v190,
      (unsigned int)v254,
      v191,
      scopeid_unspecified.0,
      0);
LABEL_550:
    if ( v181 )
    {
      v230 = SOCKADDR_SIZE(v196[0]);
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
        v174,
        (unsigned int)v255,
        (_DWORD)v181,
        scopeid_unspecified.0,
        0);
    }
    else
    {
      memset(v255, 0, sizeof(v255));
    }
    if ( (byte_140236825 & 0x20) == 0 )
      goto LABEL_90;
    v175 = SOCKADDR_SIZE(v221);
    v193 = v62;
    v72 = v201;
    McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
      v177,
      v176,
      v175,
      *(_DWORD *)v207,
      v175,
      (__int64)v252,
      v209,
      v179,
      (__int64)v255,
      v180,
      (__int64)v254,
      *(_DWORD *)(v176 + 8),
      *(_DWORD *)(v35 + 124),
      v178,
      v201,
      v193);
LABEL_91:
    if ( !v226 )
    {
      v73 = v200;
      goto LABEL_93;
    }
    if ( v72 )
    {
      v120 = *(_QWORD *)(v35 + 56);
      if ( v217 <= 1 )
        v121 = *(_DWORD *)(v120 + 8);
      else
        v121 = v217 >= 14 ? **(_DWORD **)v120 : *(_DWORD *)(v120 + 4LL * v217 + 768) & 0xFFFFFFF;
      if ( v72 != v121 )
      {
        v73 = v200;
LABEL_94:
        v74 = P;
        if ( !P )
          goto LABEL_107;
        v241 = 0LL;
        v196[0] = 0;
        v199[0] = 0;
        v75 = v205;
        v240 = 0LL;
        if ( v73 > v205 )
          goto LABEL_103;
        if ( v73 < v205 )
        {
          v44 = (__int64)v215;
          v92 = -1;
        }
        else
        {
          PtGetKey(v35, &v241, v196);
          PtGetKey(v215, &v240, v199);
          if ( v196[0] > v199[0] )
            goto LABEL_102;
          if ( v196[0] < v199[0] )
          {
            v44 = (__int64)v215;
LABEL_259:
            v92 = -1;
LABEL_134:
            v75 = v205;
          }
          else
          {
            IsRouteDead = IppIsRouteDead(v35);
            if ( IsRouteDead == (unsigned __int8)IppIsRouteDead(v215) )
            {
              v44 = (__int64)v215;
              v77 = *(_DWORD *)(v35 + 124) + *(_DWORD *)(*(_QWORD *)(v35 + 56) + 400LL);
              v34 = (unsigned int)(v215[31] + *(_DWORD *)(*((_QWORD *)v215 + 7) + 400LL));
              if ( v77 >= (unsigned int)v34 )
              {
                if ( v77 > (unsigned int)v34 )
                  goto LABEL_259;
                if ( v52 <= v235 )
                {
                  v92 = 0;
                  if ( v235 <= v52 )
                    goto LABEL_134;
                  goto LABEL_259;
                }
              }
              v74 = P;
LABEL_102:
              v75 = v205;
LABEL_103:
              if ( v75 == 1 && !v194 )
                v194 = (int)IppCompareRoutes(v35, v73, 0, (_DWORD)v215, 2, 0, 0LL) < 1;
              if ( *v74 == 1634496585 )
              {
                IppDereferenceLocalAddress(v74);
              }
              else if ( *v74 == 1701736521 )
              {
                IppDereferenceNeighbor(v74);
              }
LABEL_107:
              v44 = (__int64)v214;
              if ( *v214 == 1634496585 )
              {
                v34 = *((_QWORD *)v214 + 4);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v34
                                                  + (unsigned int)(*(_DWORD *)(v34 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v34 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
              }
              else if ( *v214 == 1701736521 )
              {
                v78 = _InterlockedExchangeAdd64((volatile signed __int64 *)v214 + 12, 2uLL) + 2;
                if ( v78 - 2 < 1 )
                  __fastfail(0xEu);
                if ( v78 >> 1 == 1 && (v78 & 1) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 8) + 316LL));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 344LL) + 88LL));
                }
              }
              P = (PVOID)v44;
              v215 = (_DWORD *)v35;
              v205 = v73;
              v235 = v52;
              goto LABEL_112;
            }
            v75 = v205;
            if ( !IsRouteDead )
            {
              v74 = P;
              goto LABEL_103;
            }
            v44 = (__int64)v215;
            v92 = -1;
          }
        }
        if ( v73 == 1 && !v194 )
          v194 = (int)IppCompareRoutes(v35, 2, 0, v44, v75, 0, 0LL) > v92;
        goto LABEL_112;
      }
    }
    v128 = v208;
    v73 = v200;
    if ( !v208 )
      goto LABEL_294;
    v241 = 0LL;
    v196[0] = 0;
    v199[0] = 0;
    v129 = v203;
    v240 = 0LL;
    if ( v200 > v203 )
      goto LABEL_290;
    if ( v200 < v203 )
    {
      v44 = (__int64)v224;
      v152 = -1;
      goto LABEL_383;
    }
    PtGetKey(v35, &v241, v196);
    PtGetKey(v224, &v240, v199);
    if ( v196[0] > v199[0] )
      goto LABEL_289;
    if ( v196[0] < v199[0] )
    {
      v44 = (__int64)v224;
LABEL_465:
      v152 = -1;
      goto LABEL_382;
    }
    v130 = IppIsRouteDead(v35);
    if ( v130 != (unsigned __int8)IppIsRouteDead(v224) )
    {
      v129 = v203;
      if ( v130 )
      {
        v44 = (__int64)v224;
        v152 = -1;
        goto LABEL_383;
      }
      v128 = v208;
LABEL_290:
      if ( v129 == 1 && !v197 )
        v197 = (int)IppCompareRoutes(v35, v73, 0, (_DWORD)v224, 2, 0, 0LL) < 1;
      if ( *v128 == 1634496585 )
      {
        IppDereferenceLocalAddress(v128);
      }
      else if ( *v128 == 1701736521 )
      {
        IppDereferenceNeighbor(v128);
      }
LABEL_294:
      v132 = v214;
      if ( *v214 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*((_QWORD *)v214 + 4), 1);
      }
      else if ( *v214 == 1701736521 )
      {
        v133 = _InterlockedExchangeAdd64((volatile signed __int64 *)v214 + 12, 2uLL) + 2;
        if ( v133 - 2 < 1 )
          __fastfail(0xEu);
        if ( v133 >> 1 == 1 && (v133 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v132[1] + 316LL));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v132[1] + 344LL) + 88LL));
        }
      }
      v208 = v132;
      v224 = (_DWORD *)v35;
      v203 = v73;
      v237 = v52;
      goto LABEL_93;
    }
    v44 = (__int64)v224;
    v131 = *(_DWORD *)(v35 + 124) + *(_DWORD *)(*(_QWORD *)(v35 + 56) + 400LL);
    v34 = (unsigned int)(v224[31] + *(_DWORD *)(*((_QWORD *)v224 + 7) + 400LL));
    if ( v131 < (unsigned int)v34 )
      goto LABEL_288;
    if ( v131 > (unsigned int)v34 )
      goto LABEL_465;
    if ( v52 > v237 )
    {
LABEL_288:
      v128 = v208;
LABEL_289:
      v129 = v203;
      goto LABEL_290;
    }
    v152 = 0;
    if ( v237 > v52 )
      goto LABEL_465;
LABEL_382:
    v129 = v203;
LABEL_383:
    if ( v73 == 1 && !v197 )
      v197 = (int)IppCompareRoutes(v35, 2, 0, v44, v129, 0, 0LL) > v152;
LABEL_93:
    if ( v201 )
      goto LABEL_94;
LABEL_112:
    if ( NeighborUnderLock )
    {
      v79 = _InterlockedExchangeAdd64((volatile signed __int64 *)(NeighborUnderLock + 96), 0xFFFFFFFFFFFFFFFEuLL) - 2;
      if ( v79 < 0 )
        __fastfail(0xEu);
      if ( !(v79 >> 1) && (v79 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderLock + 8) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderLock + 8) + 344LL) + 88LL));
      }
      if ( !v79 )
      {
        v80 = *(void **)(NeighborUnderLock + 16);
        ExFreePoolWithTag((PVOID)NeighborUnderLock, 0);
        if ( v80 )
          IppDereferenceSubInterface(v80);
      }
    }
    else
    {
      IppDereferenceLocalAddress(v233);
    }
    v14 = v226;
LABEL_119:
    v35 = v250 - 8;
    v23 = v211;
    if ( v225 == v250 - 8 )
    {
      v32 = v202;
      if ( v202 >= 2 )
      {
        v223 = v198[0];
LABEL_122:
        if ( v14 || (v81 = (__int64 *)v206) == 0LL )
        {
          v84 = v197;
          v83 = v195[0];
          v82 = (__int64 *)v208;
        }
        else
        {
          if ( *(_DWORD *)v206 == 1634496585 )
          {
            v135 = *((_QWORD *)v206 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v135
                                              + (unsigned int)(*(_DWORD *)(v135 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v135 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedAdd64((volatile signed __int64 *)(v135 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v206 == 1701736521 )
          {
            v134 = _InterlockedExchangeAdd64((volatile signed __int64 *)v206 + 12, 2uLL) + 2;
            if ( v134 - 2 < 1 )
              __fastfail(0xEu);
            if ( v134 >> 1 == 1 && (v134 & 1) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v81[1] + 316));
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v81[1] + 344) + 88LL));
            }
          }
          v82 = v81;
          v203 = v32;
          v83 = v195[0];
          v84 = v195[0];
          v197 = v195[0];
          v208 = v81;
          v224 = v204;
        }
        if ( v201 || !v82 )
        {
          v93 = v194;
          v94 = (int)v215;
          NeighborWithoutTypeAtDpc = (__int64 *)P;
        }
        else
        {
          if ( *(_DWORD *)v82 == 1634496585 )
          {
            CarAcquireCacheAwareReference(v82[4], 1);
          }
          else if ( *(_DWORD *)v82 == 1701736521 )
          {
            IppReferenceNeighborEx((__int64)v82, 1);
            v84 = v197;
          }
          NeighborWithoutTypeAtDpc = v82;
          v94 = (int)v224;
          v93 = v84;
          v215 = v224;
          v205 = v203;
          v194 = v84;
        }
        v95 = v216;
        v96 = v204;
        if ( (_BYTE)v216 && (!*((_QWORD *)v204 + 20) || (*((_BYTE *)v204 + 28) & 1) != 0) )
        {
          LOBYTE(v95) = 0;
          v216 = v95;
        }
        if ( !v83 && !v84 && !v93 && !(_BYTE)v95 )
        {
LABEL_146:
          v97 = 0;
          if ( v96 )
          {
            if ( v23 )
            {
              v98 = *((_BYTE *)v96 + 28);
              v247 = 0LL;
              v195[0] = 0;
              v194 = 0;
              v239 = 0LL;
              v231 = 0LL;
              v233 = 0LL;
              v196[0] = 0;
              if ( v98 < 0 )
              {
                v99 = (_QWORD *)*((_QWORD *)v96 + 7);
                v100 = *(_QWORD *)(*v99 + 40LL);
                if ( (v98 & 1) == 0 )
                {
                  v101 = *((_QWORD *)v96 + 20);
                  if ( v101 )
                    v99 = *(_QWORD **)(v101 + 16);
                }
                v102 = v99[2];
                PtGetKey(v96, &v239, v196);
                (*(void (__fastcall **)(__int64, _QWORD, int **, bool *, __int64 *, bool *))(v100 + 192))(
                  v239,
                  v196[0],
                  &v231,
                  v195,
                  &v233,
                  &v194);
                v96 = v204;
                if ( (int *)v100 == &Ipv4Global )
                {
                  v103 = *v231;
                  *(_BYTE *)(v23 + 56) = v195[0];
                  v104 = (int *)v233;
                  *(_DWORD *)(v23 + 52) = v103;
                  v105 = *v104;
                  *(_BYTE *)(v23 + 64) = v194;
                  *(_DWORD *)(v23 + 60) = v105;
                  *(_QWORD *)(v23 + 72) = *(_QWORD *)(*((_QWORD *)v96 + 7) + 16LL);
                  *(_QWORD *)(v23 + 80) = v102;
                  *(_DWORD *)(v23 + 88) = *((_DWORD *)v96 + 48);
                }
                else
                {
                  v122 = *(_OWORD *)v231;
                  *(_BYTE *)(v23 + 68) = v195[0];
                  v123 = (__int128 *)v233;
                  *(_OWORD *)(v23 + 52) = v122;
                  v124 = *v123;
                  *(_BYTE *)(v23 + 86) = v194;
                  *(_OWORD *)(v23 + 70) = v124;
                  *(_QWORD *)(v23 + 88) = *(_QWORD *)(*((_QWORD *)v96 + 7) + 16LL);
                  *(_QWORD *)(v23 + 96) = v102;
                  *(_OWORD *)(v23 + 104) = *((_OWORD *)v96 + 12);
                }
              }
              PtGetKey(v96, &v247, v23);
              v96 = v204;
            }
            if ( v242 && _InterlockedIncrement64((volatile signed __int64 *)v96 + 4) <= 1 )
              __fastfail(0xEu);
            v97 = *((_QWORD *)v96 + 20) && (*((_BYTE *)v96 + 28) & 1) == 0;
          }
          v106 = v207;
          v107 = (__int64 *)v206;
          _InterlockedDecrement((volatile signed __int32 *)(v207
                                                          + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v207 + 264)) << 6)
                                                          + 320));
          if ( NeighborWithoutTypeAtDpc && v208 && v107 )
          {
LABEL_163:
            if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
            {
              IppDereferenceLocalAddress(NeighborWithoutTypeAtDpc);
            }
            else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
            {
              IppDereferenceNeighbor(NeighborWithoutTypeAtDpc);
            }
LABEL_166:
            v108 = (__int64 *)v208;
            if ( !v208 )
              goto LABEL_167;
            if ( *(_DWORD *)v208 == 1634496585 )
            {
              IppDereferenceLocalAddress(v208);
            }
            else
            {
              if ( *(_DWORD *)v208 != 1701736521 )
                goto LABEL_167;
              IppDereferenceNeighbor(v208);
            }
            v108 = (__int64 *)v208;
LABEL_167:
            if ( a6 == -1 )
            {
              if ( v107 )
              {
                v109 = v107[1];
                if ( v109 )
                {
                  v110 = *(_BYTE *)(v109 + 414);
                  if ( (v110 & 1) != 0 || (v110 & 2) != 0 && v97 )
                  {
                    v170 = 2;
                    if ( !v14 )
                      v170 = 4;
                    *v238 |= v170;
LABEL_174:
                    *v246 = (__int64)v107;
                    v111 = v204;
                    if ( v23 && !v204 )
                      *(_BYTE *)(v23 + 20) |= 1u;
                    if ( v242 )
                      *v242 = v111;
                    return 0LL;
                  }
                }
              }
            }
            if ( v107 != NeighborWithoutTypeAtDpc )
            {
              v137 = *v238;
              if ( v107 == v108 )
                *v238 = v137 | 4;
              else
                *v238 = v137 | 2;
            }
            if ( v107 )
              goto LABEL_174;
            if ( v23 )
              *(_BYTE *)(v23 + 20) |= 1u;
            if ( (v12 & 0xFFFFFFF) != 0 && !v108 )
            {
              v126 = -1073741275;
              if ( v14 )
                return (unsigned int)-1073741305;
              return v126;
            }
            return 3221226021LL;
          }
          if ( v213 == 3 || v217 == 2 )
          {
            if ( NeighborWithoutTypeAtDpc )
            {
              v117 = v210;
            }
            else
            {
              DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(
                                          v106,
                                          scopeid_unspecified.Value & 0xFFFFFFF | v12 & 0xF0000000);
              v117 = v210;
              v118 = (void *)DefaultInterfaceForZone;
              if ( DefaultInterfaceForZone )
              {
                NeighborWithoutTypeAtDpc = (__int64 *)IppFindOrCreateNeighborWithoutTypeAtDpc(
                                                        DefaultInterfaceForZone,
                                                        0LL,
                                                        v210);
                IppDereferenceInterface(v118);
                if ( !NeighborWithoutTypeAtDpc )
                  goto LABEL_339;
              }
              v106 = v207;
            }
            v119 = (__int64 *)v208;
            if ( !v208 )
            {
              if ( (v12 & 0xFFFFFFF) != 0 )
              {
                v167 = IppFindDefaultInterfaceForZone(v106, v12);
                v168 = (void *)v167;
                if ( v167 )
                {
                  v208 = (PVOID)IppFindOrCreateNeighborWithoutTypeAtDpc(v167, 0LL, v117);
                  IppDereferenceInterface(v168);
                  v119 = (__int64 *)v208;
                  if ( !v208 )
                  {
LABEL_339:
                    v107 = (__int64 *)v206;
LABEL_340:
                    v138 = -1073741670;
                    if ( v242 && v204 )
                      IppDereferenceRoute(v204);
                    goto LABEL_341;
                  }
                }
                else
                {
                  v119 = (__int64 *)v208;
                }
              }
              else if ( NeighborWithoutTypeAtDpc )
              {
                if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
                {
                  CarAcquireCacheAwareReference(NeighborWithoutTypeAtDpc[4], 1);
                }
                else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
                {
                  IppReferenceNeighborEx((__int64)NeighborWithoutTypeAtDpc, 1);
                }
                v119 = NeighborWithoutTypeAtDpc;
                v208 = NeighborWithoutTypeAtDpc;
              }
            }
            if ( v206 )
              goto LABEL_211;
            if ( v14 )
            {
              v107 = (__int64 *)IppFindOrCreateNeighborWithoutTypeAtDpc(v14, 0LL, v117);
              if ( !v107 )
                goto LABEL_340;
            }
            else
            {
              if ( !v119 )
              {
LABEL_211:
                v107 = (__int64 *)v206;
                goto LABEL_245;
              }
              if ( *(_DWORD *)v119 == 1634496585 )
              {
                CarAcquireCacheAwareReference(v119[4], 1);
              }
              else if ( *(_DWORD *)v119 == 1701736521 )
              {
                IppReferenceNeighborEx((__int64)v119, 1);
              }
              v107 = v119;
            }
          }
LABEL_245:
          if ( !NeighborWithoutTypeAtDpc )
            goto LABEL_166;
          goto LABEL_163;
        }
        NextShorterMatch = PtGetLongestMatch(v231, v258, &v225);
LABEL_315:
        if ( NextShorterMatch < 0 || (PtGetKey(v225, &v249, v198), v198[0] < v223) )
        {
          v96 = v204;
          v23 = v211;
          goto LABEL_146;
        }
        v143 = v225;
        v144 = a6;
        while ( 1 )
        {
          v145 = *(_QWORD *)(v143 + 8);
          if ( !(unsigned __int8)IppForwardingTagConstraintMatch(
                                   v144,
                                   *(unsigned int *)(*(_QWORD *)(v143 + 56) + 1012LL),
                                   a7) )
            goto LABEL_449;
          v147 = v211;
          LOBYTE(v146) = 1;
          if ( v211 )
          {
            v146 = 0LL;
            if ( *(_DWORD *)(v143 + 64) <= *(_DWORD *)(v211 + 16) )
              v146 = v198[0] < *(_WORD *)v211;
            if ( !v146 )
              goto LABEL_449;
          }
          if ( (*(_BYTE *)(v148 + 395) & 1) != 0 && !v198[0] )
            goto LABEL_449;
          v149 = *(_BYTE *)(v148 + 414);
          if ( ((v149 & 1) != 0 || (v149 & 2) != 0 && (unsigned __int8)IppIsOffLinkRoute(v143, v146, v198[0]))
            && v144 == -1
            && !v14
            && (v234 - 1 > 2 || !v201) )
          {
            goto LABEL_449;
          }
          if ( !v146 || !*(_DWORD *)(v143 + 112) )
            goto LABEL_449;
          if ( v194 && (int)IppCompareRoutes(v143, 2, 0, v94, v205, 0, 0LL) > 0 )
            break;
          v154 = v201;
          if ( !v201
            || ((v155 = *(_QWORD *)(v143 + 56), v217 <= 1)
              ? (v156 = *(_DWORD *)(v155 + 8))
              : v217 >= 14
              ? (v156 = **(_DWORD **)v155)
              : (v156 = *(_DWORD *)(v155 + 4LL * v217 + 768) & 0xFFFFFFF),
                v201 == v156) )
          {
            if ( v197 )
            {
              if ( (int)IppCompareRoutes(v143, 2, 0, (_DWORD)v224, v203, 0, 0LL) > 0 )
                break;
              v154 = v201;
            }
          }
          if ( v14 )
          {
            if ( v14 != *(_QWORD *)(v143 + 56) )
              goto LABEL_448;
          }
          else if ( v154 )
          {
            v157 = v217;
            v158 = *(_QWORD *)(v143 + 56);
            if ( v217 <= 1 )
              v159 = *(_DWORD *)(v158 + 8);
            else
              v159 = v217 >= 14 ? **(_DWORD **)v158 : *(_DWORD *)(v158 + 4LL * v217 + 768) & 0xFFFFFFF;
            if ( v154 != v159 )
              goto LABEL_453;
          }
          if ( v195[0] && (int)IppCompareRoutes(v143, 2, 0, (_DWORD)v204, v202, 0, 0LL) > 0 )
            break;
LABEL_420:
          if ( v14 )
          {
            if ( v14 == *(_QWORD *)(v143 + 56) )
              goto LABEL_457;
            goto LABEL_448;
          }
          v154 = v201;
          if ( !v201 )
            goto LABEL_457;
          v157 = v217;
LABEL_453:
          v164 = *(_QWORD *)(v143 + 56);
          if ( v157 <= 1 )
          {
            v165 = *(_DWORD *)(v164 + 8);
          }
          else if ( v157 >= 14 )
          {
            v165 = **(_DWORD **)v164;
          }
          else
          {
            v165 = *(_DWORD *)(v164 + 4LL * v157 + 768) & 0xFFFFFFF;
          }
          if ( v154 == v165 )
          {
LABEL_457:
            if ( (_BYTE)v216 )
            {
              if ( !*(_QWORD *)(v143 + 160) )
              {
                v160 = *(_QWORD *)(v143 + 56);
                if ( v160 == *((_QWORD *)v204 + 7) )
                {
                  v147 = v211;
                  if ( !v211 || v198[0] < *(_WORD *)v211 )
                  {
                    NeighborAtDpc = (__int64 *)IppFindOrCreateNeighborAtDpc(v160, 0LL, v210, v213);
                    if ( !NeighborAtDpc )
                      goto LABEL_280;
                    if ( (byte_140236825 & 0x20) != 0 )
                      IppLogRouteSelectionEvent(
                        v207,
                        (_DWORD)v210,
                        v143,
                        (_DWORD)v204,
                        (__int64)NeighborAtDpc,
                        (__int64)v206,
                        7);
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                    {
                      WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v161, v204, v206, v143, NeighborAtDpc);
                    }
                    v163 = v206;
                    if ( NeighborWithoutTypeAtDpc == v206 )
                    {
                      if ( NeighborWithoutTypeAtDpc )
                      {
                        if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
                        {
                          IppDereferenceLocalAddress(NeighborWithoutTypeAtDpc);
                        }
                        else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
                        {
                          IppDereferenceNeighbor(NeighborWithoutTypeAtDpc);
                        }
                      }
                      IppReferenceNeighborEx((__int64)NeighborAtDpc, 1);
                      v163 = v206;
                      NeighborWithoutTypeAtDpc = NeighborAtDpc;
                    }
                    if ( v208 == v163 )
                    {
                      if ( v208 )
                      {
                        if ( *(_DWORD *)v208 == 1634496585 )
                        {
                          IppDereferenceLocalAddress(v208);
                        }
                        else if ( *(_DWORD *)v208 == 1701736521 )
                        {
                          IppDereferenceNeighbor(v208);
                        }
                      }
                      IppReferenceNeighborEx((__int64)NeighborAtDpc, 1);
                      v163 = v206;
                      v208 = NeighborAtDpc;
                    }
                    if ( v163 )
                    {
                      if ( *v163 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v163);
                      }
                      else if ( *v163 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v163);
                      }
                    }
                    v147 = v211;
                    if ( v211 )
                    {
                      IppRemoveQualifiedRouteAndNextHop(v211, v143);
                      if ( (int)IppAddQualifiedRouteAndNextHop(v211, (_DWORD)v204, (_DWORD)v206, 2, 0) < 0 )
                        goto LABEL_280;
                    }
                    v206 = NeighborAtDpc;
                    v204 = (PVOID)v143;
                    LOBYTE(v216) = 0;
                  }
                }
              }
            }
          }
LABEL_448:
          v144 = a6;
LABEL_449:
          v143 = v145 - 8;
          v94 = (int)v215;
          if ( v225 == v145 - 8 )
          {
            NextShorterMatch = PtGetNextShorterMatch(v247, v225, &v225, v147);
            goto LABEL_315;
          }
        }
        v151 = *(void **)(v143 + 160);
        if ( v151 )
        {
          if ( (*(_BYTE *)(v143 + 28) & 1) != 0 )
            v151 = 0LL;
          else
            IppReferenceNeighborEx(*(_QWORD *)(v143 + 160), 1);
        }
        else
        {
          v151 = (void *)IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v143 + 56), 0LL, v210, v213);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v150, v204, v206, v143, v151);
        }
        if ( v151 )
        {
          IppProbeNeighborReachability(v151);
          IppDereferenceNeighbor(v151);
        }
        goto LABEL_420;
      }
      LongestMatch = PtGetNextShorterMatch(v231, v225, &v225, v44);
      v31 = v207;
      goto LABEL_16;
    }
    v31 = v207;
  }
  v127 = v210;
  if ( (int *)v232 != &Ipv4Global
    || *(_BYTE *)v210 != 127
    || (v171 = *(_DWORD *)v210, *(_DWORD *)v210 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2)
    || v171 == in4addr_loopback
    || v171 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1 )
  {
    memset(&v251, 0, sizeof(v251));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45 + 37, &v251);
    while ( *((_DWORD *)v45 + 76) )
      ;
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v45, 0LL, v127, v213);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v251);
    if ( !NeighborUnderLock )
      goto LABEL_279;
    goto LABEL_36;
  }
  v172 = *v45;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v172 + 1728), &LockHandle);
  while ( *(_DWORD *)(v172 + 1736) )
    ;
  v173 = IppFindOrCreateLocalEphemeralAddressUnderLock(v127, v45, &v214);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v173 >= 0 )
  {
    v65 = (__int64)v214;
    v233 = (__int64)v214;
LABEL_74:
    NeighborReachability = 2;
    v49 = (_DWORD *)v65;
    v200 = 2;
    v50 = 12345 - 1043968403 * (*(_DWORD *)(v35 + v239 + 188) ^ v236);
    goto LABEL_39;
  }
LABEL_279:
  NeighborWithoutTypeAtDpc = (__int64 *)P;
LABEL_280:
  v23 = v211;
LABEL_391:
  v13 = v207;
  v138 = -1073741670;
LABEL_392:
  _InterlockedDecrement((volatile signed __int32 *)(v13
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v13 + 264)) << 6)
                                                  + 320));
  v107 = (__int64 *)v206;
LABEL_341:
  if ( v107 )
  {
    if ( *(_DWORD *)v107 == 1634496585 )
    {
      IppDereferenceLocalAddress(v107);
    }
    else if ( *(_DWORD *)v107 == 1701736521 )
    {
      IppDereferenceNeighbor(v107);
    }
  }
  if ( v208 )
  {
    if ( *(_DWORD *)v208 == 1634496585 )
    {
      IppDereferenceLocalAddress(v208);
    }
    else if ( *(_DWORD *)v208 == 1701736521 )
    {
      IppDereferenceNeighbor(v208);
    }
  }
  if ( NeighborWithoutTypeAtDpc )
  {
    if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
    {
      IppDereferenceLocalAddress(NeighborWithoutTypeAtDpc);
    }
    else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
    {
      IppDereferenceNeighbor(NeighborWithoutTypeAtDpc);
    }
  }
  if ( v23 )
    *(_BYTE *)(v23 + 20) |= 1u;
  return v138;
}
