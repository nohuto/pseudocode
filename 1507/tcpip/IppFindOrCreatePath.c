/*
 * XREFs of IppFindOrCreatePath @ 0x1C004CC60
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 *     IppRouteToDestination @ 0x1C015D2C4 (IppRouteToDestination.c)
 * Callees:
 *     IppFindPathUnderLock @ 0x1C004E2D0 (IppFindPathUnderLock.c)
 *     IppUpdateBestSourceAddress @ 0x1C004F9E0 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0052DE0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00541F0 (IppCleanupRouteListInLookupContext.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppAllocatePathUnderLock @ 0x1C00707D0 (IppAllocatePathUnderLock.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C007F684 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCleanupRouteInspectionContext @ 0x1C015BA9C (IppCleanupRouteInspectionContext.c)
 *     IppReuseRouteInspectionContext @ 0x1C015D268 (IppReuseRouteInspectionContext.c)
 *     WPP_SF__IPV4_qd @ 0x1C015DE4C (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C015DEA8 (WPP_SF__IPV6_qd.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C0162D50 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C01631C4 (IppMarkPathDirty.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 *a10)
{
  unsigned int v10; // ebx
  _QWORD *v11; // rdi
  __int64 *v13; // r13
  __int64 v14; // r15
  int v15; // r12d
  __int64 p_Blink; // r14
  unsigned int v17; // r14d
  __int64 PathUnderLock; // rax
  unsigned int v19; // ecx
  __int64 v20; // rdx
  KIRQL v21; // si
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v25; // rax
  __int64 **v26; // rcx
  _QWORD *v27; // r8
  __int64 v28; // r9
  _DWORD *v29; // r12
  __int64 v30; // r8
  int NextHopAtDpc; // eax
  _DWORD *v32; // r8
  int v33; // edx
  __int64 v34; // rcx
  _QWORD *v35; // r9
  __int64 v36; // rdx
  unsigned int **v37; // rdx
  IN6_ADDR *v38; // rsi
  __int64 v39; // rcx
  int v40; // ebx
  char *v41; // r9
  __int64 v42; // rbx
  char *v43; // r13
  unsigned int v44; // r14d
  char *v45; // r10
  unsigned int v46; // edx
  IN6_ADDR *v47; // r11
  UCHAR v48; // cl
  char v49; // al
  char *v50; // rax
  __int64 v51; // rax
  __int64 v52; // r14
  _QWORD *v53; // r12
  __int64 v54; // rbx
  _QWORD *v55; // r14
  int v56; // eax
  int v57; // r8d
  int v58; // eax
  __int64 v59; // r8
  unsigned int v60; // r14d
  int v61; // edx
  _DWORD *v62; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v64; // r8
  signed __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rsi
  __int64 v70; // rbx
  _DWORD *v71; // rax
  __int64 v72; // rcx
  int v73; // ebx
  IN6_ADDR *v74; // r15
  char *v75; // r13
  char *v76; // r9
  __int64 v77; // rbx
  unsigned int v78; // r14d
  char *v79; // r10
  unsigned int v80; // edx
  IN6_ADDR *v81; // r11
  UCHAR v82; // cl
  char v83; // al
  __int64 v84; // rax
  int v85; // r15d
  __int64 v86; // r13
  int v87; // edi
  PRTL_AVL_TABLE *v88; // rbx
  PRTL_AVL_TABLE *v89; // rcx
  PRTL_AVL_TABLE v90; // rax
  __int64 v91; // r8
  __int64 v92; // rbx
  __int64 v93; // r14
  int updated; // eax
  __int64 v95; // rcx
  signed __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r8
  __int64 v99; // rdx
  int v100; // eax
  __int64 v101; // r8
  __int64 v102; // rcx
  char *v103; // r11
  char *v104; // r15
  unsigned int v105; // r8d
  char *v106; // r9
  unsigned int v107; // edx
  IN6_ADDR *v108; // r10
  UCHAR v109; // cl
  char v110; // al
  char *v111; // rax
  __int64 v112; // rax
  __int64 v113; // rbx
  unsigned int *v114; // r12
  unsigned int *v115; // r14
  unsigned int *v116; // r15
  __int64 v117; // rdx
  int v118; // eax
  __int64 v119; // r8
  int v120; // edx
  int v121; // eax
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rcx
  int v125; // eax
  _DWORD *v126; // rax
  __int64 v127; // rcx
  int v128; // r15d
  IN6_ADDR *v129; // rbx
  char *v130; // r11
  __int64 v131; // r13
  char *v132; // rsi
  unsigned int v133; // r15d
  char *v134; // r9
  unsigned int v135; // edx
  IN6_ADDR *v136; // r10
  UCHAR v137; // cl
  char v138; // al
  char *v139; // rax
  __int64 v140; // rax
  int v141; // r15d
  __int64 v142; // rbx
  int v143; // r12d
  PRTL_AVL_TABLE *v144; // r13
  int v145; // edi
  PRTL_AVL_TABLE *v146; // rcx
  PRTL_AVL_TABLE v147; // rax
  __int64 v148; // r8
  int v149; // eax
  __int64 v150; // rcx
  int v151; // ecx
  int v152; // ecx
  KIRQL v153; // si
  __int64 BestSourceAddressOnInterface; // rax
  __int64 *v155; // r8
  __int64 v156; // rax
  __int64 v157; // rax
  char *v158; // rax
  char *v159; // rax
  char *v160; // r14
  __int64 v161; // rcx
  _DWORD *v162; // rcx
  unsigned __int64 v163; // rsi
  __int64 v164; // rax
  __int64 v165; // rax
  int v166; // eax
  int v167; // eax
  size_t v168; // [rsp+38h] [rbp-C8h]
  KIRQL v169; // [rsp+50h] [rbp-B0h]
  KIRQL v170; // [rsp+50h] [rbp-B0h]
  KIRQL v171; // [rsp+50h] [rbp-B0h]
  KIRQL v172; // [rsp+50h] [rbp-B0h]
  KIRQL v173; // [rsp+50h] [rbp-B0h]
  KIRQL v174; // [rsp+51h] [rbp-AFh]
  int v175; // [rsp+54h] [rbp-ACh]
  int v176; // [rsp+54h] [rbp-ACh]
  int v177; // [rsp+54h] [rbp-ACh]
  int v178; // [rsp+58h] [rbp-A8h]
  int v179; // [rsp+58h] [rbp-A8h]
  int v180; // [rsp+58h] [rbp-A8h]
  int v182; // [rsp+5Ch] [rbp-A4h]
  unsigned int FreeRoutine; // [rsp+5Ch] [rbp-A4h]
  volatile signed __int32 *v184; // [rsp+60h] [rbp-A0h]
  IN6_ADDR *v185; // [rsp+60h] [rbp-A0h]
  unsigned int *v186; // [rsp+60h] [rbp-A0h]
  __int64 v187; // [rsp+60h] [rbp-A0h]
  __int64 v189; // [rsp+70h] [rbp-90h]
  __int64 BestSourceAddressOnInterfaceUnderLock; // [rsp+70h] [rbp-90h]
  int v191[2]; // [rsp+78h] [rbp-88h]
  int v192[2]; // [rsp+78h] [rbp-88h]
  int v193[2]; // [rsp+78h] [rbp-88h]
  int v194; // [rsp+7Ch] [rbp-84h]
  unsigned int *v196; // [rsp+88h] [rbp-78h]
  int Size; // [rsp+90h] [rbp-70h]
  int Sizea; // [rsp+90h] [rbp-70h]
  int Sizeb; // [rsp+90h] [rbp-70h]
  unsigned int Sizec; // [rsp+90h] [rbp-70h]
  __int64 v201; // [rsp+98h] [rbp-68h]
  unsigned int LockArray_high; // [rsp+A0h] [rbp-60h]
  int v203; // [rsp+A0h] [rbp-60h]
  int v204; // [rsp+A0h] [rbp-60h]
  size_t v205; // [rsp+A0h] [rbp-60h]
  __int64 v206; // [rsp+A8h] [rbp-58h]
  IN6_ADDR *v207; // [rsp+B0h] [rbp-50h]
  _QWORD *v208; // [rsp+B0h] [rbp-50h]
  int v209; // [rsp+C0h] [rbp-40h]
  int v210; // [rsp+C0h] [rbp-40h]
  unsigned int **v211; // [rsp+C8h] [rbp-38h]
  int v212; // [rsp+D0h] [rbp-30h]
  int v213[2]; // [rsp+D8h] [rbp-28h]
  int v214[2]; // [rsp+D8h] [rbp-28h]
  int v215; // [rsp+DCh] [rbp-24h]
  int v216; // [rsp+DCh] [rbp-24h]
  int v217; // [rsp+E0h] [rbp-20h] BYREF
  int v218[2]; // [rsp+E8h] [rbp-18h]
  __int64 *v219; // [rsp+F0h] [rbp-10h]
  __int64 v220; // [rsp+F8h] [rbp-8h]
  int v221[2]; // [rsp+100h] [rbp+0h] BYREF
  int v222[2]; // [rsp+108h] [rbp+8h] BYREF
  int v223[2]; // [rsp+110h] [rbp+10h] BYREF
  int v224; // [rsp+118h] [rbp+18h] BYREF
  int v225; // [rsp+11Ch] [rbp+1Ch] BYREF
  __int64 v226; // [rsp+120h] [rbp+20h] BYREF
  int v227; // [rsp+128h] [rbp+28h] BYREF
  int v228[2]; // [rsp+130h] [rbp+30h] BYREF
  int v229; // [rsp+138h] [rbp+38h] BYREF
  _QWORD *v230; // [rsp+140h] [rbp+40h]
  int v231; // [rsp+148h] [rbp+48h] BYREF
  __int64 v232; // [rsp+150h] [rbp+50h]
  int v233; // [rsp+158h] [rbp+58h] BYREF
  int v234; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v235; // [rsp+160h] [rbp+60h]
  int v236; // [rsp+164h] [rbp+64h] BYREF
  __int64 v237; // [rsp+168h] [rbp+68h] BYREF
  int v238; // [rsp+170h] [rbp+70h]
  __int64 v239; // [rsp+178h] [rbp+78h] BYREF
  int v240; // [rsp+180h] [rbp+80h]
  int v241; // [rsp+184h] [rbp+84h]
  int v242; // [rsp+188h] [rbp+88h]
  __int64 v243; // [rsp+190h] [rbp+90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v247; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+210h] [rbp+110h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+228h] [rbp+128h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+240h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+258h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+270h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+288h] [rbp+188h] BYREF
  _QWORD v255[14]; // [rsp+2A0h] [rbp+1A0h] BYREF
  IN6_ADDR v256; // [rsp+310h] [rbp+210h] BYREF
  IN6_ADDR v257; // [rsp+320h] [rbp+220h] BYREF
  IN6_ADDR v258; // [rsp+330h] [rbp+230h] BYREF
  IN6_ADDR v259; // [rsp+340h] [rbp+240h] BYREF
  ULONG RestartKey[8]; // [rsp+350h] [rbp+250h] BYREF
  ULONG DeleteCount[8]; // [rsp+370h] [rbp+270h] BYREF
  _QWORD v262[16]; // [rsp+390h] [rbp+290h] BYREF

  v10 = a3;
  v11 = a9;
  v13 = a10;
  v14 = a1;
  *(_QWORD *)v218 = *(_QWORD *)(a1 + 120);
  v15 = 0;
  v232 = a1;
  v230 = a9;
  p_Blink = 0LL;
  v219 = a10;
  v175 = 0;
  v220 = 0LL;
  memset(v255, 0, sizeof(v255));
  LOWORD(v262[0]) = 0;
  memset(&v262[1], 0, 0x70uLL);
  v212 = *(_DWORD *)(v14 + 4);
  if ( !a9 )
  {
    BYTE4(v262[2]) |= 4u;
    LOBYTE(v255[11]) |= 1u;
    v11 = v255;
    v255[13] = v262;
    v262[4] = &v262[3];
    v262[3] = &v262[3];
    LODWORD(v262[2]) = -1;
    v230 = v255;
    v17 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            a2,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v218 + 16LL) + 6LL)) | 0x80000000;
    v169 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v184 = (volatile signed __int32 *)(v14 + 768 + (((LockArray_high & *(_DWORD *)(v14 + 776)) + 1LL) << 6));
    _InterlockedIncrement(v184);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 768)) )
    {
      _InterlockedDecrement(v184);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &v246);
      _InterlockedIncrement(v184);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
    }
    PathUnderLock = IppFindPathUnderLock(v14, v17, a2, v10, a4);
    v19 = *(_DWORD *)(v14 + 776);
    p_Blink = PathUnderLock;
    v220 = PathUnderLock;
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & v19) + 1LL) << 6) + v14 + 768));
    KeLowerIrql(v169);
    if ( p_Blink )
    {
      v21 = -1;
      *a10 = p_Blink;
LABEL_6:
      *v13 = p_Blink;
      goto LABEL_7;
    }
  }
LABEL_14:
  v21 = KfRaiseIrql(2u);
  v174 = v21;
  v25 = v11[13];
  v26 = (__int64 **)(v25 + 24);
  if ( *v26 != (__int64 *)v26 )
  {
    v155 = *v26;
    v156 = **v26;
    if ( (__int64 **)(*v26)[1] != v26 || *(__int64 **)(v156 + 8) != v155 )
      __fastfail(3u);
    *v26 = (__int64 *)v156;
    v35 = v11 + 2;
    *(_QWORD *)(v156 + 8) = v26;
    --*(_DWORD *)(v11[13] + 40LL);
    v11[2] = v155[2];
    v11[1] = v155[3];
    if ( (v155[5] & 2) == 0 )
    {
      v157 = v11[13];
      *(_OWORD *)(v157 + 48) = *((_OWORD *)v155 + 3);
      *(_OWORD *)(v157 + 64) = *((_OWORD *)v155 + 4);
      *(_OWORD *)(v157 + 80) = *((_OWORD *)v155 + 5);
      *(_OWORD *)(v157 + 96) = *((_OWORD *)v155 + 6);
      *(_QWORD *)(v157 + 112) = v155[14];
    }
    if ( (v155[5] & 1) != 0 )
    {
      ExFreePoolWithTag(v155, 0);
      v35 = v11 + 2;
    }
    v34 = a4;
    goto LABEL_31;
  }
  v27 = v11 + 2;
  v176 = 0;
  v189 = a4;
  LODWORD(v28) = a4;
  if ( (*(_BYTE *)(v25 + 20) & 2) == 0 && a4 )
  {
    v29 = a2;
    if ( (*(_BYTE *)(a4 + 392) & 0x30) != 0 )
    {
      v100 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD, _QWORD *, __int64))(*(_QWORD *)(v14 + 120) + 176LL))(
               a2,
               0LL,
               v27,
               a4);
      v28 = a4;
      v27 = v11 + 2;
      v176 = v100;
      if ( (unsigned int)(v100 - 3) > 1 )
        v28 = 0LL;
      v189 = v28;
    }
  }
  else
  {
    v29 = a2;
  }
  v11[1] = 0LL;
  if ( v27 )
    *v27 = 0LL;
  p_Blink = v220;
  v13 = v219;
  while ( 1 )
  {
    while ( 1 )
    {
      v217 = 0;
      if ( a5 )
        v30 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v30) = 0;
      NextHopAtDpc = IppFindNextHopAtDpc(
                       v14,
                       (_DWORD)v29,
                       v30,
                       v28,
                       v10,
                       -1,
                       0LL,
                       (__int64)&v243,
                       (__int64)&v217,
                       (__int64)&v226);
      v32 = v11 + 3;
      v178 = NextHopAtDpc;
      v33 = NextHopAtDpc;
      if ( v11 != (_QWORD *)-24LL )
        *v32 = v217;
      if ( NextHopAtDpc >= 0 )
        break;
      if ( NextHopAtDpc != -1073741275 || v189 || !a4 )
      {
        if ( a5 && v11 != (_QWORD *)-24LL )
        {
          BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a4, v29);
          if ( BestSourceAddressOnInterface == a5 )
            *((_BYTE *)v11 + 24) |= 2u;
          else
            *((_BYTE *)v11 + 24) |= 1u;
          if ( BestSourceAddressOnInterface )
            IppDereferenceLocalAddress(BestSourceAddressOnInterface);
          v33 = v178;
        }
        v34 = a4;
        v35 = v11 + 2;
LABEL_30:
        v175 = v33;
        v15 = v33;
        if ( v33 < 0 )
          goto LABEL_281;
LABEL_31:
        v20 = *v11;
        if ( *v11 && *(_QWORD *)(v20 + 224) == *v35 )
        {
          IppReuseRouteInspectionContext(v11);
          KeLowerIrql(v21);
          if ( p_Blink )
          {
            IppDereferencePath(p_Blink);
            p_Blink = 0LL;
            v220 = 0LL;
          }
          goto LABEL_14;
        }
        if ( p_Blink )
          goto LABEL_99;
        v36 = v11[1];
        BestSourceAddressOnInterfaceUnderLock = a5;
        v206 = v34;
        v201 = v36;
        if ( *(_DWORD *)v36 == 1634496585 && *(_DWORD *)(v36 + 24) == 4 )
        {
          v34 = *(_QWORD *)(v36 + 8);
          v206 = v34;
        }
        v37 = *(unsigned int ***)(v36 + 8);
        v211 = v37;
        if ( a5 )
        {
          v101 = *(_QWORD *)(a5 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v101
                                            + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v101 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 24), 2uLL);
        }
        else
        {
          if ( !v34 )
          {
            v38 = (IN6_ADDR *)a2;
            *(_QWORD *)v191 = *v37;
            *(_QWORD *)v222 = 0LL;
            v39 = *(_QWORD *)(*(_QWORD *)v191 + 120LL);
            v227 = 0;
            v231 = 0;
            v40 = *(unsigned __int16 *)(*(_QWORD *)(v39 + 16) + 6LL);
            Size = v40;
            v203 = (*(__int64 (__fastcall **)(_DWORD *))(v39 + 168))(a2);
            v207 = (IN6_ADDR *)a2;
            if ( v40 != 16 )
            {
              v151 = *a2 >> 8;
              v238 = *a2;
              v258 = in6addr_v4mappedprefix;
              v258.u.Byte[13] = v151;
              v258.u.Byte[12] = v238;
              v207 = &v258;
              v258.u.Word[7] = HIWORD(v238);
            }
            v170 = KfRaiseIrql(2u);
            _InterlockedIncrement(&dword_1C01C2DA8);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C01C2DA8);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v248);
              _InterlockedIncrement(&dword_1C01C2DA8);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
            }
            if ( !dword_1C01C2DB0 )
              goto LABEL_324;
            v41 = (char *)qword_1C01C2DB8;
            v42 = (unsigned int)dword_1C01C2DB0;
            v43 = 0LL;
            do
            {
              v44 = *((_DWORD *)v41 + 4);
              v45 = v41;
              v46 = v44;
              v47 = v207;
              if ( v44 <= 8 )
              {
LABEL_45:
                if ( (!v46 || v47->u.Byte[0] >> (8 - v46) == (unsigned __int8)*v45 >> (8 - v46))
                  && (!v43 || *((_DWORD *)v43 + 4) < v44) )
                {
                  v43 = v41;
                }
              }
              else
              {
                while ( 1 )
                {
                  v48 = v47->u.Byte[0];
                  v47 = (IN6_ADDR *)((char *)v47 + 1);
                  v49 = *v45++;
                  if ( v48 != v49 )
                    break;
                  v46 -= 8;
                  if ( v46 <= 8 )
                    goto LABEL_45;
                }
              }
              v41 += 28;
              --v42;
            }
            while ( v42 );
            v38 = (IN6_ADDR *)a2;
            if ( v43 )
              v50 = v43;
            else
LABEL_324:
              v50 = (char *)&NullPrefixPolicy;
            v51 = *(_QWORD *)(v50 + 20);
            _InterlockedDecrement(&dword_1C01C2DA8);
            *(_QWORD *)v218 = v51;
            KeLowerIrql(v170);
            v52 = *(_QWORD *)v191;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v191 + 136LL));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(*(_QWORD *)v191 + 128LL)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v191 + 136LL));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)v191 + 128LL), &v252);
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v191 + 136LL));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
            }
            v53 = *(_QWORD **)(*(_QWORD *)v191 + 144LL);
            v208 = v53;
            if ( v53 != (_QWORD *)(*(_QWORD *)v191 + 144LL) )
            {
              v54 = v201;
              while ( 2 )
              {
                v55 = v53 - 21;
                v20 = *(_QWORD *)(**(_QWORD **)(v54 + 8) + 120LL);
                if ( *(_QWORD *)(*(v53 - 21) + 120LL) != v20 )
                  goto LABEL_64;
                v56 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v20 + 168))(v38);
                v20 = *(_QWORD *)(v54 + 8);
                if ( v56 <= 1 )
                  v57 = *(_DWORD *)(v20 + 8);
                else
                  v57 = v56 < 14 ? *(_DWORD *)(v20 + 4LL * v56 + 760) & 0xFFFFFFF : **(_DWORD **)v20;
                if ( v56 <= 1 )
                  v58 = *((_DWORD *)v55 + 2);
                else
                  v58 = v56 < 14 ? *((_DWORD *)v55 + v56 + 190) & 0xFFFFFFF : *(_DWORD *)*v55;
                if ( v58 != v57 || v55 != (_QWORD *)v20 && (v55[49] & 0x30) == 0 )
                  goto LABEL_64;
                _InterlockedIncrement((volatile signed __int32 *)v55 + 96);
                if ( !KeTestSpinLock(v55 + 47) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v55 + 96);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(v55 + 47, &v254);
                  _InterlockedIncrement((volatile signed __int32 *)v55 + 96);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
                }
                v71 = (_DWORD *)*v55;
                *(_QWORD *)v228 = 0LL;
                v233 = 0;
                v225 = 0;
                v72 = *((_QWORD *)v71 + 15);
                v73 = *(unsigned __int16 *)(*(_QWORD *)(v72 + 16) + 6LL);
                v182 = v73;
                v209 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v72 + 168))(v38);
                v74 = v38;
                v75 = 0LL;
                if ( v73 != 16 )
                {
                  v74 = &v259;
                  v242 = *(_DWORD *)v38->u.Byte;
                  v259 = in6addr_v4mappedprefix;
                  *(_DWORD *)&v259.u.Word[6] = v242;
                }
                v171 = KfRaiseIrql(2u);
                _InterlockedIncrement(&dword_1C01C2DA8);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C01C2DA8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v251);
                  _InterlockedIncrement(&dword_1C01C2DA8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v251);
                }
                if ( !dword_1C01C2DB0 )
                  goto LABEL_327;
                v76 = (char *)qword_1C01C2DB8;
                v77 = (unsigned int)dword_1C01C2DB0;
                do
                {
                  v78 = *((_DWORD *)v76 + 4);
                  v79 = v76;
                  v80 = v78;
                  v81 = v74;
                  if ( v78 <= 8 )
                  {
LABEL_124:
                    if ( (!v80 || v81->u.Byte[0] >> (8 - v80) == (unsigned __int8)*v79 >> (8 - v80))
                      && (!v75 || *((_DWORD *)v75 + 4) < v78) )
                    {
                      v75 = v76;
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v82 = v81->u.Byte[0];
                      v81 = (IN6_ADDR *)((char *)v81 + 1);
                      v83 = *v79++;
                      if ( v82 != v83 )
                        break;
                      v80 -= 8;
                      if ( v80 <= 8 )
                        goto LABEL_124;
                    }
                  }
                  v76 += 28;
                  --v77;
                }
                while ( v77 );
                if ( !v75 )
LABEL_327:
                  v75 = (char *)&NullPrefixPolicy;
                v84 = *(_QWORD *)(v75 + 20);
                _InterlockedDecrement(&dword_1C01C2DA8);
                v215 = HIDWORD(v84);
                KeLowerIrql(v171);
                memset(DeleteCount, 0, sizeof(DeleteCount));
                v85 = v215;
                v86 = (__int64)(v53 - 21);
                v87 = v182;
                v88 = (PRTL_AVL_TABLE *)(v53 + 53);
                do
                {
                  if ( v53[54] )
                  {
                    v89 = *(PRTL_AVL_TABLE **)&DeleteCount[2];
                    if ( !*(_QWORD *)&DeleteCount[2] )
                      v89 = (PRTL_AVL_TABLE *)*v88;
                    if ( v89 == v88 )
                    {
                      v90 = 0LL;
                      v89 = 0LL;
                    }
                    else
                    {
                      v90 = *v89;
                    }
                    *(_QWORD *)&DeleteCount[2] = v90;
                  }
                  else
                  {
                    *(_QWORD *)v214 = LODWORD((*v88)->AllocateRoutine);
                    FreeRoutine = (unsigned int)(*v88)->FreeRoutine;
                    v159 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                     *v88,
                                     0LL,
                                     0LL,
                                     1u,
                                     (PVOID *)&DeleteCount[2],
                                     DeleteCount,
                                     (char *)&DeleteCount[4] - (unsigned int)v214[0]);
                    v160 = v159;
                    if ( !v159 )
                      break;
                    memmove(&DeleteCount[4], &v159[*(_QWORD *)v214], FreeRoutine);
                    v89 = (PRTL_AVL_TABLE *)(v160 - 32);
                  }
                  if ( !v89 )
                    break;
                  LODWORD(v168) = v87;
                }
                while ( (unsigned int)IppUpdateBestSourceAddress(
                                        (int)v89 - 72,
                                        (int)v228,
                                        (int)&v225,
                                        (int)&v233,
                                        v38,
                                        v209,
                                        v85,
                                        v168,
                                        v86,
                                        v201) != 1 );
                v53 = v208;
                if ( *(_QWORD *)v228 )
                {
                  v91 = *(_QWORD *)(*(_QWORD *)v228 + 32LL);
                  v20 = 2LL;
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v91
                                                    + (unsigned int)(*(_DWORD *)(v91 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v91 + 20)))),
                          2uLL) & 1) != 0 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v91 + 24), 2uLL);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v86 + 384));
                v92 = *(_QWORD *)v228;
                if ( *(_QWORD *)v228 )
                {
                  v93 = *(_QWORD *)v222;
                  LODWORD(v168) = Size;
                  updated = IppUpdateBestSourceAddress(
                              v228[0],
                              (int)v222,
                              (int)&v227,
                              (int)&v231,
                              v38,
                              v203,
                              v218[1],
                              v168,
                              (__int64)v211,
                              v201);
                  v179 = updated;
                  if ( *(_QWORD *)v222 == v92 )
                  {
                    if ( !v93 )
                    {
LABEL_143:
                      if ( updated == 1 )
                      {
                        v52 = *(_QWORD *)v191;
                        break;
                      }
                      goto LABEL_144;
                    }
                    v161 = v93;
                  }
                  else
                  {
                    v161 = v92;
                  }
                  IppDereferenceLocalAddress(v161);
                  updated = v179;
                  goto LABEL_143;
                }
LABEL_144:
                v54 = v201;
LABEL_64:
                v53 = (_QWORD *)*v53;
                v52 = *(_QWORD *)v191;
                v208 = v53;
                if ( v53 == (_QWORD *)(*(_QWORD *)v191 + 144LL) )
                  break;
                continue;
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v52 + 136));
            v59 = *(_QWORD *)v222;
            v11 = v230;
            v14 = v232;
            v15 = v175;
            v13 = v219;
            BestSourceAddressOnInterfaceUnderLock = *(_QWORD *)v222;
LABEL_66:
            if ( v59 )
            {
              v60 = RtlCompute37Hash(
                      (unsigned int)g_37HashSeed,
                      v38,
                      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL)) | 0x80000000;
              v235 = v60;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &LockHandle);
              v61 = 0;
              if ( *(int *)(v14 + 776) >= 0 )
              {
                v62 = (_DWORD *)(v14 + 832);
                do
                {
                  while ( *v62 )
                    ;
                  ++v61;
                  v62 += 16;
                }
                while ( v61 <= *(_DWORD *)(v14 + 776) );
                v60 = v235;
              }
              *(_QWORD *)v213 = v11[2];
              memset(&Context, 0, sizeof(Context));
              NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), v60, &Context);
              if ( NextEntryHashTable )
              {
                while ( 1 )
                {
                  p_Blink = (__int64)&NextEntryHashTable[-5].Linkage.Blink;
                  if ( !memcmp(
                          NextEntryHashTable[-4].Linkage.Flink,
                          v38,
                          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL))
                    && *(_QWORD *)v213 == *(_QWORD *)(p_Blink + 224)
                    && BestSourceAddressOnInterfaceUnderLock == *(_QWORD *)p_Blink
                    && (*(_BYTE *)(p_Blink + 40) & 8) == 0 )
                  {
                    break;
                  }
                  NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), &Context);
                  if ( !NextEntryHashTable )
                    goto LABEL_169;
                }
                _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 144));
                *(_DWORD *)(p_Blink + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( *(_DWORD *)(BestSourceAddressOnInterfaceUnderLock + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress(BestSourceAddressOnInterfaceUnderLock);
                }
                else
                {
                  v64 = *(_QWORD *)(BestSourceAddressOnInterfaceUnderLock + 32);
                  v65 = (unsigned int)(*(_DWORD *)(v64 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v64 + 20)));
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v64 + v65),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && !_InterlockedAdd64((volatile signed __int64 *)(v64 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                  {
                    IppCleanupLocalAddress(BestSourceAddressOnInterfaceUnderLock, v65, v64, -2LL);
                  }
                }
                if ( *(_DWORD *)(v14 + 4) != *(_DWORD *)(p_Blink + 24) )
                {
                  v66 = v11[1];
                  if ( *(_DWORD *)v66 == 1634496585 )
                  {
                    v97 = *(_QWORD *)(v66 + 32);
                    v65 = 2LL;
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v97
                                                      + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v97 + 20)))),
                            2uLL) & 1) != 0 )
                      v65 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 24), 2uLL);
                  }
                  else if ( *(_DWORD *)v66 == 1701736521 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v66 + 4));
                  }
                  v67 = v11[2];
                  if ( v67 )
                    _InterlockedIncrement((volatile signed __int32 *)(v67 + 32));
                  v68 = *(_QWORD *)(p_Blink + 224);
                  *(_DWORD *)(p_Blink + 40) ^= (*(_DWORD *)(p_Blink + 40) ^ *((_DWORD *)v11 + 6)) & 0xF;
                  v69 = v11[2];
                  v70 = v11[1];
                  if ( v68 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v68 + 116));
                    v239 = *(_QWORD *)(p_Blink + 224);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v239 + 32), 0xFFFFFFFF) == 1 )
                      IppFreeRoute(&v239);
                  }
                  *(_QWORD *)(p_Blink + 224) = v69;
                  if ( v69 )
                    _InterlockedIncrement((volatile signed __int32 *)(v69 + 116));
                  if ( *(_QWORD *)(p_Blink + 232) == v70 )
                  {
                    if ( v70 )
                    {
                      if ( *(_DWORD *)v70 == 1634496585 )
                      {
                        if ( *(_DWORD *)(v70 + 24) == 3 )
                        {
                          IppDereferenceLocalMulticastAddress(v70);
                        }
                        else
                        {
                          v98 = *(_QWORD *)(v70 + 32);
                          v99 = (unsigned int)(*(_DWORD *)(v98 + 16)
                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)));
                          if ( (_InterlockedExchangeAdd64(
                                  (volatile signed __int64 *)(*(_QWORD *)v98 + v99),
                                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                            && _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                          {
                            IppCleanupLocalAddress(v70, v99, v98, -2LL);
                          }
                        }
                      }
                      else if ( *(_DWORD *)v70 == 1701736521 )
                      {
                        if ( *(_DWORD *)(v70 + 4) == 2 && (*(_BYTE *)(v70 + 69) & 9) == 8 )
                        {
                          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 8) + 308LL));
                          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 328LL)
                                                                          + 56LL));
                        }
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFFF) == 1 )
                          IppCleanupNeighbor(v70, v65);
                      }
                    }
                    *(_DWORD *)(p_Blink + 24) = v212;
                  }
                  else
                  {
                    v162 = *(_DWORD **)(p_Blink + 232);
                    v163 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                    *(_DWORD *)(p_Blink + 152) = v163 - 2;
                    if ( v162 )
                    {
                      if ( *v162 == 1634496585 )
                      {
                        IppDereferenceLocalAddress(v162);
                      }
                      else if ( *v162 == 1701736521 )
                      {
                        IppDereferenceNeighbor(v162);
                      }
                    }
                    v177 = *(_DWORD *)(p_Blink + 40);
                    LOBYTE(v177) = v177 & 0xCF;
                    *(_QWORD *)(p_Blink + 232) = v70;
                    *(_DWORD *)(p_Blink + 40) = v177;
                    if ( v70 && *(_DWORD *)v70 == 1701736521 )
                      *(_DWORD *)(p_Blink + 156) = *(_DWORD *)(*(_QWORD *)(v70 + 16) + 84LL);
                    else
                      *(_DWORD *)(p_Blink + 156) = 1500;
                    *(_DWORD *)(p_Blink + 160) = 0;
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Blink + 168));
                    *(_DWORD *)(p_Blink + 184) = 0;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 168));
                    if ( *(_QWORD *)(p_Blink + 208) || *(_QWORD *)(p_Blink + 200) )
                    {
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(p_Blink + 192));
                      v164 = *(_QWORD *)(p_Blink + 208);
                      if ( v164 )
                        *(_DWORD *)(v164 + 4) = 0;
                      v165 = *(_QWORD *)(p_Blink + 200);
                      if ( v165 )
                        *(_DWORD *)(v165 + 4) = 0;
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(p_Blink + 192));
                    }
                    *(_DWORD *)(p_Blink + 24) = v212;
                    *(_DWORD *)(p_Blink + 32) = v163 - 1;
                    _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 28));
                    IppMarkPathDirty(p_Blink);
                    IppDeferUpdatePathOffloadState();
                  }
                }
              }
              else
              {
LABEL_169:
                p_Blink = IppAllocatePathUnderLock(
                            v14,
                            *((unsigned int *)v11 + 6),
                            v38,
                            BestSourceAddressOnInterfaceUnderLock,
                            v11[1],
                            v11[2],
                            v212);
                if ( !p_Blink )
                {
                  v15 = -1073741670;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v21 = v174;
                  *v13 = 0LL;
                  goto LABEL_7;
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v21 = v174;
              goto LABEL_99;
            }
LABEL_333:
            v21 = v174;
            *v13 = 0LL;
            v15 = -1073741251;
            goto LABEL_7;
          }
          v153 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v206 + 376));
          BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(v206, a2, v201);
          _InterlockedDecrement((volatile signed __int32 *)(v206 + 384));
          KeLowerIrql(v153);
          if ( !BestSourceAddressOnInterfaceUnderLock )
            goto LABEL_333;
        }
        v38 = (IN6_ADDR *)a2;
        *(_QWORD *)v223 = 0LL;
        v236 = 0;
        v196 = *v211;
        v224 = 0;
        v102 = *((_QWORD *)v196 + 15);
        v180 = *(unsigned __int16 *)(*(_QWORD *)(v102 + 16) + 6LL);
        v210 = (*(__int64 (__fastcall **)(_DWORD *))(v102 + 168))(a2);
        v185 = (IN6_ADDR *)a2;
        if ( v180 != 16 )
        {
          v152 = *a2 >> 8;
          v241 = *a2;
          v256 = in6addr_v4mappedprefix;
          v256.u.Byte[13] = v152;
          v256.u.Byte[12] = v241;
          v185 = &v256;
          v256.u.Word[7] = HIWORD(v241);
        }
        v172 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01C2DA8);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01C2DA8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v250);
          _InterlockedIncrement(&dword_1C01C2DA8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
        }
        if ( !dword_1C01C2DB0 )
          goto LABEL_309;
        v103 = (char *)qword_1C01C2DB8;
        v104 = 0LL;
        *(_QWORD *)v192 = (unsigned int)dword_1C01C2DB0;
        do
        {
          v105 = *((_DWORD *)v103 + 4);
          v106 = v103;
          v107 = v105;
          v108 = v185;
          if ( v105 <= 8 )
          {
LABEL_187:
            if ( (!v107 || v108->u.Byte[0] >> (8 - v107) == (unsigned __int8)*v106 >> (8 - v107))
              && (!v104 || *((_DWORD *)v104 + 4) < v105) )
            {
              v104 = v103;
            }
          }
          else
          {
            while ( 1 )
            {
              v109 = v108->u.Byte[0];
              v108 = (IN6_ADDR *)((char *)v108 + 1);
              v110 = *v106++;
              if ( v109 != v110 )
                break;
              v107 -= 8;
              if ( v107 <= 8 )
                goto LABEL_187;
            }
          }
          v103 += 28;
          --*(_QWORD *)v192;
        }
        while ( *(_QWORD *)v192 );
        v13 = v219;
        v111 = v104;
        v14 = v232;
        if ( !v111 )
LABEL_309:
          v111 = (char *)&NullPrefixPolicy;
        v112 = *(_QWORD *)(v111 + 20);
        _InterlockedDecrement(&dword_1C01C2DA8);
        v216 = HIDWORD(v112);
        KeLowerIrql(v172);
        _InterlockedIncrement((volatile signed __int32 *)v196 + 34);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v196 + 16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v196 + 34);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v196 + 16, &v253);
          _InterlockedIncrement((volatile signed __int32 *)v196 + 34);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
        }
        v186 = (unsigned int *)*((_QWORD *)v196 + 18);
        if ( v186 != v196 + 36 )
        {
          v113 = v201;
          v114 = (unsigned int *)*((_QWORD *)v196 + 18);
          v115 = v196 + 36;
          do
          {
            v116 = v114 - 42;
            v117 = *(_QWORD *)(**(_QWORD **)(v113 + 8) + 120LL);
            if ( *(_QWORD *)(*((_QWORD *)v114 - 21) + 120LL) == v117 )
            {
              v118 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v117 + 168))(v38);
              v119 = *(_QWORD *)(v113 + 8);
              if ( v118 <= 1 )
                v120 = *(_DWORD *)(v119 + 8);
              else
                v120 = v118 < 14 ? *(_DWORD *)(v119 + 4LL * v118 + 760) & 0xFFFFFFF : **(_DWORD **)v119;
              if ( v118 <= 1 )
                v121 = v116[2];
              else
                v121 = v118 < 14 ? v116[v118 + 190] & 0xFFFFFFF : **(_DWORD **)v116;
              if ( v121 == v120 && (v116 == (unsigned int *)v119 || (v116[98] & 0x30) != 0) )
              {
                _InterlockedIncrement((volatile signed __int32 *)v116 + 96);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v116 + 47) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v116 + 96);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v116 + 47, &v249);
                  _InterlockedIncrement((volatile signed __int32 *)v116 + 96);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
                }
                v126 = *(_DWORD **)v116;
                *(_QWORD *)v221 = 0LL;
                v234 = 0;
                v229 = 0;
                v127 = *((_QWORD *)v126 + 15);
                v128 = *(unsigned __int16 *)(*(_QWORD *)(v127 + 16) + 6LL);
                v204 = v128;
                Sizea = (*(__int64 (__fastcall **)(IN6_ADDR *))(v127 + 168))(v38);
                v129 = v38;
                if ( v128 != 16 )
                {
                  v129 = &v257;
                  v240 = *(_DWORD *)v38->u.Byte;
                  v257 = in6addr_v4mappedprefix;
                  *(_DWORD *)&v257.u.Word[6] = v240;
                }
                v173 = KfRaiseIrql(2u);
                _InterlockedIncrement(&dword_1C01C2DA8);
                if ( !KeTestSpinLock(&PrefixPolicyTable) )
                {
                  _InterlockedDecrement(&dword_1C01C2DA8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v247);
                  _InterlockedIncrement(&dword_1C01C2DA8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v247);
                }
                if ( !dword_1C01C2DB0 )
                  goto LABEL_312;
                v130 = (char *)qword_1C01C2DB8;
                v131 = (unsigned int)dword_1C01C2DB0;
                v132 = 0LL;
                do
                {
                  v133 = *((_DWORD *)v130 + 4);
                  v134 = v130;
                  v135 = v133;
                  v136 = v129;
                  if ( v133 <= 8 )
                  {
LABEL_235:
                    if ( (!v135 || v136->u.Byte[0] >> (8 - v135) == (unsigned __int8)*v134 >> (8 - v135))
                      && (!v132 || *((_DWORD *)v132 + 4) < v133) )
                    {
                      v132 = v130;
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v137 = v136->u.Byte[0];
                      v136 = (IN6_ADDR *)((char *)v136 + 1);
                      v138 = *v134++;
                      if ( v137 != v138 )
                        break;
                      v135 -= 8;
                      if ( v135 <= 8 )
                        goto LABEL_235;
                    }
                  }
                  v130 += 28;
                  --v131;
                }
                while ( v131 );
                v139 = v132;
                v38 = (IN6_ADDR *)a2;
                if ( !v139 )
LABEL_312:
                  v139 = (char *)&NullPrefixPolicy;
                v140 = *(_QWORD *)(v139 + 20);
                _InterlockedDecrement(&dword_1C01C2DA8);
                v194 = HIDWORD(v140);
                KeLowerIrql(v173);
                memset(RestartKey, 0, sizeof(RestartKey));
                v141 = v194;
                v142 = (__int64)(v114 - 42);
                v143 = v204;
                v144 = (PRTL_AVL_TABLE *)(v142 + 592);
                v145 = Sizea;
                do
                {
                  if ( *(_QWORD *)(v142 + 600) )
                  {
                    v146 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                    if ( !*(_QWORD *)&RestartKey[2] )
                      v146 = (PRTL_AVL_TABLE *)*v144;
                    if ( v146 == v144 )
                    {
                      v147 = 0LL;
                      v146 = 0LL;
                    }
                    else
                    {
                      v147 = *v146;
                    }
                    *(_QWORD *)&RestartKey[2] = v147;
                  }
                  else
                  {
                    *(_QWORD *)v193 = LODWORD((*v144)->AllocateRoutine);
                    Sizec = (unsigned int)(*v144)->FreeRoutine;
                    v158 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                     *v144,
                                     0LL,
                                     0LL,
                                     1u,
                                     (PVOID *)&RestartKey[2],
                                     RestartKey,
                                     (char *)&RestartKey[4] - (unsigned int)v193[0]);
                    v205 = (size_t)v158;
                    if ( !v158 )
                      break;
                    memmove(&RestartKey[4], &v158[*(_QWORD *)v193], Sizec);
                    v146 = (PRTL_AVL_TABLE *)(v205 - 32);
                  }
                  if ( !v146 )
                    break;
                  LODWORD(v168) = v143;
                }
                while ( (unsigned int)IppUpdateBestSourceAddress(
                                        (int)v146 - 72,
                                        (int)v221,
                                        (int)&v229,
                                        (int)&v234,
                                        v38,
                                        v145,
                                        v141,
                                        v168,
                                        v142,
                                        v201) != 1 );
                v114 = v186;
                v115 = v196 + 36;
                if ( *(_QWORD *)v221 )
                {
                  v148 = *(_QWORD *)(*(_QWORD *)v221 + 32LL);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v148
                                                    + (unsigned int)(*(_DWORD *)(v148 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v148 + 20)))),
                          2uLL) & 1) != 0 )
                    _InterlockedExchangeAdd64((volatile signed __int64 *)(v148 + 24), 2uLL);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v142 + 384));
                v113 = v201;
                if ( *(_QWORD *)v221 )
                {
                  v187 = *(_QWORD *)v223;
                  LODWORD(v168) = v180;
                  v149 = IppUpdateBestSourceAddress(
                           v221[0],
                           (int)v223,
                           (int)&v236,
                           (int)&v224,
                           v38,
                           v210,
                           v216,
                           v168,
                           (__int64)v211,
                           v201);
                  v150 = *(_QWORD *)v221;
                  Sizeb = v149;
                  if ( *(_QWORD *)v223 != *(_QWORD *)v221 || (v150 = v187) != 0 )
                    IppDereferenceLocalAddress(v150);
                  if ( Sizeb == 1 )
                    break;
                }
              }
            }
            v114 = *(unsigned int **)v114;
            v186 = v114;
          }
          while ( v114 != v115 );
          v10 = a3;
          v11 = v230;
          p_Blink = v220;
          v14 = v232;
          v15 = v175;
          v13 = v219;
        }
        v59 = BestSourceAddressOnInterfaceUnderLock;
        _InterlockedDecrement((volatile signed __int32 *)v196 + 34);
        v122 = *(_QWORD *)v223;
        if ( *(_QWORD *)v223 == BestSourceAddressOnInterfaceUnderLock )
        {
          if ( (unsigned int **)v206 != v211 )
            *((_BYTE *)v11 + 24) |= 2u;
        }
        else
        {
          *((_BYTE *)v11 + 24) |= 1u;
        }
        if ( v122 )
        {
          IppDereferenceLocalAddress(v122);
          v59 = BestSourceAddressOnInterfaceUnderLock;
        }
        v123 = *(_QWORD *)(v59 + 16);
        v124 = *(_DWORD *)(v123 + 8) >> 28;
        if ( *(_DWORD *)(v123 + 8) >> 28 <= 1u )
        {
          v20 = *((unsigned int *)v211 + 2);
        }
        else if ( *(_DWORD *)(v123 + 8) >> 28 < 0xEu )
        {
          v20 = *((_DWORD *)v211 + v124 + 190) & 0xFFFFFFF;
        }
        else
        {
          v20 = **v211;
        }
        if ( *(_DWORD *)(v123 + 8) >> 28 <= 1u )
        {
          v125 = *(_DWORD *)(v206 + 8);
        }
        else if ( *(_DWORD *)(v123 + 8) >> 28 < 0xEu )
        {
          v125 = *(_DWORD *)(v206 + 4LL * (unsigned int)v124 + 760) & 0xFFFFFFF;
        }
        else
        {
          v125 = **(_DWORD **)v206;
        }
        if ( (_DWORD)v20 != v125 )
        {
          IppDereferenceLocalAddress(v59);
          IppReuseRouteInspectionContext(v11);
          *(_BYTE *)(v11[13] + 20LL) |= 2u;
          KeLowerIrql(v174);
          goto LABEL_14;
        }
        goto LABEL_66;
      }
      LODWORD(v28) = a4;
      v189 = a4;
    }
    v34 = a4;
    if ( !a4 || *(_DWORD *)v243 != 1634496585 || *(_DWORD *)(v243 + 24) != 4 || *(_QWORD *)(v243 + 8) == a4 )
      break;
    v176 = 4;
    IppDereferenceLocalAddress(v243);
    if ( v226 )
      ((void (*)(void))IppDereferenceRoute)();
    LODWORD(v28) = a4;
    v189 = a4;
  }
  if ( v176 != 4 || *(_DWORD *)v243 == 1634496585 && *(_DWORD *)(v243 + 24) == 4 )
  {
    v35 = v11 + 2;
    v11[1] = v243;
    if ( v11 != (_QWORD *)-16LL )
      *v35 = v226;
    goto LABEL_30;
  }
  if ( *(_DWORD *)v243 == 1634496585 )
  {
    IppDereferenceLocalAddress(v243);
    goto LABEL_320;
  }
  if ( *(_DWORD *)v243 == 1701736521 )
  {
    IppDereferenceNeighbor(v243);
LABEL_320:
    v34 = a4;
  }
  if ( v226 )
  {
    IppDereferenceRoute(v226);
    v34 = a4;
  }
  v15 = -1073741251;
LABEL_281:
  if ( *(int **)v218 == &Ipv4Global )
  {
    v20 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      if ( v34 )
        v166 = *(_DWORD *)(v34 + 8);
      else
        v166 = -1;
      WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v32, a2, a5, v166);
    }
  }
  else
  {
    v20 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      if ( v34 )
        v167 = *(_DWORD *)(v34 + 8);
      else
        v167 = -1;
      WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v32, a2, a5, v167);
    }
  }
LABEL_99:
  if ( v15 < 0 )
  {
    *v13 = 0LL;
    if ( !p_Blink )
      goto LABEL_7;
    goto LABEL_286;
  }
  if ( v15 != 259 )
    goto LABEL_6;
  if ( p_Blink )
LABEL_286:
    IppDereferencePath(p_Blink);
LABEL_7:
  if ( v21 != 0xFF )
    KeLowerIrql(v21);
  if ( *v11 )
    *((_BYTE *)v11 + 88) |= 2u;
  v22 = v11[1];
  if ( v22 )
  {
    if ( *(_DWORD *)v22 == 1634496585 )
    {
      if ( *(_DWORD *)(v22 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v11[1]);
      }
      else
      {
        v95 = *(_QWORD *)(v22 + 32);
        v96 = _InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v95
                                          + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v95 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL);
        if ( (v96 & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v22, v96, v22, 2LL);
        }
      }
    }
    else if ( *(_DWORD *)v22 == 1701736521 )
    {
      if ( *(_DWORD *)(v22 + 4) == 2 && (*(_BYTE *)(v22 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v22 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v22, v20);
    }
    v11[1] = 0LL;
  }
  v23 = v11[2];
  if ( v23 )
  {
    v237 = v11[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v237);
    v11[2] = 0LL;
  }
  *((_DWORD *)v11 + 6) = 0;
  return (unsigned int)v15;
}
