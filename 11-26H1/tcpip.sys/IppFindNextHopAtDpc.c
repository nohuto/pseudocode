/*
 * XREFs of IppFindNextHopAtDpc
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     IpFlcReceivePreValidatedPackets
 *     IppEvaluateSortInformationEx
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppProcessHeaderIncludeHeader
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     INETADDR_SETSOCKADDR
 *     IppAddQualifiedRouteAndNextHop
 *     IppAddressFromNextHop
 *     IppCompareRoutes
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppDereferenceSubInterface
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterfaceEx
 *     IppFindDefaultInterfaceForZone
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateNeighborAtDpc
 *     IppFindOrCreateNeighborUnderLock
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppForwardingTagConstraintMatch
 *     IppGetNeighborReachability
 *     IppGetRouteKeyUnderLock
 *     IppIsOffLinkRoute
 *     IppIsRouteDead
 *     IppLogRouteBlockedEvent
 *     IppLogRouteSelectionEvent
 *     IppProbeNeighborReachability
 *     IppReferenceNeighborEx
 *     IppRemoveQualifiedRouteAndNextHop
 *     Ipv6AddressScope
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer
 *     memset
 *     RtlAcquireWriteLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     WPP_SF_qqqq
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        void *a2,
        __int64 a3,
        volatile signed __int32 *a4,
        unsigned int a5,
        int a6,
        char a7,
        __int64 a8,
        PVOID **a9,
        char *a10,
        _QWORD *a11)
{
  unsigned int v12; // esi
  __int64 v13; // r14
  volatile signed __int32 *v14; // r13
  int *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r15d
  int v21; // eax
  bool v22; // zf
  __int64 v23; // r15
  void *v24; // rcx
  PVOID *NeighborWithoutTypeAtDpc; // r12
  int v26; // edi
  __int64 v27; // rax
  unsigned int (__fastcall *v28)(void *); // rax
  unsigned int v29; // ecx
  volatile signed __int32 *v30; // rbx
  __int64 v31; // r12
  int v32; // ebx
  int LongestMatch; // eax
  char *v34; // r14
  int v35; // r9d
  int v36; // ecx
  bool v37; // r8
  __int64 v38; // rax
  char v39; // cl
  char v40; // dl
  void *v41; // r15
  char v42; // bl
  int v43; // eax
  __int64 *v44; // r15
  PVOID *v45; // r8
  _LIST_ENTRY **NeighborUnderLock; // r13
  signed __int64 v47; // rdx
  int NeighborReachability; // r11d
  PVOID *v49; // r10
  int v50; // r12d
  volatile signed __int32 *v51; // rcx
  unsigned int v52; // r12d
  __int64 v53; // rcx
  int v54; // eax
  PVOID v55; // rbx
  int v56; // ecx
  int v57; // eax
  char v58; // r15
  unsigned int v59; // edx
  unsigned int v60; // r8d
  int v61; // ebx
  __int64 v62; // rax
  char v63; // r15
  char v64; // bl
  char v65; // r9
  unsigned int v66; // eax
  volatile signed __int64 *v67; // r9
  PVOID *v68; // rbx
  ADDRESS_FAMILY v69; // r10
  __int64 v70; // r10
  void *Hop; // rax
  int v72; // ebx
  void *v73; // rax
  signed __int64 v74; // rdx
  int v75; // r15d
  int v76; // r15d
  volatile signed __int64 *v77; // rbx
  int v78; // eax
  char IsRouteDead; // bl
  __int64 v80; // r9
  unsigned int v81; // edx
  unsigned int v82; // r8d
  PVOID *v83; // r9
  signed __int64 v84; // rdx
  signed __int64 v85; // rdx
  _LIST_ENTRY *v86; // rbx
  PVOID *v87; // r9
  PVOID *v88; // r14
  bool v89; // bl
  bool v90; // r10
  char v91; // al
  UCHAR v92; // al
  __int64 v93; // rdx
  __int64 v94; // rcx
  char v95; // r9
  char v96; // r10
  char v97; // r11
  int v98; // ebx
  bool v99; // cl
  __int64 v100; // r14
  int v101; // eax
  PVOID v102; // r9
  bool v103; // bl
  char v104; // cl
  _QWORD *v105; // rbx
  __int64 v106; // r14
  __int64 v107; // rax
  __int64 v108; // rbx
  int v109; // ecx
  PVOID *v110; // rax
  int v111; // ecx
  __int64 v112; // r8
  PVOID *v113; // r14
  PVOID *v114; // rdx
  _BYTE *v115; // rax
  char v116; // cl
  PVOID v117; // rax
  volatile signed __int64 *v119; // r8
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v120; // ebx
  __int16 v121; // r15
  SCOPE_LEVEL v122; // ecx
  __int64 *DefaultInterfaceForZone; // rax
  char *v124; // r14
  __int64 *v125; // rdi
  PVOID *v126; // rdi
  volatile signed __int64 *v127; // r8
  __int64 v128; // rcx
  int v129; // eax
  __int128 v130; // xmm0
  PVOID *v131; // rax
  __int128 v132; // xmm0
  PVOID *AddressOnInterface; // rax
  unsigned int v134; // ebx
  void *v135; // r12
  volatile signed __int64 *v136; // rbx
  int v137; // eax
  char v138; // bl
  __int64 v139; // r9
  unsigned int v140; // edx
  unsigned int v141; // r8d
  PVOID *v142; // r10
  signed __int64 v143; // rdx
  signed __int64 v144; // rdx
  __int64 v145; // r8
  int NextShorterMatch; // eax
  char v147; // al
  unsigned int v148; // ebx
  int v149; // edx
  int v150; // ecx
  __int64 v151; // rdx
  unsigned __int64 v152; // rbx
  __int64 v153; // rbx
  int v154; // r11d
  __int64 v155; // r15
  __int64 v156; // r10
  bool v157; // dl
  char v158; // al
  __int64 v159; // r8
  volatile signed __int64 *v160; // r14
  int v161; // ebx
  int v162; // eax
  int v163; // edx
  __int64 v164; // rcx
  int v165; // eax
  int v166; // r8d
  __int64 v167; // rcx
  int v168; // eax
  __int64 v169; // rcx
  __int64 v170; // r8
  PVOID *NeighborAtDpc; // r14
  volatile signed __int64 *v172; // rcx
  __int64 v173; // rcx
  int v174; // eax
  char v175; // al
  __int64 *v176; // rax
  __int64 *v177; // rdi
  char v178; // al
  char v179; // al
  int v180; // eax
  __int64 v181; // rbx
  int v182; // ebx
  ADDRESS_FAMILY v183; // r10
  UCHAR v184; // al
  __int64 v185; // rdx
  __int64 v186; // rcx
  char v187; // r9
  int v188; // r10d
  int v189; // r11d
  _BYTE *v190; // rbx
  USHORT v191; // dx
  ADDRESS_FAMILY v192; // r10
  _BYTE *v193; // rbx
  _BYTE *v194; // rbx
  _BYTE *v195; // r8
  _LIST_ENTRY *v196; // rdx
  const void *v197; // r8
  ADDRESS_FAMILY v198; // r10
  const void *v199; // r8
  ADDRESS_FAMILY v200; // r10
  ADDRESS_FAMILY v201; // r15
  __int64 port; // [rsp+20h] [rbp-120h]
  char v203; // [rsp+78h] [rbp-C8h]
  bool v204; // [rsp+C0h] [rbp-80h] BYREF
  bool v205[3]; // [rsp+C1h] [rbp-7Fh] BYREF
  ADDRESS_FAMILY v206[2]; // [rsp+C4h] [rbp-7Ch] BYREF
  bool v207; // [rsp+C8h] [rbp-78h]
  _WORD v208[2]; // [rsp+CCh] [rbp-74h] BYREF
  _WORD v209[2]; // [rsp+D0h] [rbp-70h] BYREF
  int v210; // [rsp+D4h] [rbp-6Ch]
  int v211; // [rsp+D8h] [rbp-68h]
  int v212; // [rsp+DCh] [rbp-64h]
  int v213; // [rsp+E0h] [rbp-60h]
  PVOID v214; // [rsp+E8h] [rbp-58h]
  int v215; // [rsp+F0h] [rbp-50h]
  PVOID v216; // [rsp+F8h] [rbp-48h]
  __int64 v217; // [rsp+100h] [rbp-40h]
  PVOID v218; // [rsp+108h] [rbp-38h]
  int v219; // [rsp+110h] [rbp-30h]
  void *addr; // [rsp+118h] [rbp-28h]
  __int64 v221; // [rsp+120h] [rbp-20h]
  __int16 v222; // [rsp+128h] [rbp-18h]
  int v223; // [rsp+12Ch] [rbp-14h]
  PVOID *v224; // [rsp+130h] [rbp-10h] BYREF
  _DWORD *v225; // [rsp+138h] [rbp-8h]
  int v226; // [rsp+140h] [rbp+0h]
  int v227; // [rsp+144h] [rbp+4h]
  __int64 v228; // [rsp+148h] [rbp+8h] BYREF
  PVOID P; // [rsp+150h] [rbp+10h]
  int v230; // [rsp+158h] [rbp+18h]
  __int64 v231; // [rsp+160h] [rbp+20h] BYREF
  int v232; // [rsp+168h] [rbp+28h]
  unsigned int v233; // [rsp+16Ch] [rbp+2Ch]
  _DWORD *v234; // [rsp+170h] [rbp+30h]
  char *v235; // [rsp+178h] [rbp+38h] BYREF
  volatile signed __int32 *v236; // [rsp+180h] [rbp+40h]
  unsigned int v237; // [rsp+188h] [rbp+48h]
  unsigned int v238; // [rsp+18Ch] [rbp+4Ch]
  unsigned int LockArray_high; // [rsp+190h] [rbp+50h]
  int v240; // [rsp+194h] [rbp+54h]
  int *v241; // [rsp+198h] [rbp+58h] BYREF
  __int64 v242; // [rsp+1A0h] [rbp+60h]
  PVOID *v243; // [rsp+1A8h] [rbp+68h] BYREF
  unsigned int v244; // [rsp+1B0h] [rbp+70h]
  unsigned int v245; // [rsp+1B4h] [rbp+74h]
  int v246; // [rsp+1B8h] [rbp+78h]
  unsigned int v247; // [rsp+1BCh] [rbp+7Ch]
  char *v248; // [rsp+1C0h] [rbp+80h]
  __int64 v249; // [rsp+1C8h] [rbp+88h] BYREF
  PVOID v250; // [rsp+1D0h] [rbp+90h] BYREF
  PVOID v251; // [rsp+1D8h] [rbp+98h] BYREF
  _QWORD *v252; // [rsp+1E0h] [rbp+A0h]
  int v253; // [rsp+1E8h] [rbp+A8h]
  unsigned int v254; // [rsp+1ECh] [rbp+ACh]
  unsigned int v255; // [rsp+1F0h] [rbp+B0h]
  PVOID **v256; // [rsp+1F8h] [rbp+B8h]
  __int64 v257; // [rsp+200h] [rbp+C0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+208h] [rbp+C8h] BYREF
  __int64 v259; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v260; // [rsp+228h] [rbp+E8h]
  _KLOCK_QUEUE_HANDLE v261; // [rsp+230h] [rbp+F0h] BYREF
  sockaddr a[8]; // [rsp+250h] [rbp+110h] BYREF
  _BYTE v263[80]; // [rsp+2D0h] [rbp+190h] BYREF
  sockaddr v264[8]; // [rsp+320h] [rbp+1E0h] BYREF
  sockaddr v265[8]; // [rsp+3A0h] [rbp+260h] BYREF
  sockaddr v266[8]; // [rsp+420h] [rbp+2E0h] BYREF
  sockaddr v267[8]; // [rsp+4A0h] [rbp+360h] BYREF
  _BYTE v268[32]; // [rsp+520h] [rbp+3E0h] BYREF

  v12 = a5;
  v13 = a1;
  v221 = a8;
  v14 = a4;
  v248 = a10;
  v256 = a9;
  v252 = a11;
  v16 = *(int **)(a1 + 576);
  v217 = a1;
  v241 = v16;
  addr = a2;
  v17 = *(_QWORD *)(a1 + 40);
  v259 = 0LL;
  v208[0] = 0;
  v235 = 0LL;
  v18 = *(_QWORD *)(v17 + 16);
  v236 = a4;
  v255 = a5;
  v242 = v17;
  v19 = *(unsigned __int16 *)(v18 + 6);
  v20 = (*(__int64 (__fastcall **)(void *))(v17 + 176))(a2);
  v223 = v20;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_DWORD *)a10 = 0;
  *a9 = 0LL;
  if ( v252 )
  {
    *v252 = 0LL;
  }
  if ( v20 == 5 )
  {
    return 3221226021LL;
  }
  v21 = (*(__int64 (__fastcall **)(void *))(v242 + 168))(a2);
  v22 = v20 == 3;
  v227 = v21;
  v23 = v221;
  if ( v22 && (!v221 || (*(_BYTE *)(v221 + 20) & 8) == 0) )
  {
    if ( v14 )
    {
      AddressOnInterface = IppFindAddressOnInterfaceEx(v14, (char *)a2);
      if ( !AddressOnInterface )
      {
        goto LABEL_5;
      }
      if ( *((_DWORD *)AddressOnInterface + 6) != 1 || *((int *)AddressOnInterface + 26) >= 3 )
      {
        goto LABEL_254;
      }
    }
    else
    {
      if ( v221 )
      {
        AddressOnInterface = IppFindMulticastAddressOnNextInterface(v13, v221, (char *)a2, a5);
LABEL_254:
        if ( AddressOnInterface )
        {
          *v256 = AddressOnInterface;
          if ( v14 && v23 )
          {
            *(_BYTE *)(v23 + 20) |= 8u;
          }
          return 0LL;
        }
        goto LABEL_5;
      }
      AddressOnInterface = IppFindAddressInScopeEx(v13, a5, (char *)a2);
      if ( !AddressOnInterface )
      {
        goto LABEL_5;
      }
      if ( *((_DWORD *)AddressOnInterface + 6) != 1 || *((int *)AddressOnInterface + 26) >= 3 )
      {
        goto LABEL_254;
      }
    }
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    AddressOnInterface = 0LL;
    goto LABEL_254;
  }
LABEL_5:
  v24 = addr;
  v257 = v13 + 256;
  v216 = 0LL;
  NeighborWithoutTypeAtDpc = 0LL;
  v218 = 0LL;
  P = 0LL;
  v249 = v19;
  if ( a3 )
  {
    v26 = *(_DWORD *)((_BYTE *)addr + v19 - 4) & *(_DWORD *)(v19 + a3 - 4);
    v248[1] |= 4u;
  }
  else
  {
    v26 = *(_DWORD *)((char *)addr + v19 - 4);
  }
  v22 = (*(unsigned int (__fastcall **)(void *))(v242 + 176))(v24) == 3;
  v27 = v242;
  if ( v22 )
  {
    v29 = *(_DWORD *)(v242 + 80);
  }
  else
  {
    v28 = *(unsigned int (__fastcall **)(void *))(v242 + 168);
    v233 = 0;
    v22 = v28(addr) == 2;
    v27 = v242;
    if ( !v22 )
    {
      goto LABEL_11;
    }
    v29 = *(_DWORD *)(v242 + 76);
  }
  v233 = v29;
LABEL_11:
  (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *))(v27 + 184))(
    addr,
    (unsigned __int8)(8 * v19),
    0LL,
    0LL,
    v268,
    v208);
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
    v178 = *(_BYTE *)(v23 + 20);
    if ( (v178 & 1) != 0 )
    {
      v148 = -1073741275;
      goto LABEL_392;
    }
    v31 = v13;
    if ( (v178 & 4) != 0 )
    {
      v22 = *(_DWORD *)(v23 + 16) == -1;
      *(_BYTE *)(v23 + 20) = v178 & 0xFB;
      if ( v22 )
      {
        *(_DWORD *)(v23 + 16) = *(_DWORD *)(v13 + 20);
      }
    }
  }
  else
  {
    v31 = v13;
  }
  v214 = 0LL;
  v32 = 0;
  v212 = 0;
  v238 = 0;
  v234 = 0LL;
  v213 = 0;
  v247 = 0;
  v225 = 0LL;
  v215 = 0;
  v245 = 0;
  v205[0] = 0;
  v207 = 0;
  v204 = 0;
  LOBYTE(v226) = 0;
  v246 = 1103515245 * v26 + 12345;
  LongestMatch = PtGetLongestMatch((__int64)v241, (__int64)v268, (__int64)&v235);
  v253 = a6 & 1;
  v254 = a6 & 0xFFFFFFFE;
  v211 = a5 & 0xFFFFFFF;
  v244 = a5 >> 28;
LABEL_16:
  if ( LongestMatch < 0 )
  {
    goto LABEL_122;
  }
  PtGetKey((__int64)v235, (__int64)&v259, (__int64)v208);
  if ( v208[0] < v233 )
  {
    goto LABEL_122;
  }
  v34 = v235;
  while ( 1 )
  {
    v35 = a6;
    v260 = *((_QWORD *)v34 + 1);
    if ( a6 != -1 )
    {
      v36 = *(_DWORD *)(*((_QWORD *)v34 + 7) + 1012LL);
      if ( a7 )
      {
        if ( (v36 & a6) == 0 )
        {
LABEL_67:
          v64 = 0;
          v65 = 1;
LABEL_68:
          if ( (unk_140236825 & 0x20) != 0 )
          {
            LODWORD(port) = v12;
            IppLogRouteBlockedEvent(v31, addr, (__int64)v34, (__int64)v14, port, v65);
          }
          v248[1] = v64 | v248[1] & 0xFE;
          goto LABEL_119;
        }
      }
      else if ( v254 || (v36 & 0xFFFFFFFE) != 0 )
      {
        if ( v254 != (v36 & 0xFFFFFFFE) )
        {
          goto LABEL_67;
        }
      }
      else if ( v253 != (*(_DWORD *)(*((_QWORD *)v34 + 7) + 1012LL) & 1) )
      {
        goto LABEL_67;
      }
    }
    v37 = 1;
    if ( v23 )
    {
      v149 = *((_DWORD *)v34 + 16);
      v65 = 2;
      v150 = *(_DWORD *)(v23 + 16);
      if ( v208[0] < *(_WORD *)v23 )
      {
        v65 = 0;
      }
      if ( v149 > v150 )
      {
        v65 = 3;
      }
      v37 = 0;
      if ( v149 <= v150 )
      {
        v37 = v208[0] < *(_WORD *)v23;
      }
      if ( !v37 )
      {
        v64 = 1;
        goto LABEL_68;
      }
      v35 = a6;
    }
    v38 = *((_QWORD *)v34 + 7);
    if ( (*(_BYTE *)(v38 + 395) & 1) != 0 && !v208[0] )
    {
      v64 = 0;
      v65 = 4;
      goto LABEL_68;
    }
    v39 = *(_BYTE *)(v38 + 414);
    v40 = v39 & 1;
    if ( ((v39 & 1) != 0 || (v39 & 2) != 0 && IppIsOffLinkRoute((__int64)v34))
      && v35 == -1
      && !v14
      && (v244 - 1 > 2 || !v211) )
    {
      v65 = 5;
      if ( !v40 )
      {
        v65 = 10;
      }
      v64 = 0;
      goto LABEL_68;
    }
    if ( !v37 )
    {
      v64 = 0;
      v65 = 0;
      goto LABEL_68;
    }
    v41 = addr;
    v42 = unk_140236825 & 0x20;
    v43 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)(v31 + 40) + 176LL))(addr);
    if ( !*((_DWORD *)v34 + 28) )
    {
      v91 = 7;
LABEL_129:
      if ( v42 )
      {
        LODWORD(port) = v12;
        IppLogRouteBlockedEvent(v31, v41, (__int64)v34, (__int64)v14, port, v91);
      }
      goto LABEL_119;
    }
    v44 = (__int64 *)*((_QWORD *)v34 + 7);
    if ( !*((_DWORD *)v44 + 10) && v43 == 4 )
    {
      v41 = addr;
      v91 = 6;
      goto LABEL_129;
    }
    v45 = (PVOID *)*((_QWORD *)v34 + 20);
    NeighborUnderLock = 0LL;
    v243 = 0LL;
    v224 = 0LL;
    if ( !v45 )
    {
      break;
    }
    if ( (v34[28] & 1) != 0 )
    {
      v66 = HIDWORD(KeGetPcr()[1].LockArray);
      v67 = (volatile signed __int64 *)v45[4];
      v68 = v45;
      v243 = v45;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*v67 + *((_DWORD *)v67 + 4) * (v66 % *((_DWORD *)v67 + 5))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64(v67 + 3, 2uLL);
      }
      v223 = *((_DWORD *)v45 + 6);
      goto LABEL_74;
    }
    NeighborUnderLock = (_LIST_ENTRY **)v45;
    v47 = _InterlockedExchangeAdd64((volatile signed __int64 *)v45 + 12, 2uLL) + 2;
    if ( v47 - 2 < 1 )
    {
      __fastfail(0xEu);
    }
    if ( v47 >> 1 == 1 && (v47 & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v45[1] + 79);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v45[1] + 43) + 88LL));
    }
LABEL_36:
    if ( (BYTE3(NeighborUnderLock[1][24].Blink) & 8) != 0 )
    {
      if ( *((_DWORD *)NeighborUnderLock + 7) != 6 && (HIDWORD(NeighborUnderLock[1][3].Flink[1].Blink) & 0x10) != 0
        || (v151 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                  / 0x2710uLL
                  * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            v152 = (v151 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v151) >> 1)) >> 8,
            (unsigned int)(v152 - *((_DWORD *)NeighborUnderLock + 9)) < 0x78)
        || (v196 = NeighborUnderLock[1], (HIDWORD(v196[3].Flink[1].Blink) & 0x10) == 0) && SLOBYTE(v196[24].Blink) >= 0
        || (*((_BYTE *)NeighborUnderLock + 81) & 1) != 0 )
      {
        NeighborReachability = 1;
        v210 = 1;
      }
      else
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        RtlAcquireWriteLockAtDpcLevel((__int64)&v196[18].Blink, &LockHandle);
        *((_DWORD *)NeighborUnderLock + 9) = v152;
        v210 = 2;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        NeighborReachability = v210;
      }
    }
    else
    {
      NeighborReachability = IppGetNeighborReachability((__int64)NeighborUnderLock);
      v210 = NeighborReachability;
    }
    v49 = (PVOID *)NeighborUnderLock;
    v50 = 12345 - 1043968403 * (*(_DWORD *)&v34[v249 + 188] ^ v246);
LABEL_39:
    v51 = v236;
    v52 = v50 & 0x7FFFFFFF;
    v224 = v49;
    if ( v236 )
    {
      if ( v236 == *((volatile signed __int32 **)v34 + 7) )
      {
        goto LABEL_47;
      }
    }
    else
    {
      if ( !v211
        || ((v53 = *((_QWORD *)v34 + 7), v227 <= 1)
          ? (v54 = *(_DWORD *)(v53 + 8))
          : v227 >= 14
          ? (v54 = **(_DWORD **)v53)
          : (v54 = *(_DWORD *)(v53 + 4LL * v227 + 768) & 0xFFFFFFF),
            v211 == v54) )
      {
LABEL_47:
        v55 = v214;
        v56 = v212;
        v57 = (unsigned __int8)v226;
        if ( !*((_QWORD *)v34 + 20) )
        {
          v57 = 1;
        }
        v250 = v214;
        v226 = v57;
        v251 = v216;
        v240 = v212;
        v237 = v238;
        if ( !v216 )
        {
          goto LABEL_84;
        }
        v58 = unk_140236825 & 0x20;
        v228 = 0LL;
        v231 = 0LL;
        v209[0] = 0;
        v206[0] = 0;
        if ( NeighborReachability > v212 )
        {
          v61 = 1;
        }
        else
        {
          if ( NeighborReachability >= v212 )
          {
            PtGetKey((__int64)v34, (__int64)&v228, (__int64)v209);
            PtGetKey((__int64)v55, (__int64)&v231, (__int64)v206);
            if ( v209[0] > v206[0] )
            {
              v61 = 1;
            }
            else
            {
              if ( v209[0] >= v206[0] )
              {
                LOBYTE(v222) = IppIsRouteDead((__int64)v34);
                if ( (_BYTE)v222 == IppIsRouteDead((__int64)v214) )
                {
                  v59 = *((_DWORD *)v34 + 31) + *(_DWORD *)(*((_QWORD *)v34 + 7) + 400LL);
                  v60 = *(_DWORD *)(*((_QWORD *)v214 + 7) + 400LL) + *((_DWORD *)v214 + 31);
                  if ( v59 < v60 )
                  {
                    v61 = 1;
                    goto LABEL_57;
                  }
                  if ( v59 > v60 )
                  {
                    v61 = -1;
LABEL_57:
                    LODWORD(v231) = 3;
                  }
                  else if ( v52 > v238 )
                  {
                    v61 = 1;
LABEL_300:
                    LODWORD(v231) = 4;
                  }
                  else
                  {
                    v61 = 0;
                    LODWORD(v231) = 0;
                    if ( v238 > v52 )
                    {
                      v61 = -1;
                      goto LABEL_300;
                    }
                  }
                }
                else
                {
                  v61 = 1;
                  LODWORD(v231) = 6;
                  if ( (_BYTE)v222 )
                  {
                    v61 = -1;
                  }
                }
LABEL_58:
                NeighborReachability = v210;
                v56 = v212;
LABEL_59:
                if ( v61 <= 0 )
                {
                  if ( NeighborReachability == 1 && !v205[0] )
                  {
                    v205[0] = (int)IppCompareRoutes((__int64)v34, 2, 0, (__int64)v214, v56, 0, 0LL) > v61;
                  }
                  v49 = v224;
                  if ( v58 )
                  {
                    v175 = v231;
                    if ( !v61 )
                    {
                      v175 = 5;
                    }
                    IppLogRouteSelectionEvent(
                      v217,
                      addr,
                      (__int64)v214,
                      (__int64)v34,
                      (__int64)v216,
                      (__int64)v224,
                      v175);
                    v49 = v224;
                    NeighborReachability = v210;
                  }
                  else
                  {
                    NeighborReachability = v210;
                  }
                  goto LABEL_89;
                }
                if ( v56 == 1 && !v205[0] )
                {
                  v205[0] = (int)IppCompareRoutes((__int64)v34, NeighborReachability, 0, (__int64)v214, 2, 0, 0LL) < v61;
                }
                if ( !v58 )
                {
                  goto LABEL_80;
                }
                memset(v266, 0, sizeof(v266));
                memset(v264, 0, sizeof(v264));
                memset(a, 0, sizeof(a));
                memset(v265, 0, sizeof(v265));
                memset(v267, 0, sizeof(v267));
                v212 = 0;
                v219 = 0;
                v201 = *(_WORD *)(*(_QWORD *)(v217 + 40) + 28LL);
                INETADDR_SETSOCKADDR(v201, v267, addr, scopeid_unspecified, 0);
                memset(v263, 0, 0x48uLL);
                v206[0] = *(_WORD *)(*(_QWORD *)(**((_QWORD **)v34 + 7) + 40LL) + 28LL);
                if ( v206[0] == 2 )
                {
                  if ( (int)IppGetRouteKeyUnderLock((__int64)v34, (__int64)v263) >= 0 )
                  {
                    v193 = &v263[4];
                    v232 = v263[8];
LABEL_575:
                    v230 = SOCKADDR_SIZE(v206[0]);
                    INETADDR_SETSOCKADDR(v198, v264, v197, scopeid_unspecified, 0);
LABEL_557:
                    if ( v193 )
                    {
                      LODWORD(v228) = SOCKADDR_SIZE(v206[0]);
                      INETADDR_SETSOCKADDR(v192, v266, v193, scopeid_unspecified, v191);
                    }
                    else
                    {
                      LODWORD(v228) = 0;
                      memset(v266, 0, sizeof(v266));
                    }
                    if ( !v214 )
                    {
                      goto LABEL_76;
                    }
                    memset(v263, 0, 0x48uLL);
                    v206[0] = *(_WORD *)(*(_QWORD *)(**((_QWORD **)v214 + 7) + 40LL) + 28LL);
                    if ( v206[0] == 2 )
                    {
                      if ( (int)IppGetRouteKeyUnderLock((__int64)v214, (__int64)v263) >= 0 )
                      {
                        v194 = &v263[4];
                        v212 = v263[8];
                        v195 = &v263[40];
LABEL_576:
                        INETADDR_SETSOCKADDR(v206[0], v265, v195, scopeid_unspecified, 0);
LABEL_561:
                        if ( v194 )
                        {
                          v219 = SOCKADDR_SIZE(v206[0]);
                          INETADDR_SETSOCKADDR(v69, a, v194, scopeid_unspecified, 0);
                        }
                        else
                        {
                          v219 = 0;
                          memset(a, 0, sizeof(a));
                        }
LABEL_76:
                        if ( v224 )
                        {
                          v230 = SOCKADDR_SIZE(v201);
                          Hop = IppAddressFromNextHop(v70);
                          INETADDR_SETSOCKADDR(v201, v264, Hop, scopeid_unspecified, 0);
                        }
                        v72 = SOCKADDR_SIZE(v201);
                        v73 = IppAddressFromNextHop((__int64)v216);
                        INETADDR_SETSOCKADDR(v201, v265, v73, scopeid_unspecified, 0);
                        if ( (unk_140236825 & 0x20) != 0 )
                        {
                          v92 = SOCKADDR_SIZE(v201);
                          McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq_EtwWriteTransfer(
                            v94,
                            v93,
                            v92,
                            *(_DWORD *)v217,
                            v92,
                            (__int64)v267,
                            v232,
                            v228,
                            (__int64)v266,
                            v230,
                            (__int64)v264,
                            *(_DWORD *)(v93 + 8),
                            *(_DWORD *)(v93 + 400),
                            *((_DWORD *)v34 + 31),
                            v212,
                            v219,
                            (__int64)a,
                            v72,
                            (__int64)v265,
                            v97,
                            v96,
                            v95,
                            v231);
                        }
LABEL_80:
                        if ( *(_DWORD *)v216 == 1634496585 )
                        {
                          IppDereferenceLocalAddress((__int64)v216);
                        }
                        else if ( *(_DWORD *)v216 == 1701736521 )
                        {
                          IppDereferenceNeighbor((volatile signed __int64 *)v216);
                        }
                        v49 = v224;
                        NeighborReachability = v210;
LABEL_84:
                        if ( *(_DWORD *)v49 == 1634496585 )
                        {
                          v127 = (volatile signed __int64 *)v49[4];
                          if ( (_InterlockedExchangeAdd64(
                                  (volatile signed __int64 *)(*v127
                                                            + (unsigned int)(*((_DWORD *)v127 + 4)
                                                                           * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                            % *((_DWORD *)v127 + 5)))),
                                  2uLL) & 1) != 0 )
                          {
                            _InterlockedAdd64(v127 + 3, 2uLL);
                          }
                        }
                        else if ( *(_DWORD *)v49 == 1701736521 )
                        {
                          v74 = _InterlockedExchangeAdd64((volatile signed __int64 *)v49 + 12, 2uLL) + 2;
                          if ( v74 - 2 < 1 )
                          {
                            __fastfail(0xEu);
                          }
                          if ( v74 >> 1 == 1 && (v74 & 1) != 0 )
                          {
                            _InterlockedDecrement((volatile signed __int32 *)v49[1] + 79);
                            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v49[1] + 43) + 88LL));
                          }
                        }
                        v216 = v49;
                        v214 = v34;
                        v212 = NeighborReachability;
                        v238 = v52;
LABEL_89:
                        v23 = v221;
                        if ( !v221 )
                        {
LABEL_90:
                          v75 = v211;
                          goto LABEL_91;
                        }
                        if ( v214 == v34 )
                        {
                          if ( !v250 )
                          {
                            goto LABEL_90;
                          }
                          v162 = IppAddQualifiedRouteAndNextHop(v221, (__int64)v250, (__int64)v251, v240, v237);
                        }
                        else
                        {
                          v162 = IppAddQualifiedRouteAndNextHop(
                                   v221,
                                   (__int64)v34,
                                   (__int64)v49,
                                   NeighborReachability,
                                   v52);
                        }
                        if ( v162 < 0 )
                        {
                          NeighborWithoutTypeAtDpc = (PVOID *)P;
                          goto LABEL_391;
                        }
                        goto LABEL_90;
                      }
LABEL_610:
                      v194 = 0LL;
                      v212 = 0;
                    }
                    else
                    {
                      if ( (int)IppGetRouteKeyUnderLock((__int64)v214, (__int64)v263) < 0 )
                      {
                        goto LABEL_610;
                      }
                      v194 = &v263[4];
                      v212 = v263[20];
                      v195 = &v263[56];
                      if ( v263 != (_BYTE *)-56LL )
                      {
                        goto LABEL_576;
                      }
                    }
                    memset(v265, 0, sizeof(v265));
                    goto LABEL_561;
                  }
LABEL_605:
                  v193 = 0LL;
                  v232 = 0;
                }
                else
                {
                  if ( (int)IppGetRouteKeyUnderLock((__int64)v34, (__int64)v263) < 0 )
                  {
                    goto LABEL_605;
                  }
                  v193 = &v263[4];
                  v232 = v263[20];
                  if ( v263 != (_BYTE *)-56LL )
                  {
                    goto LABEL_575;
                  }
                }
                v230 = 0;
                memset(v264, 0, sizeof(v264));
                goto LABEL_557;
              }
              v61 = -1;
            }
            LODWORD(v231) = 2;
            goto LABEL_58;
          }
          v61 = -1;
        }
        LODWORD(v231) = 1;
        goto LABEL_59;
      }
      v51 = v236;
    }
    if ( (unk_140236825 & 0x20) == 0 )
    {
      goto LABEL_90;
    }
    memset(v265, 0, sizeof(v265));
    v62 = *(_QWORD *)(v217 + 40);
    LODWORD(v228) = 9 - (v51 != 0LL);
    memset(v264, 0, sizeof(v264));
    memset(a, 0, sizeof(a));
    LOWORD(v231) = *(_WORD *)(v62 + 28);
    if ( (_WORD)v231 == 23 )
    {
      v120 = scopeid_unspecified.0;
      *(_QWORD *)&a[0].sa_family = 23LL;
      *(SCOPE_ID *)&a[1].sa_data[6] = scopeid_unspecified;
      v121 = *(_WORD *)addr;
      v206[0] = *((_WORD *)addr + 1);
      *(_WORD *)&a[0].sa_data[8] = v206[0];
      v209[0] = *((_WORD *)addr + 2);
      *(_WORD *)&a[0].sa_data[10] = v209[0];
      v222 = *((_WORD *)addr + 3);
      *(_WORD *)&a[0].sa_data[12] = v222;
      LOWORD(v237) = *((_WORD *)addr + 4);
      a[1].sa_family = v237;
      LOWORD(v232) = *((_WORD *)addr + 5);
      *(_WORD *)a[1].sa_data = v232;
      LOWORD(v230) = *((_WORD *)addr + 6);
      *(_WORD *)&a[1].sa_data[2] = v230;
      LOWORD(v219) = *((_WORD *)addr + 7);
      *(_WORD *)&a[1].sa_data[4] = v219;
      *(_WORD *)&a[0].sa_data[6] = v121;
      v122 = Ipv6AddressScope((const UCHAR *)&a[0].sa_data[6]);
      if ( !v121 && !(_WORD)v230 && !v206[0] && !v209[0] && !(_WORD)v237 && !(_WORD)v232 && !v222 && (_WORD)v219 == 256
        || v122 == ScopeLevelGlobal )
      {
        v120 = 0;
        *(_DWORD *)&a[1].sa_data[6] = 0;
      }
      v63 = v228;
      if ( *(unsigned int *)&v120 >> 28 == v122 )
      {
        *(_DWORD *)&a[1].sa_data[6] = *(_DWORD *)&v120 & 0xFFFFFFF;
      }
    }
    else
    {
      v12 = v255;
      *(_DWORD *)&a[0].sa_family = 2;
      v63 = v228;
      *(_DWORD *)&a[0].sa_data[2] = *(_DWORD *)addr;
      *(_QWORD *)&a[0].sa_data[6] = 0LL;
    }
    memset(v263, 0, 0x48uLL);
    v206[0] = *(_WORD *)(*(_QWORD *)(**((_QWORD **)v34 + 7) + 40LL) + 28LL);
    if ( v206[0] == 2 )
    {
      if ( (int)IppGetRouteKeyUnderLock((__int64)v34, (__int64)v263) < 0 )
      {
        goto LABEL_615;
      }
      v190 = &v263[4];
      v219 = v263[8];
    }
    else
    {
      if ( (int)IppGetRouteKeyUnderLock((__int64)v34, (__int64)v263) < 0 )
      {
LABEL_615:
        v190 = 0LL;
        v219 = 0;
LABEL_549:
        LODWORD(v228) = 0;
        memset(v264, 0, sizeof(v264));
        goto LABEL_550;
      }
      v190 = &v263[4];
      v219 = v263[20];
      if ( v263 == (_BYTE *)-56LL )
      {
        goto LABEL_549;
      }
    }
    LODWORD(v228) = SOCKADDR_SIZE(v206[0]);
    INETADDR_SETSOCKADDR(v200, v264, v199, scopeid_unspecified, 0);
LABEL_550:
    if ( v190 )
    {
      v240 = SOCKADDR_SIZE(v206[0]);
      INETADDR_SETSOCKADDR(v183, v265, v190, scopeid_unspecified, 0);
    }
    else
    {
      memset(v265, 0, sizeof(v265));
    }
    if ( (unk_140236825 & 0x20) == 0 )
    {
      goto LABEL_90;
    }
    v184 = SOCKADDR_SIZE(v231);
    v203 = v63;
    v75 = v211;
    McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
      v186,
      v185,
      v184,
      *(_DWORD *)v217,
      v184,
      (__int64)a,
      v219,
      v188,
      (__int64)v265,
      v189,
      (__int64)v264,
      *(_DWORD *)(v185 + 8),
      *((_DWORD *)v34 + 31),
      v187,
      v211,
      v203);
LABEL_91:
    if ( !v236 )
    {
      v76 = v210;
      goto LABEL_93;
    }
    if ( v75 )
    {
      v128 = *((_QWORD *)v34 + 7);
      if ( v227 <= 1 )
      {
        v129 = *(_DWORD *)(v128 + 8);
      }
      else
      {
        v129 = v227 >= 14 ? **(_DWORD **)v128 : *(_DWORD *)(v128 + 4LL * v227 + 768) & 0xFFFFFFF;
      }
      if ( v75 != v129 )
      {
        v76 = v210;
LABEL_94:
        v77 = (volatile signed __int64 *)P;
        if ( !P )
        {
          goto LABEL_107;
        }
        v251 = 0LL;
        v206[0] = 0;
        v209[0] = 0;
        v78 = v215;
        v250 = 0LL;
        if ( v76 > v215 )
        {
          goto LABEL_103;
        }
        if ( v76 < v215 )
        {
          v80 = (__int64)v225;
          v98 = -1;
        }
        else
        {
          PtGetKey((__int64)v34, (__int64)&v251, (__int64)v206);
          PtGetKey((__int64)v225, (__int64)&v250, (__int64)v209);
          if ( v206[0] > v209[0] )
          {
            goto LABEL_102;
          }
          if ( v206[0] < v209[0] )
          {
            v80 = (__int64)v225;
LABEL_259:
            v98 = -1;
LABEL_134:
            v78 = v215;
          }
          else
          {
            IsRouteDead = IppIsRouteDead((__int64)v34);
            if ( IsRouteDead == IppIsRouteDead((__int64)v225) )
            {
              v80 = (__int64)v225;
              v81 = *((_DWORD *)v34 + 31) + *(_DWORD *)(*((_QWORD *)v34 + 7) + 400LL);
              v82 = v225[31] + *(_DWORD *)(*((_QWORD *)v225 + 7) + 400LL);
              if ( v81 >= v82 )
              {
                if ( v81 > v82 )
                {
                  goto LABEL_259;
                }
                if ( v52 <= v245 )
                {
                  v98 = 0;
                  if ( v245 <= v52 )
                  {
                    goto LABEL_134;
                  }
                  goto LABEL_259;
                }
              }
              v77 = (volatile signed __int64 *)P;
LABEL_102:
              v78 = v215;
LABEL_103:
              if ( v78 == 1 && !v204 )
              {
                v204 = (int)IppCompareRoutes((__int64)v34, v76, 0, (__int64)v225, 2, 0, 0LL) < 1;
              }
              if ( *(_DWORD *)v77 == 1634496585 )
              {
                IppDereferenceLocalAddress((__int64)v77);
              }
              else if ( *(_DWORD *)v77 == 1701736521 )
              {
                IppDereferenceNeighbor(v77);
              }
LABEL_107:
              v83 = v224;
              if ( *(_DWORD *)v224 == 1634496585 )
              {
                v119 = (volatile signed __int64 *)v224[4];
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*v119
                                                  + (unsigned int)(*((_DWORD *)v119 + 4)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *((_DWORD *)v119 + 5)))),
                        2uLL) & 1) != 0 )
                {
                  _InterlockedAdd64(v119 + 3, 2uLL);
                }
              }
              else if ( *(_DWORD *)v224 == 1701736521 )
              {
                v84 = _InterlockedExchangeAdd64((volatile signed __int64 *)v224 + 12, 2uLL) + 2;
                if ( v84 - 2 < 1 )
                {
                  __fastfail(0xEu);
                }
                if ( v84 >> 1 == 1 && (v84 & 1) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v83[1] + 79);
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v83[1] + 43) + 88LL));
                }
              }
              P = v83;
              v225 = v34;
              v215 = v76;
              v245 = v52;
              goto LABEL_112;
            }
            v78 = v215;
            if ( !IsRouteDead )
            {
              v77 = (volatile signed __int64 *)P;
              goto LABEL_103;
            }
            v80 = (__int64)v225;
            v98 = -1;
          }
        }
        if ( v76 == 1 && !v204 )
        {
          v204 = (int)IppCompareRoutes((__int64)v34, 2, 0, v80, v78, 0, 0LL) > v98;
        }
        goto LABEL_112;
      }
    }
    v136 = (volatile signed __int64 *)v218;
    v76 = v210;
    if ( !v218 )
    {
      goto LABEL_294;
    }
    v251 = 0LL;
    v206[0] = 0;
    v209[0] = 0;
    v137 = v213;
    v250 = 0LL;
    if ( v210 > v213 )
    {
      goto LABEL_290;
    }
    if ( v210 < v213 )
    {
      v139 = (__int64)v234;
      v161 = -1;
      goto LABEL_383;
    }
    PtGetKey((__int64)v34, (__int64)&v251, (__int64)v206);
    PtGetKey((__int64)v234, (__int64)&v250, (__int64)v209);
    if ( v206[0] > v209[0] )
    {
      goto LABEL_289;
    }
    if ( v206[0] < v209[0] )
    {
      v139 = (__int64)v234;
LABEL_465:
      v161 = -1;
      goto LABEL_382;
    }
    v138 = IppIsRouteDead((__int64)v34);
    if ( v138 != IppIsRouteDead((__int64)v234) )
    {
      v137 = v213;
      if ( v138 )
      {
        v139 = (__int64)v234;
        v161 = -1;
        goto LABEL_383;
      }
      v136 = (volatile signed __int64 *)v218;
LABEL_290:
      if ( v137 == 1 && !v207 )
      {
        v207 = (int)IppCompareRoutes((__int64)v34, v76, 0, (__int64)v234, 2, 0, 0LL) < 1;
      }
      if ( *(_DWORD *)v136 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v136);
      }
      else if ( *(_DWORD *)v136 == 1701736521 )
      {
        IppDereferenceNeighbor(v136);
      }
LABEL_294:
      v142 = v224;
      if ( *(_DWORD *)v224 == 1634496585 )
      {
        CarAcquireCacheAwareReference((__int64)v224[4], 1);
      }
      else if ( *(_DWORD *)v224 == 1701736521 )
      {
        v143 = _InterlockedExchangeAdd64((volatile signed __int64 *)v224 + 12, 2uLL) + 2;
        if ( v143 - 2 < 1 )
        {
          __fastfail(0xEu);
        }
        if ( v143 >> 1 == 1 && (v143 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v142[1] + 79);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v142[1] + 43) + 88LL));
        }
      }
      v218 = v142;
      v234 = v34;
      v213 = v76;
      v247 = v52;
      goto LABEL_93;
    }
    v139 = (__int64)v234;
    v140 = *((_DWORD *)v34 + 31) + *(_DWORD *)(*((_QWORD *)v34 + 7) + 400LL);
    v141 = v234[31] + *(_DWORD *)(*((_QWORD *)v234 + 7) + 400LL);
    if ( v140 < v141 )
    {
      goto LABEL_288;
    }
    if ( v140 > v141 )
    {
      goto LABEL_465;
    }
    if ( v52 > v247 )
    {
LABEL_288:
      v136 = (volatile signed __int64 *)v218;
LABEL_289:
      v137 = v213;
      goto LABEL_290;
    }
    v161 = 0;
    if ( v247 > v52 )
    {
      goto LABEL_465;
    }
LABEL_382:
    v137 = v213;
LABEL_383:
    if ( v76 == 1 && !v207 )
    {
      v207 = (int)IppCompareRoutes((__int64)v34, 2, 0, v139, v137, 0, 0LL) > v161;
    }
LABEL_93:
    if ( v211 )
    {
      goto LABEL_94;
    }
LABEL_112:
    if ( NeighborUnderLock )
    {
      v85 = _InterlockedExchangeAdd64((volatile signed __int64 *)NeighborUnderLock + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
      if ( v85 < 0 )
      {
        __fastfail(0xEu);
      }
      if ( !(v85 >> 1) && (v85 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NeighborUnderLock[1][19].Blink + 1);
        _InterlockedIncrement((volatile signed __int32 *)&NeighborUnderLock[1][21].Blink[5].Blink);
      }
      if ( !v85 )
      {
        v86 = NeighborUnderLock[2];
        ExFreePoolWithTag(NeighborUnderLock, 0);
        if ( v86 )
        {
          IppDereferenceSubInterface(v86);
        }
      }
    }
    else
    {
      IppDereferenceLocalAddress((__int64)v243);
    }
    v14 = v236;
LABEL_119:
    v34 = (char *)(v260 - 8);
    v23 = v221;
    if ( v235 == (char *)(v260 - 8) )
    {
      v32 = v212;
      if ( v212 >= 2 )
      {
        v233 = v208[0];
LABEL_122:
        if ( v14 || (v87 = (PVOID *)v216) == 0LL )
        {
          v90 = v207;
          v89 = v205[0];
          v88 = (PVOID *)v218;
        }
        else
        {
          if ( *(_DWORD *)v216 == 1634496585 )
          {
            v145 = *((_QWORD *)v216 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v145
                                              + (unsigned int)(*(_DWORD *)(v145 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v145 + 20)))),
                    2uLL) & 1) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v145 + 24), 2uLL);
            }
          }
          else if ( *(_DWORD *)v216 == 1701736521 )
          {
            v144 = _InterlockedExchangeAdd64((volatile signed __int64 *)v216 + 12, 2uLL) + 2;
            if ( v144 - 2 < 1 )
            {
              __fastfail(0xEu);
            }
            if ( v144 >> 1 == 1 && (v144 & 1) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)v87[1] + 79);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v87[1] + 43) + 88LL));
            }
          }
          v88 = v87;
          v213 = v32;
          v89 = v205[0];
          v90 = v205[0];
          v207 = v205[0];
          v218 = v87;
          v234 = v214;
        }
        if ( v211 || !v88 )
        {
          v99 = v204;
          v100 = (__int64)v225;
          NeighborWithoutTypeAtDpc = (PVOID *)P;
        }
        else
        {
          if ( *(_DWORD *)v88 == 1634496585 )
          {
            CarAcquireCacheAwareReference((__int64)v88[4], 1);
          }
          else if ( *(_DWORD *)v88 == 1701736521 )
          {
            IppReferenceNeighborEx((__int64)v88, 1);
            v90 = v207;
          }
          NeighborWithoutTypeAtDpc = v88;
          v100 = (__int64)v234;
          v99 = v90;
          v225 = v234;
          v215 = v213;
          v204 = v90;
        }
        v101 = v226;
        v102 = v214;
        if ( (_BYTE)v226 && (!*((_QWORD *)v214 + 20) || (*((_BYTE *)v214 + 28) & 1) != 0) )
        {
          LOBYTE(v101) = 0;
          v226 = v101;
        }
        if ( !v89 && !v90 && !v99 && !(_BYTE)v101 )
        {
LABEL_146:
          v103 = 0;
          if ( v102 )
          {
            if ( v23 )
            {
              v104 = *((_BYTE *)v102 + 28);
              v257 = 0LL;
              v205[0] = 0;
              v204 = 0;
              v249 = 0LL;
              v241 = 0LL;
              v243 = 0LL;
              v206[0] = 0;
              if ( v104 < 0 )
              {
                v105 = (_QWORD *)*((_QWORD *)v102 + 7);
                v106 = *(_QWORD *)(*v105 + 40LL);
                if ( (v104 & 1) == 0 )
                {
                  v107 = *((_QWORD *)v102 + 20);
                  if ( v107 )
                  {
                    v105 = *(_QWORD **)(v107 + 16);
                  }
                }
                v108 = v105[2];
                PtGetKey((__int64)v102, (__int64)&v249, (__int64)v206);
                (*(void (__fastcall **)(__int64, _QWORD, int **, bool *, PVOID **, bool *))(v106 + 192))(
                  v249,
                  v206[0],
                  &v241,
                  v205,
                  &v243,
                  &v204);
                v102 = v214;
                if ( (int *)v106 == &Ipv4Global )
                {
                  v109 = *v241;
                  *(_BYTE *)(v23 + 56) = v205[0];
                  v110 = v243;
                  *(_DWORD *)(v23 + 52) = v109;
                  v111 = *(_DWORD *)v110;
                  *(_BYTE *)(v23 + 64) = v204;
                  *(_DWORD *)(v23 + 60) = v111;
                  *(_QWORD *)(v23 + 72) = *(_QWORD *)(*((_QWORD *)v102 + 7) + 16LL);
                  *(_QWORD *)(v23 + 80) = v108;
                  *(_DWORD *)(v23 + 88) = *((_DWORD *)v102 + 48);
                }
                else
                {
                  v130 = *(_OWORD *)v241;
                  *(_BYTE *)(v23 + 68) = v205[0];
                  v131 = v243;
                  *(_OWORD *)(v23 + 52) = v130;
                  v132 = *(_OWORD *)v131;
                  *(_BYTE *)(v23 + 86) = v204;
                  *(_OWORD *)(v23 + 70) = v132;
                  *(_QWORD *)(v23 + 88) = *(_QWORD *)(*((_QWORD *)v102 + 7) + 16LL);
                  *(_QWORD *)(v23 + 96) = v108;
                  *(_OWORD *)(v23 + 104) = *((_OWORD *)v102 + 12);
                }
              }
              PtGetKey((__int64)v102, (__int64)&v257, v23);
              v102 = v214;
            }
            if ( v252 && _InterlockedIncrement64((volatile signed __int64 *)v102 + 4) <= 1 )
            {
              __fastfail(0xEu);
            }
            v103 = *((_QWORD *)v102 + 20) && (*((_BYTE *)v102 + 28) & 1) == 0;
          }
          v112 = v217;
          v113 = (PVOID *)v216;
          _InterlockedDecrement((volatile signed __int32 *)(v217
                                                          + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v217 + 264)) << 6)
                                                          + 320));
          if ( NeighborWithoutTypeAtDpc && v218 && v113 )
          {
LABEL_163:
            if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)NeighborWithoutTypeAtDpc);
            }
            else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
            {
              IppDereferenceNeighbor((volatile signed __int64 *)NeighborWithoutTypeAtDpc);
            }
LABEL_166:
            v114 = (PVOID *)v218;
            if ( !v218 )
            {
              goto LABEL_167;
            }
            if ( *(_DWORD *)v218 == 1634496585 )
            {
              IppDereferenceLocalAddress((__int64)v218);
            }
            else
            {
              if ( *(_DWORD *)v218 != 1701736521 )
              {
                goto LABEL_167;
              }
              IppDereferenceNeighbor((volatile signed __int64 *)v218);
            }
            v114 = (PVOID *)v218;
LABEL_167:
            if ( a6 == -1 )
            {
              if ( v113 )
              {
                v115 = v113[1];
                if ( v115 )
                {
                  v116 = v115[414];
                  if ( (v116 & 1) != 0 || (v116 & 2) != 0 && v103 )
                  {
                    v179 = 2;
                    if ( !v14 )
                    {
                      v179 = 4;
                    }
                    *v248 |= v179;
LABEL_174:
                    *v256 = v113;
                    v117 = v214;
                    if ( v23 && !v214 )
                    {
                      *(_BYTE *)(v23 + 20) |= 1u;
                    }
                    if ( v252 )
                    {
                      *v252 = v117;
                    }
                    return 0LL;
                  }
                }
              }
            }
            if ( v113 != NeighborWithoutTypeAtDpc )
            {
              v147 = *v248;
              if ( v113 == v114 )
              {
                *v248 = v147 | 4;
              }
              else
              {
                *v248 = v147 | 2;
              }
            }
            if ( v113 )
            {
              goto LABEL_174;
            }
            if ( v23 )
            {
              *(_BYTE *)(v23 + 20) |= 1u;
            }
            if ( (v12 & 0xFFFFFFF) != 0 && !v114 )
            {
              v134 = -1073741275;
              if ( v14 )
              {
                return (unsigned int)-1073741305;
              }
              return v134;
            }
            return 3221226021LL;
          }
          if ( v223 == 3 || v227 == 2 )
          {
            if ( NeighborWithoutTypeAtDpc )
            {
              v124 = (char *)addr;
            }
            else
            {
              DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(
                                          v112,
                                          scopeid_unspecified.Value & 0xFFFFFFF | v12 & 0xF0000000);
              v124 = (char *)addr;
              v125 = DefaultInterfaceForZone;
              if ( DefaultInterfaceForZone )
              {
                NeighborWithoutTypeAtDpc = (PVOID *)IppFindOrCreateNeighborWithoutTypeAtDpc(
                                                      (volatile signed __int32 *)DefaultInterfaceForZone,
                                                      0LL,
                                                      (char *)addr);
                IppDereferenceInterface(v125);
                if ( !NeighborWithoutTypeAtDpc )
                {
                  goto LABEL_339;
                }
              }
              v112 = v217;
            }
            v126 = (PVOID *)v218;
            if ( !v218 )
            {
              if ( (v12 & 0xFFFFFFF) != 0 )
              {
                v176 = IppFindDefaultInterfaceForZone(v112, v12);
                v177 = v176;
                if ( v176 )
                {
                  v218 = IppFindOrCreateNeighborWithoutTypeAtDpc((volatile signed __int32 *)v176, 0LL, v124);
                  IppDereferenceInterface(v177);
                  v126 = (PVOID *)v218;
                  if ( !v218 )
                  {
LABEL_339:
                    v113 = (PVOID *)v216;
LABEL_340:
                    v148 = -1073741670;
                    if ( v252 && v214 )
                    {
                      IppDereferenceRoute((volatile signed __int64 *)v214);
                    }
                    goto LABEL_341;
                  }
                }
                else
                {
                  v126 = (PVOID *)v218;
                }
              }
              else if ( NeighborWithoutTypeAtDpc )
              {
                if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
                {
                  CarAcquireCacheAwareReference((__int64)NeighborWithoutTypeAtDpc[4], 1);
                }
                else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
                {
                  IppReferenceNeighborEx((__int64)NeighborWithoutTypeAtDpc, 1);
                }
                v126 = NeighborWithoutTypeAtDpc;
                v218 = NeighborWithoutTypeAtDpc;
              }
            }
            if ( v216 )
            {
              goto LABEL_211;
            }
            if ( v14 )
            {
              v113 = (PVOID *)IppFindOrCreateNeighborWithoutTypeAtDpc(v14, 0LL, v124);
              if ( !v113 )
              {
                goto LABEL_340;
              }
            }
            else
            {
              if ( !v126 )
              {
LABEL_211:
                v113 = (PVOID *)v216;
                goto LABEL_245;
              }
              if ( *(_DWORD *)v126 == 1634496585 )
              {
                CarAcquireCacheAwareReference((__int64)v126[4], 1);
              }
              else if ( *(_DWORD *)v126 == 1701736521 )
              {
                IppReferenceNeighborEx((__int64)v126, 1);
              }
              v113 = v126;
            }
          }
LABEL_245:
          if ( !NeighborWithoutTypeAtDpc )
          {
            goto LABEL_166;
          }
          goto LABEL_163;
        }
        NextShorterMatch = PtGetLongestMatch((__int64)v241, (__int64)v268, (__int64)&v235);
LABEL_315:
        if ( NextShorterMatch < 0 || (PtGetKey((__int64)v235, (__int64)&v259, (__int64)v208), v208[0] < v233) )
        {
          v102 = v214;
          v23 = v221;
          goto LABEL_146;
        }
        v153 = (__int64)v235;
        v154 = a6;
        while ( 1 )
        {
          v155 = *(_QWORD *)(v153 + 8);
          if ( !IppForwardingTagConstraintMatch(v154, *(_DWORD *)(*(_QWORD *)(v153 + 56) + 1012LL), a7) )
          {
            goto LABEL_449;
          }
          v157 = 1;
          if ( v221 )
          {
            v157 = 0;
            if ( *(_DWORD *)(v153 + 64) <= *(_DWORD *)(v221 + 16) )
            {
              v157 = v208[0] < *(_WORD *)v221;
            }
            if ( !v157 )
            {
              goto LABEL_449;
            }
          }
          if ( (*(_BYTE *)(v156 + 395) & 1) != 0 && !v208[0] )
          {
            goto LABEL_449;
          }
          v158 = *(_BYTE *)(v156 + 414);
          if ( ((v158 & 1) != 0 || (v158 & 2) != 0 && IppIsOffLinkRoute(v153))
            && v154 == -1
            && !v14
            && (v244 - 1 > 2 || !v211) )
          {
            goto LABEL_449;
          }
          if ( !v157 || !*(_DWORD *)(v153 + 112) )
          {
            goto LABEL_449;
          }
          if ( v204 && (int)IppCompareRoutes(v153, 2, 0, v100, v215, 0, 0LL) > 0 )
          {
            break;
          }
          v163 = v211;
          if ( !v211
            || ((v164 = *(_QWORD *)(v153 + 56), v227 <= 1)
              ? (v165 = *(_DWORD *)(v164 + 8))
              : v227 >= 14
              ? (v165 = **(_DWORD **)v164)
              : (v165 = *(_DWORD *)(v164 + 4LL * v227 + 768) & 0xFFFFFFF),
                v211 == v165) )
          {
            if ( v207 )
            {
              if ( (int)IppCompareRoutes(v153, 2, 0, (__int64)v234, v213, 0, 0LL) > 0 )
              {
                break;
              }
              v163 = v211;
            }
          }
          if ( v14 )
          {
            if ( v14 != *(volatile signed __int32 **)(v153 + 56) )
            {
              goto LABEL_448;
            }
          }
          else if ( v163 )
          {
            v166 = v227;
            v167 = *(_QWORD *)(v153 + 56);
            if ( v227 <= 1 )
            {
              v168 = *(_DWORD *)(v167 + 8);
            }
            else
            {
              v168 = v227 >= 14 ? **(_DWORD **)v167 : *(_DWORD *)(v167 + 4LL * v227 + 768) & 0xFFFFFFF;
            }
            if ( v163 != v168 )
            {
              goto LABEL_453;
            }
          }
          if ( v205[0] && (int)IppCompareRoutes(v153, 2, 0, (__int64)v214, v212, 0, 0LL) > 0 )
          {
            break;
          }
LABEL_420:
          if ( v14 )
          {
            if ( v14 == *(volatile signed __int32 **)(v153 + 56) )
            {
              goto LABEL_457;
            }
            goto LABEL_448;
          }
          v163 = v211;
          if ( !v211 )
          {
            goto LABEL_457;
          }
          v166 = v227;
LABEL_453:
          v173 = *(_QWORD *)(v153 + 56);
          if ( v166 <= 1 )
          {
            v174 = *(_DWORD *)(v173 + 8);
          }
          else if ( v166 >= 14 )
          {
            v174 = **(_DWORD **)v173;
          }
          else
          {
            v174 = *(_DWORD *)(v173 + 4LL * v166 + 768) & 0xFFFFFFF;
          }
          if ( v163 == v174 )
          {
LABEL_457:
            if ( (_BYTE)v226 )
            {
              if ( !*(_QWORD *)(v153 + 160) )
              {
                v169 = *(_QWORD *)(v153 + 56);
                if ( v169 == *((_QWORD *)v214 + 7) && (!v221 || v208[0] < *(_WORD *)v221) )
                {
                  NeighborAtDpc = (PVOID *)IppFindOrCreateNeighborAtDpc(v169, 0LL, addr, v223);
                  if ( !NeighborAtDpc )
                  {
                    goto LABEL_280;
                  }
                  if ( (unk_140236825 & 0x20) != 0 )
                  {
                    IppLogRouteSelectionEvent(v217, addr, v153, (__int64)v214, (__int64)NeighborAtDpc, (__int64)v216, 7);
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 5u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
                  {
                    WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xBu, v170, v214, v216, v153, NeighborAtDpc);
                  }
                  v172 = (volatile signed __int64 *)v216;
                  if ( NeighborWithoutTypeAtDpc == v216 )
                  {
                    if ( NeighborWithoutTypeAtDpc )
                    {
                      if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)NeighborWithoutTypeAtDpc);
                      }
                      else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
                      {
                        IppDereferenceNeighbor((volatile signed __int64 *)NeighborWithoutTypeAtDpc);
                      }
                    }
                    IppReferenceNeighborEx((__int64)NeighborAtDpc, 1);
                    v172 = (volatile signed __int64 *)v216;
                    NeighborWithoutTypeAtDpc = NeighborAtDpc;
                  }
                  if ( v218 == v172 )
                  {
                    if ( v218 )
                    {
                      if ( *(_DWORD *)v218 == 1634496585 )
                      {
                        IppDereferenceLocalAddress((__int64)v218);
                      }
                      else if ( *(_DWORD *)v218 == 1701736521 )
                      {
                        IppDereferenceNeighbor((volatile signed __int64 *)v218);
                      }
                    }
                    IppReferenceNeighborEx((__int64)NeighborAtDpc, 1);
                    v172 = (volatile signed __int64 *)v216;
                    v218 = NeighborAtDpc;
                  }
                  if ( v172 )
                  {
                    if ( *(_DWORD *)v172 == 1634496585 )
                    {
                      IppDereferenceLocalAddress((__int64)v172);
                    }
                    else if ( *(_DWORD *)v172 == 1701736521 )
                    {
                      IppDereferenceNeighbor(v172);
                    }
                  }
                  if ( v221 )
                  {
                    IppRemoveQualifiedRouteAndNextHop(v221, v153);
                    if ( (int)IppAddQualifiedRouteAndNextHop(v221, (__int64)v214, (__int64)v216, 2, 0) < 0 )
                    {
                      goto LABEL_280;
                    }
                  }
                  v216 = NeighborAtDpc;
                  v214 = (PVOID)v153;
                  LOBYTE(v226) = 0;
                }
              }
            }
          }
LABEL_448:
          v154 = a6;
LABEL_449:
          v153 = v155 - 8;
          v100 = (__int64)v225;
          if ( v235 == (char *)(v155 - 8) )
          {
            NextShorterMatch = PtGetNextShorterMatch(v257, (__int64)v235, (__int64)&v235);
            goto LABEL_315;
          }
        }
        v160 = *(volatile signed __int64 **)(v153 + 160);
        if ( v160 )
        {
          if ( (*(_BYTE *)(v153 + 28) & 1) != 0 )
          {
            v160 = 0LL;
          }
          else
          {
            IppReferenceNeighborEx(*(_QWORD *)(v153 + 160), 1);
          }
        }
        else
        {
          v160 = (volatile signed __int64 *)IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v153 + 56), 0LL, addr, v223);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_qqqq(WPP_GLOBAL_Control->Logger, 0xAu, v159, v214, v216, v153, v160);
        }
        if ( v160 )
        {
          IppProbeNeighborReachability((__int64)v160);
          IppDereferenceNeighbor(v160);
        }
        goto LABEL_420;
      }
      LongestMatch = PtGetNextShorterMatch((__int64)v241, (__int64)v235, (__int64)&v235);
      v31 = v217;
      goto LABEL_16;
    }
    v31 = v217;
  }
  v135 = addr;
  if ( (int *)v242 != &Ipv4Global
    || *(_BYTE *)addr != 127
    || (v180 = *(_DWORD *)addr, *(_DWORD *)addr == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2)
    || v180 == in4addr_loopback
    || v180 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1 )
  {
    memset(&v261, 0, sizeof(v261));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v44 + 37, &v261);
    while ( *((_DWORD *)v44 + 76) )
    {
      ;
    }
    NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v44, 0LL, v135, v223);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v261);
    if ( !NeighborUnderLock )
    {
      goto LABEL_279;
    }
    goto LABEL_36;
  }
  v181 = *v44;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v181 + 1728), &LockHandle);
  while ( *(_DWORD *)(v181 + 1736) )
  {
    ;
  }
  v182 = IppFindOrCreateLocalEphemeralAddressUnderLock((int *)v135, v44, &v224);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v182 >= 0 )
  {
    v68 = v224;
    v243 = v224;
LABEL_74:
    NeighborReachability = 2;
    v49 = v68;
    v210 = 2;
    v50 = 12345 - 1043968403 * (*(_DWORD *)&v34[v249 + 188] ^ v246);
    goto LABEL_39;
  }
LABEL_279:
  NeighborWithoutTypeAtDpc = (PVOID *)P;
LABEL_280:
  v23 = v221;
LABEL_391:
  v13 = v217;
  v148 = -1073741670;
LABEL_392:
  _InterlockedDecrement((volatile signed __int32 *)(v13
                                                  + ((unsigned __int64)(LockArray_high & *(_DWORD *)(v13 + 264)) << 6)
                                                  + 320));
  v113 = (PVOID *)v216;
LABEL_341:
  if ( v113 )
  {
    if ( *(_DWORD *)v113 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v113);
    }
    else if ( *(_DWORD *)v113 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v113);
    }
  }
  if ( v218 )
  {
    if ( *(_DWORD *)v218 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v218);
    }
    else if ( *(_DWORD *)v218 == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)v218);
    }
  }
  if ( NeighborWithoutTypeAtDpc )
  {
    if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NeighborWithoutTypeAtDpc);
    }
    else if ( *(_DWORD *)NeighborWithoutTypeAtDpc == 1701736521 )
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NeighborWithoutTypeAtDpc);
    }
  }
  if ( v23 )
  {
    *(_BYTE *)(v23 + 20) |= 1u;
  }
  return v148;
}
