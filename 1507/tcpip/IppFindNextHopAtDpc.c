/*
 * XREFs of IppFindNextHopAtDpc @ 0x1C004FDE0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppEvaluateSortInformationEx @ 0x1C005305C (IppEvaluateSortInformationEx.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015796C (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015D7AC (IppValidateForwardPathUnderLock.c)
 *     IpIpsProviderFindNextHop @ 0x1C0166280 (IpIpsProviderFindNextHop.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0167944 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0176E34 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0177124 (Icmpv4HandleRouterSolicitation.c)
 * Callees:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C003C7F8 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00565E0 (IppFindDefaultInterfaceForZone.c)
 *     IppTimerReschedule @ 0x1C0057E74 (IppTimerReschedule.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C005B004 (IppFindAddressInAddressSetUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNsiClientContext @ 0x1C005C23C (IppDereferenceNsiClientContext.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScope @ 0x1C0081858 (IppFindAddressInScope.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008AE10 (IppFindOrCreateNeighborAtDpc.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013ED3C (IppInspectNeighborDiscoveryComplete.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015B854 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCompareRoutes @ 0x1C015BB60 (IppCompareRoutes.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C015C108 (IppFindMulticastAddressOnNextInterface.c)
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C015CB7C (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppRemoveQualifiedRouteAndNextHop @ 0x1C015D1B0 (IppRemoveQualifiedRouteAndNextHop.c)
 *     WPP_SF_qqqq @ 0x1C015DF08 (WPP_SF_qqqq.c)
 *     IppFlushNeighborSet @ 0x1C015E694 (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C015EE18 (IppProbeNeighborReachability.c)
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0160428 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAtDpc(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7,
        _QWORD *a8,
        _DWORD *a9,
        __int64 *a10)
{
  char *v10; // rsi
  unsigned int v11; // edi
  __int64 v12; // r14
  unsigned __int16 *v13; // r12
  __int64 v15; // rax
  __int64 v16; // r15
  unsigned int v17; // ebx
  unsigned int v18; // edx
  int v19; // eax
  unsigned int v20; // r13d
  void (__fastcall *v21)(char *, _QWORD, _QWORD, _QWORD, _BYTE *, _WORD *); // rax
  unsigned int v22; // r15d
  __int64 v23; // rsi
  volatile signed __int32 *v24; // rbx
  unsigned __int16 v25; // bx
  __int64 v26; // r9
  __int64 v27; // rsi
  unsigned int v28; // ecx
  __int64 v29; // r13
  __int64 *v30; // rbx
  _LIST_ENTRY **v31; // r13
  __int64 v32; // r8
  __int64 v33; // r8
  unsigned __int128 v34; // rax
  int v35; // r11d
  __int64 v36; // rbx
  int v37; // r10d
  int v38; // ecx
  _DWORD *v39; // r12
  __int64 v40; // r15
  int v41; // r13d
  __int64 v42; // r8
  bool v43; // zf
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  _LIST_ENTRY **v47; // r15
  __int64 v48; // r8
  _LIST_ENTRY **v49; // r15
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rdx
  int v53; // r10d
  unsigned int v54; // ebx
  BOOL v55; // edx
  __int64 v56; // r11
  _LIST_ENTRY **v57; // r13
  int v58; // esi
  int v59; // ecx
  _LIST_ENTRY **v60; // r15
  int v61; // eax
  __int64 v62; // rbx
  __int64 *v63; // r10
  __int64 v64; // r8
  _LIST_ENTRY **NeighborWithoutTypeAtDpc; // rbx
  _LIST_ENTRY *v66; // r8
  __int64 v67; // rdx
  _LIST_ENTRY *v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rax
  KIRQL v72; // r12
  __int64 v73; // rax
  PRTL_AVL_TABLE *v74; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v76; // rsi
  __int64 v77; // r8
  __int64 AddressInAddressSetUnderLock; // rbx
  int v79; // eax
  __int64 v80; // r12
  __int64 v81; // r8
  __int64 v82; // rdx
  int v83; // eax
  unsigned __int64 v84; // rcx
  int v85; // ecx
  char v86; // r8
  unsigned __int64 v87; // rcx
  int v88; // ecx
  unsigned int v89; // ecx
  _LIST_ENTRY *v90; // r8
  char *v91; // r12
  void *v92; // r15
  unsigned __int64 v93; // r14
  __int64 v94; // rax
  _RTL_DYNAMIC_HASH_TABLE *v95; // r12
  size_t v96; // r13
  unsigned int v97; // eax
  unsigned int v98; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v100; // r14d
  __int64 v101; // rcx
  unsigned __int64 v102; // r15
  _LIST_ENTRY **v103; // rax
  __int64 v104; // rcx
  __int64 v105; // r8
  size_t Flink_high; // r8
  unsigned __int64 v107; // kr00_8
  void *v108; // rdx
  __int64 v109; // rdx
  _LIST_ENTRY *v110; // r15
  unsigned __int16 v111; // r12
  char v112; // al
  _LIST_ENTRY *Blink; // rax
  __int64 v114; // r14
  int v115; // r8d
  _LIST_ENTRY *v116; // rcx
  _LIST_ENTRY *v117; // r14
  unsigned __int64 v118; // kr08_8
  void *v119; // rdx
  unsigned __int64 v120; // r13
  unsigned int v121; // eax
  int v122; // eax
  _LIST_ENTRY *v123; // r15
  unsigned int v124; // r12d
  _LIST_ENTRY **v125; // rdx
  _RTL_DYNAMIC_HASH_TABLE *v126; // rcx
  _LIST_ENTRY *v127; // r15
  int v128; // r12d
  _LIST_ENTRY *v129; // r14
  unsigned int NextExpirationTimerWheelTick; // r15d
  _LIST_ENTRY **v131; // rax
  char v132; // cl
  _LIST_ENTRY *v133; // rax
  _LIST_ENTRY *v134; // r13
  _LIST_ENTRY *v135; // r14
  signed __int32 v136; // eax
  __int64 v137; // r15
  signed __int32 v138; // eax
  _LIST_ENTRY *v139; // r15
  _LIST_ENTRY *v140; // r14
  int v141; // ebx
  __int64 v142; // rdx
  _LIST_ENTRY **v143; // r14
  void *v144; // rdi
  _LIST_ENTRY **p_Blink; // r15
  char v146; // al
  __int64 v147; // rax
  _LIST_ENTRY *v148; // rax
  _BYTE *v149; // rax
  char v150; // al
  _QWORD *v151; // rcx
  __int64 v152; // r14
  char v153; // al
  __int64 v154; // rbx
  __int64 v155; // rbx
  __int128 v156; // xmm0
  __int128 *v157; // rax
  __int128 v158; // xmm0
  __int64 v159; // rax
  __int64 v160; // rcx
  _LIST_ENTRY **v161; // r9
  _LIST_ENTRY *Flink; // r14
  __int64 v163; // rax
  int v164; // eax
  int v165; // ecx
  int *v166; // rax
  int v167; // ecx
  __int64 v168; // rax
  __int64 v169; // rcx
  __int64 v170; // r8
  __int64 v171; // rax
  void *v172; // rbx
  __int64 DefaultInterfaceForZone; // rax
  void *v174; // rbx
  char *v175; // rax
  __int64 MulticastAddressOnNextInterface; // rax
  int v177; // eax
  _QWORD *PoolWithTag; // rax
  _QWORD *v179; // r12
  volatile signed __int32 *v180; // rax
  unsigned __int64 v181; // rbx
  int v182; // r14d
  int v183; // ecx
  int v184; // r8d
  int v185; // r12d
  int v186; // r14d
  int v187; // ecx
  unsigned __int32 v188; // ecx
  int v189; // ett
  unsigned __int32 v190; // ecx
  int v191; // ett
  int v192; // ecx
  int v193; // ecx
  __int64 v194; // r12
  __int64 v195; // r14
  _BOOL8 v196; // r13
  __int64 v197; // rbx
  __int64 v198; // rax
  unsigned __int16 v199; // r10
  __int64 v200; // r15
  int v201; // ecx
  __int64 v202; // r8
  __int64 v203; // rdx
  __int64 v204; // rax
  __int64 NeighborAtDpc; // r14
  __int64 v206; // rcx
  __int64 v207; // r8
  __int64 v208; // r14
  _LIST_ENTRY **v209; // rdx
  int v210; // [rsp+40h] [rbp-C0h]
  _WORD v211[2]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v212; // [rsp+48h] [rbp-B8h]
  int v213; // [rsp+50h] [rbp-B0h]
  int v214; // [rsp+54h] [rbp-ACh]
  unsigned __int64 v215; // [rsp+58h] [rbp-A8h]
  __int64 v216; // [rsp+60h] [rbp-A0h]
  __int64 v217; // [rsp+68h] [rbp-98h]
  char v218[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v219; // [rsp+78h] [rbp-88h]
  char v220[4]; // [rsp+80h] [rbp-80h] BYREF
  int v221; // [rsp+84h] [rbp-7Ch]
  unsigned int v222; // [rsp+88h] [rbp-78h]
  int v223; // [rsp+8Ch] [rbp-74h]
  BOOL v224; // [rsp+90h] [rbp-70h]
  _LIST_ENTRY **v225; // [rsp+98h] [rbp-68h]
  int v226; // [rsp+A0h] [rbp-60h]
  unsigned int v227; // [rsp+A4h] [rbp-5Ch]
  unsigned int v228; // [rsp+A8h] [rbp-58h]
  unsigned int LockArray_high; // [rsp+ACh] [rbp-54h]
  _LIST_ENTRY **v230; // [rsp+B0h] [rbp-50h]
  unsigned int v231; // [rsp+B8h] [rbp-48h]
  _LIST_ENTRY **v232; // [rsp+C0h] [rbp-40h]
  __int64 v233; // [rsp+C8h] [rbp-38h]
  int v234; // [rsp+D0h] [rbp-30h]
  int v235; // [rsp+D4h] [rbp-2Ch]
  __int64 *v236; // [rsp+D8h] [rbp-28h]
  void *Buf2; // [rsp+E0h] [rbp-20h]
  __int64 v238; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v239; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v240; // [rsp+F8h] [rbp-8h]
  unsigned int v241; // [rsp+100h] [rbp+0h]
  unsigned __int16 v242; // [rsp+104h] [rbp+4h] BYREF
  unsigned __int16 v243; // [rsp+108h] [rbp+8h] BYREF
  __int64 v244; // [rsp+110h] [rbp+10h]
  unsigned int v245; // [rsp+118h] [rbp+18h]
  _BYTE *v246; // [rsp+120h] [rbp+20h]
  unsigned __int16 v247; // [rsp+128h] [rbp+28h] BYREF
  __int64 v248; // [rsp+130h] [rbp+30h]
  int v249; // [rsp+138h] [rbp+38h]
  int v250; // [rsp+13Ch] [rbp+3Ch]
  int v251; // [rsp+140h] [rbp+40h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+144h] [rbp+44h] BYREF
  __int64 v253; // [rsp+148h] [rbp+48h]
  _QWORD *v254; // [rsp+150h] [rbp+50h]
  __int64 v255; // [rsp+158h] [rbp+58h]
  int *v256; // [rsp+160h] [rbp+60h] BYREF
  PVOID NodeOrParent; // [rsp+168h] [rbp+68h] BYREF
  int *v258; // [rsp+170h] [rbp+70h] BYREF
  __int64 v259; // [rsp+178h] [rbp+78h]
  __int64 v260; // [rsp+180h] [rbp+80h] BYREF
  __int64 v261; // [rsp+188h] [rbp+88h]
  __int128 v262; // [rsp+190h] [rbp+90h] BYREF
  __int128 v263; // [rsp+1A0h] [rbp+A0h]
  char v264[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1B8h] [rbp+B8h] BYREF
  char v266[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v267[8]; // [rsp+1D8h] [rbp+D8h] BYREF
  char v268[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v269; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v270; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v271; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v272; // [rsp+230h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+248h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v274; // [rsp+260h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v275; // [rsp+278h] [rbp+178h] BYREF
  _BYTE v276[32]; // [rsp+290h] [rbp+190h] BYREF

  v10 = a2;
  v11 = a5;
  v12 = a4;
  v13 = a7;
  v254 = a8;
  v246 = a9;
  v236 = a10;
  v233 = a1;
  Buf2 = a2;
  v240 = *(_QWORD *)(a1 + 120);
  v217 = a4;
  v253 = *(_QWORD *)(a1 + 512);
  v15 = *(_QWORD *)(v240 + 16);
  v245 = a5;
  v212 = (__int64)a7;
  v16 = *(unsigned __int16 *)(v15 + 6);
  v17 = (*(__int64 (__fastcall **)(char *))(v240 + 176))(a2);
  v231 = v17;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *a9 = 0;
  v219 = 0LL;
  v216 = 0LL;
  *a8 = 0LL;
  v223 = 0;
  v249 = 0;
  v230 = 0LL;
  v244 = 0LL;
  v234 = 0;
  v251 = 0;
  v232 = 0LL;
  v248 = 0LL;
  v214 = 0;
  v241 = 0;
  v228 = 0;
  v224 = 0;
  v226 = 0;
  v235 = 0;
  v221 = 0xFFFF;
  if ( v236 )
    *v236 = 0LL;
  if ( v17 == 5 )
    return 3221226021LL;
  v222 = (*(__int64 (__fastcall **)(char *))(v240 + 168))(v10);
  v18 = v222;
  if ( v17 == 3 && (!a7 || (a7[10] & 8) == 0) )
  {
    if ( !v12 )
    {
      if ( a7 )
        MulticastAddressOnNextInterface = IppFindMulticastAddressOnNextInterface(v233, a7, v10, a5);
      else
        MulticastAddressOnNextInterface = IppFindAddressInScope(v233, a5, v10);
      v239 = MulticastAddressOnNextInterface;
      AddressInAddressSetUnderLock = MulticastAddressOnNextInterface;
LABEL_118:
      if ( AddressInAddressSetUnderLock )
      {
        *v254 = AddressInAddressSetUnderLock;
        if ( v12 && v13 )
          *((_BYTE *)v13 + 20) |= 8u;
        return 0LL;
      }
      v17 = v231;
      v18 = v222;
      goto LABEL_5;
    }
    v72 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 376), &v275);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v275);
    }
    if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)v12 + 120LL) + 176LL))(v10) != 3 )
    {
      AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, v10, 1LL);
      if ( !AddressInAddressSetUnderLock )
      {
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, v10, 4LL);
        if ( !AddressInAddressSetUnderLock )
          AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v12, v10, 2LL);
      }
      goto LABEL_115;
    }
    v73 = *(_QWORD *)v12;
    v74 = (PRTL_AVL_TABLE *)(v12 + 664);
    if ( v74[1] )
    {
      Parent = *v74;
      if ( *v74 == (PRTL_AVL_TABLE)v74 )
      {
LABEL_108:
        NodeOrParent = v74;
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v76 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v73 + 120) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].DepthOfTree, Buf2, v76) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v74 )
            goto LABEL_108;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
      v10 = (char *)Buf2;
    }
    else
    {
      v175 = (char *)RtlLookupElementGenericTableFullAvl(*v74, v10 - 120, &NodeOrParent, &SearchResult);
      if ( !v175 )
        goto LABEL_285;
      Parent = (PRTL_AVL_TABLE)(v175 - 32);
    }
    if ( Parent )
    {
      v77 = *(_QWORD *)&Parent[-1].DeleteCount;
      AddressInAddressSetUnderLock = (__int64)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v77
                                        + (unsigned int)(*(_DWORD *)(v77 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v77 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v77 + 24), 2uLL);
      goto LABEL_114;
    }
LABEL_285:
    AddressInAddressSetUnderLock = 0LL;
LABEL_114:
    v12 = v217;
LABEL_115:
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 384));
    KeLowerIrql(v72);
    if ( AddressInAddressSetUnderLock
      && *(_DWORD *)(AddressInAddressSetUnderLock + 24) == 1
      && *(int *)(AddressInAddressSetUnderLock + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInAddressSetUnderLock);
      AddressInAddressSetUnderLock = 0LL;
    }
    v13 = (unsigned __int16 *)v212;
    v239 = AddressInAddressSetUnderLock;
    goto LABEL_118;
  }
LABEL_5:
  v255 = v16;
  if ( a3 )
    v19 = 1103515245 * (*(_DWORD *)&v10[v16 - 4] & *(_DWORD *)(v16 + a3 - 4));
  else
    v19 = 1103515245 * *(_DWORD *)&v10[v16 - 4];
  v250 = v19 + 12345;
  if ( v17 == 3 )
  {
    v20 = *(_DWORD *)(v240 + 76);
  }
  else if ( v18 == 2 )
  {
    v20 = *(_DWORD *)(v240 + 72);
  }
  else
  {
    v20 = 0;
  }
  v21 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v240 + 184);
  v227 = v20;
  v21(v10, (unsigned __int8)(8 * v16), 0LL, 0LL, v276, v211);
  v22 = LockArray_high;
  v23 = v233 + 192;
  v24 = (volatile signed __int32 *)(v233 + 192 + (((LockArray_high & *(_DWORD *)(v233 + 200)) + 1LL) << 6));
  _InterlockedIncrement(v24);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
  {
    _InterlockedDecrement(v24);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v274);
    _InterlockedIncrement(v24);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v274);
  }
  if ( v13 )
  {
    v150 = *((_BYTE *)v13 + 20);
    if ( (v150 & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)((((v22 & *(_DWORD *)(v23 + 8)) + 1LL) << 6) + v23));
      return 3221226021LL;
    }
    if ( (v150 & 4) == 0 )
    {
      v25 = *v13;
      v221 = *v13;
      goto LABEL_14;
    }
    v43 = *((_DWORD *)v13 + 4) == -1;
    *((_BYTE *)v13 + 20) = v150 & 0xFB;
    if ( v43 )
      *((_DWORD *)v13 + 4) = *(_DWORD *)(v233 + 4);
  }
  v25 = -1;
LABEL_14:
  v259 = (int)v231;
  if ( (int)PtGetLongestMatch(v253, v276, &v238) < 0 )
  {
LABEL_275:
    v54 = v227;
    v53 = v223;
    goto LABEL_69;
  }
LABEL_15:
  PtGetKey(v238, v264, v211);
  if ( v211[0] < v20 )
    goto LABEL_275;
  v27 = v238;
  v28 = a6;
  while ( 1 )
  {
    v29 = *(_QWORD *)(v27 + 8) - 8LL;
    v261 = v29;
    if ( v28 != -1 && v28 != *(_DWORD *)(*(_QWORD *)(v27 + 48) + 976LL) )
      goto LABEL_66;
    if ( v211[0] >= v25 )
    {
      v246[1] |= 4u;
LABEL_67:
      v53 = v223;
      if ( v223 >= 2 )
      {
        v54 = v211[0];
        v227 = v211[0];
LABEL_69:
        if ( v12 || (v161 = (_LIST_ENTRY **)v219) == 0LL )
        {
          v55 = v224;
          v53 = v234;
          v56 = v216;
          v57 = v230;
        }
        else
        {
          if ( *(_DWORD *)v219 == 1634496585 )
          {
            v170 = *(_QWORD *)(v219 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v170
                                              + (unsigned int)(*(_DWORD *)(v170 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v170 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v170 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v219 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v219 + 4));
          }
          v56 = v216;
          v57 = v161;
          v55 = v228;
          v244 = v216;
          v230 = v161;
          v234 = v53;
          v224 = v228;
        }
        v58 = v11 & 0xFFFFFFF;
        if ( (v11 & 0xFFFFFFF) != 0 || !v57 )
        {
          v59 = v226;
          v60 = v232;
        }
        else
        {
          if ( *(_DWORD *)v57 == 1634496585 )
          {
            CarAcquireCacheAwareReference(v57[4], 1LL);
            v55 = v224;
          }
          else if ( *(_DWORD *)v57 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v57 + 1);
          }
          v60 = v57;
          v248 = v244;
          v59 = v55;
          v232 = v57;
          v214 = v53;
        }
        v61 = v235;
        if ( v235 && (!*(_QWORD *)(v56 + 136) || (*(_BYTE *)(v56 + 28) & 1) != 0) )
        {
          v61 = 0;
          v235 = 0;
        }
        if ( !v228 && !v55 && !v59 && !v61 )
        {
LABEL_78:
          v62 = v216;
          if ( v13 && v216 )
          {
            v151 = *(_QWORD **)(v216 + 48);
            v152 = *(_QWORD *)(*v151 + 120LL);
            v153 = *(_BYTE *)(v216 + 28);
            if ( v153 < 0 )
            {
              if ( (v153 & 1) != 0 || (v154 = *(_QWORD *)(v216 + 136)) == 0 )
                v155 = v151[2];
              else
                v155 = *(_QWORD *)(*(_QWORD *)(v154 + 16) + 16LL);
              PtGetKey(v216, &v260, &v247);
              (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v152 + 192))(
                v260,
                v247,
                &v256,
                v218,
                &v258,
                v220);
              if ( (int *)v152 == &Ipv4Global )
              {
                v165 = *v256;
                *((_BYTE *)v13 + 56) = v218[0];
                v166 = v258;
                *((_DWORD *)v13 + 13) = v165;
                v167 = *v166;
                *((_BYTE *)v13 + 64) = v220[0];
                v168 = v216;
                *((_DWORD *)v13 + 15) = v167;
                v169 = *(_QWORD *)(*(_QWORD *)(v168 + 48) + 16LL);
                *((_QWORD *)v13 + 10) = v155;
                v62 = v216;
                *((_QWORD *)v13 + 9) = v169;
                *((_DWORD *)v13 + 22) = *(_DWORD *)(v62 + 152);
              }
              else
              {
                v156 = *(_OWORD *)v256;
                *((_BYTE *)v13 + 68) = v218[0];
                v157 = (__int128 *)v258;
                *(_OWORD *)(v13 + 26) = v156;
                v158 = *v157;
                *((_BYTE *)v13 + 86) = v220[0];
                v159 = v216;
                *(_OWORD *)(v13 + 35) = v158;
                v160 = *(_QWORD *)(*(_QWORD *)(v159 + 48) + 16LL);
                *((_QWORD *)v13 + 12) = v155;
                v62 = v216;
                *((_QWORD *)v13 + 11) = v160;
                *(_OWORD *)(v13 + 52) = *(_OWORD *)(v62 + 152);
              }
            }
            PtGetKey(v62, v267, v13);
            v12 = v217;
          }
          v63 = v236;
          if ( v236 && v62 )
            _InterlockedIncrement((volatile signed __int32 *)(v62 + 32));
          v64 = v233;
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v233 + 200)) + 1LL) << 6)
                                                          + v233
                                                          + 192));
          if ( v222 != 2 && v231 != 3 )
          {
            NeighborWithoutTypeAtDpc = (_LIST_ENTRY **)v219;
            goto LABEL_83;
          }
          if ( v60 )
          {
            v91 = (char *)Buf2;
            goto LABEL_148;
          }
          DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(v64, v11 & 0xF0000000);
          v91 = (char *)Buf2;
          v174 = (void *)DefaultInterfaceForZone;
          if ( !DefaultInterfaceForZone
            || (v60 = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, (char *)Buf2),
                IppDereferenceInterface(v174),
                v60) )
          {
            v64 = v233;
LABEL_148:
            if ( v57 )
            {
LABEL_149:
              NeighborWithoutTypeAtDpc = (_LIST_ENTRY **)v219;
              if ( !v219 )
              {
                if ( !v12 )
                {
                  if ( v57 )
                  {
                    if ( *(_DWORD *)v57 == 1634496585 )
                    {
                      CarAcquireCacheAwareReference(v57[4], 1LL);
                    }
                    else if ( *(_DWORD *)v57 == 1701736521 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)v57 + 1);
                    }
                    NeighborWithoutTypeAtDpc = v57;
                  }
                  goto LABEL_150;
                }
                NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(v12, 0LL, v91);
                if ( !NeighborWithoutTypeAtDpc )
                {
LABEL_352:
                  if ( v236 && v216 )
                    IppDereferenceRoute(v216);
                  goto LABEL_355;
                }
              }
LABEL_150:
              v13 = (unsigned __int16 *)v212;
              v63 = v236;
LABEL_83:
              if ( v60 )
              {
                if ( *(_DWORD *)v60 == 1634496585 )
                {
                  if ( *((_DWORD *)v60 + 6) == 3 )
                  {
                    IppDereferenceLocalMulticastAddress(v60);
LABEL_639:
                    v63 = v236;
                  }
                  else
                  {
                    v66 = v60[4];
                    v67 = (unsigned int)(LODWORD(v66[1].Flink)
                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v66[1].Flink)));
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)((char *)v66->Flink + (unsigned int)v67),
                            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)&v66[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      IppCleanupLocalAddress(v60, v67, v66, -2LL);
                      goto LABEL_639;
                    }
                  }
                }
                else if ( *(_DWORD *)v60 == 1701736521 )
                {
                  if ( *((_DWORD *)v60 + 1) == 2 && (*((_BYTE *)v60 + 69) & 9) == 8 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)&v60[1][19].Flink + 1);
                    _InterlockedIncrement((volatile signed __int32 *)&v60[1][20].Blink[3].Blink);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v60 + 1, 0xFFFFFFFF) == 1 )
                  {
                    IppCleanupNeighbor(v60, 0xFFFFFFFFLL);
                    goto LABEL_639;
                  }
                }
              }
              if ( v57 )
              {
                if ( *(_DWORD *)v57 == 1634496585 )
                {
                  if ( *((_DWORD *)v57 + 6) == 3 )
                  {
                    IppDereferenceLocalMulticastAddress(v57);
LABEL_645:
                    v63 = v236;
                  }
                  else
                  {
                    v68 = v57[4];
                    v69 = (unsigned int)(LODWORD(v68[1].Flink)
                                       * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v68[1].Flink)));
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)((char *)v68->Flink + (unsigned int)v69),
                            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                      && _InterlockedExchangeAdd64((volatile signed __int64 *)&v68[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                    {
                      IppCleanupLocalAddress(v57, v69, v68, 2LL);
                      goto LABEL_645;
                    }
                  }
                }
                else if ( *(_DWORD *)v57 == 1701736521 )
                {
                  if ( *((_DWORD *)v57 + 1) == 2 && (*((_BYTE *)v57 + 69) & 9) == 8 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)&v57[1][19].Flink + 1);
                    _InterlockedIncrement((volatile signed __int32 *)&v57[1][20].Blink[3].Blink);
                  }
                  v142 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v57 + 1, 0xFFFFFFFF);
                  if ( (_DWORD)v142 == 1 )
                  {
                    IppCleanupNeighbor(v57, v142);
                    goto LABEL_645;
                  }
                }
              }
              if ( a6 == -1
                && NeighborWithoutTypeAtDpc
                && (v148 = NeighborWithoutTypeAtDpc[1]) != 0LL
                && (BYTE4(v148[24].Blink) & 4) != 0 )
              {
                v149 = v246;
                if ( !v12 )
                {
                  *v246 |= 4u;
LABEL_93:
                  if ( NeighborWithoutTypeAtDpc )
                  {
                    *v254 = NeighborWithoutTypeAtDpc;
                    v70 = v216;
                    if ( v13 && !v216 )
                      *((_BYTE *)v13 + 20) |= 1u;
                    if ( v63 )
                      *v63 = v70;
                    return 0LL;
                  }
                  if ( v13 )
                    *((_BYTE *)v13 + 20) |= 1u;
                  if ( v58 && !v57 && v12 )
                    return 3221225991LL;
                  return 3221226021LL;
                }
              }
              else
              {
                if ( NeighborWithoutTypeAtDpc == v60 )
                  goto LABEL_93;
                v149 = v246;
                if ( NeighborWithoutTypeAtDpc == v57 )
                {
                  *v246 |= 4u;
                  goto LABEL_93;
                }
              }
              *v149 |= 2u;
              goto LABEL_93;
            }
            if ( !v58 )
            {
              if ( v60 )
              {
                if ( *(_DWORD *)v60 == 1634496585 )
                {
                  CarAcquireCacheAwareReference(v60[4], 1LL);
                }
                else if ( *(_DWORD *)v60 == 1701736521 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v60 + 1);
                }
                v57 = v60;
              }
              goto LABEL_149;
            }
            v171 = IppFindDefaultInterfaceForZone(v64, v11);
            v172 = (void *)v171;
            if ( !v171 )
              goto LABEL_149;
            v57 = IppFindOrCreateNeighborWithoutTypeAtDpc(v171, 0LL, v91);
            IppDereferenceInterface(v172);
            if ( v57 )
              goto LABEL_149;
          }
          NeighborWithoutTypeAtDpc = (_LIST_ENTRY **)v219;
          goto LABEL_352;
        }
        v194 = v59;
        v195 = (int)v228;
        v196 = v55;
        v240 = (int)v228;
        if ( (int)PtGetLongestMatch(v253, v276, &v238) < 0 )
          goto LABEL_622;
        while ( 2 )
        {
          PtGetKey(v238, v264, v211);
          if ( v211[0] < v54 )
          {
LABEL_621:
            v60 = v232;
LABEL_622:
            v12 = v217;
            v13 = (unsigned __int16 *)v212;
            v57 = v230;
            goto LABEL_78;
          }
          v197 = v238;
          v198 = v212;
          v199 = v221;
LABEL_542:
          v200 = *(_QWORD *)(v197 + 8) - 8LL;
          if ( a6 != -1 )
          {
            v198 = v212;
            if ( a6 != *(_DWORD *)(*(_QWORD *)(v197 + 48) + 976LL) )
              goto LABEL_582;
          }
          if ( v211[0] >= v199 )
            goto LABEL_582;
          if ( v198 && *(_DWORD *)(v197 + 56) > *(_DWORD *)(v198 + 16)
            || (*(_BYTE *)(*(_QWORD *)(v197 + 48) + 395LL) & 1) != 0 && !v211[0]
            || !(unsigned __int8)IppIsUnconstrainedRouteLookupAllowed(v197, v217, v11, a6)
            || !*(_DWORD *)(v197 + 100) )
          {
            goto LABEL_581;
          }
          if ( !v194 )
            goto LABEL_554;
          if ( (int)IppCompareRoutes(v201, 2, 0, v248, v214, 0) > 0 )
            goto LABEL_566;
          v199 = v221;
LABEL_554:
          v203 = v222;
          if ( (!v58 || v58 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v197 + 48), v222)) && v196 )
          {
            if ( (int)IppCompareRoutes(v197, 2, 0, v244, v234, 0) <= 0 )
            {
              v203 = v222;
              v199 = v221;
              goto LABEL_559;
            }
LABEL_566:
            NeighborAtDpc = *(_QWORD *)(v197 + 136);
            if ( NeighborAtDpc )
            {
              if ( (*(_BYTE *)(v197 + 28) & 1) != 0 )
                NeighborAtDpc = 0LL;
              else
                _InterlockedIncrement((volatile signed __int32 *)(NeighborAtDpc + 4));
            }
            else
            {
              NeighborAtDpc = IppFindOrCreateNeighborAtDpc(*(_QWORD *)(v197 + 48), 0LL, Buf2, v231);
            }
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v202, v216, v219, v197, NeighborAtDpc);
            }
            if ( NeighborAtDpc )
            {
              IppProbeNeighborReachability(NeighborAtDpc);
              IppDereferenceNeighbor(NeighborAtDpc);
            }
            v195 = v240;
LABEL_578:
            v204 = v217;
            v203 = v222;
            v199 = v221;
            goto LABEL_579;
          }
LABEL_559:
          v204 = v217;
          if ( v217 )
          {
            if ( v217 != *(_QWORD *)(v197 + 48) )
              goto LABEL_579;
            break;
          }
          if ( v58 )
          {
            if ( v58 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v197 + 48), v203) )
            {
              v204 = v217;
              break;
            }
LABEL_585:
            if ( !v58 || v58 == (unsigned int)IppGetInterfaceScopeZoneInline(*(_QWORD *)(v197 + 48), v203) )
              goto LABEL_587;
LABEL_581:
            v198 = v212;
LABEL_582:
            v197 = v200;
            if ( v238 == v200 )
            {
              if ( (int)PtGetNextShorterMatch(v233 + 192, v238, &v238) < 0 )
                goto LABEL_621;
              v54 = v227;
              continue;
            }
            goto LABEL_542;
          }
          break;
        }
        if ( v195 )
        {
          if ( (int)IppCompareRoutes(v197, 2, 0, v216, v223, 0) > 0 )
            goto LABEL_566;
          goto LABEL_578;
        }
LABEL_579:
        if ( !v204 )
          goto LABEL_585;
        if ( v204 != *(_QWORD *)(v197 + 48) )
          goto LABEL_581;
LABEL_587:
        if ( !v235 )
          goto LABEL_581;
        if ( *(_QWORD *)(v197 + 136) )
          goto LABEL_581;
        v206 = *(_QWORD *)(v197 + 48);
        if ( v206 != *(_QWORD *)(v216 + 48) || v211[0] >= v199 )
          goto LABEL_581;
        v208 = IppFindOrCreateNeighborAtDpc(v206, 0LL, Buf2, v231);
        if ( !v208 )
          goto LABEL_534;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_qqqq(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, v207, v216, v219, v197, v208);
        }
        v209 = (_LIST_ENTRY **)v219;
        if ( v232 == (_LIST_ENTRY **)v219 )
        {
          if ( v232 )
          {
            if ( *(_DWORD *)v232 == 1634496585 )
            {
              IppDereferenceLocalAddress(v232);
LABEL_602:
              v209 = (_LIST_ENTRY **)v219;
            }
            else if ( *(_DWORD *)v232 == 1701736521 )
            {
              IppDereferenceNeighbor(v232);
              goto LABEL_602;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)(v208 + 4));
          v232 = (_LIST_ENTRY **)v208;
        }
        if ( v230 == v209 )
        {
          if ( v230 )
          {
            if ( *(_DWORD *)v230 == 1634496585 )
            {
              IppDereferenceLocalAddress(v230);
LABEL_610:
              v209 = (_LIST_ENTRY **)v219;
            }
            else if ( *(_DWORD *)v230 == 1701736521 )
            {
              IppDereferenceNeighbor(v230);
              goto LABEL_610;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)(v208 + 4));
          v230 = (_LIST_ENTRY **)v208;
        }
        if ( v209 )
        {
          if ( *(_DWORD *)v209 == 1634496585 )
          {
            IppDereferenceLocalAddress(v209);
          }
          else if ( *(_DWORD *)v209 == 1701736521 )
          {
            IppDereferenceNeighbor(v209);
          }
        }
        v198 = v212;
        if ( v212 )
        {
          IppRemoveQualifiedRouteAndNextHop(v212, v197);
          if ( (int)IppAddQualifiedRouteAndNextHop(v212, v216, v219, 2, 0) < 0 )
            goto LABEL_534;
          v198 = v212;
        }
        v199 = v221;
        v219 = v208;
        v195 = v240;
        v216 = v197;
        v235 = 0;
        goto LABEL_582;
      }
      if ( (int)PtGetNextShorterMatch(v253, v238, &v238) < 0 )
        goto LABEL_275;
      v20 = v227;
      goto LABEL_15;
    }
    if ( v13 && *(_DWORD *)(v27 + 56) > *((_DWORD *)v13 + 4) )
    {
      v246[1] |= 4u;
      goto LABEL_66;
    }
    v30 = *(__int64 **)(v27 + 48);
    if ( (*((_BYTE *)v30 + 395) & 1) != 0 && !v211[0]
      || (*((_BYTE *)v30 + 396) & 4) != 0 && v28 == -1 && !v12 && ((v11 >> 28) - 1 > 2 || (v11 & 0xFFFFFFF) == 0) )
    {
      goto LABEL_66;
    }
    v31 = 0LL;
    v225 = 0LL;
    v239 = 0LL;
    if ( *(_DWORD *)(v27 + 100) )
    {
      if ( *((_DWORD *)v30 + 8) || v259 != 4 )
        break;
    }
LABEL_65:
    v29 = v261;
LABEL_66:
    v27 = v29;
    v25 = v221;
    if ( v238 == v29 )
      goto LABEL_67;
  }
  v32 = *(_QWORD *)(v27 + 136);
  if ( !v32 )
  {
    v92 = Buf2;
    if ( (int *)v240 == &Ipv4Global && *(_BYTE *)Buf2 == 127 )
    {
      v177 = *(_DWORD *)Buf2;
      if ( *(_DWORD *)Buf2 != in4addr_loopback
        && v177 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v177 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        if ( (int)IppFindOrCreateLocalEphemeralAddressAtDpc(Buf2, v30, &v239) < 0 )
          goto LABEL_417;
        goto LABEL_30;
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30 + 36, &LockHandle);
    while ( *((_DWORD *)v30 + 74) )
      ;
    v213 = v231;
    if ( v231 == 2 )
      v213 = 1;
    v93 = v30[41];
    v94 = *v30;
    memset(&Context, 0, sizeof(Context));
    v95 = (_RTL_DYNAMIC_HASH_TABLE *)(v93 + 16);
    v225 = 0LL;
    v215 = v93;
    v96 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v94 + 120) + 16LL) + 6LL);
    v97 = RtlCompute37Hash((unsigned int)g_37HashSeed, v92, v96);
    v98 = RtlCompute37Hash(v97, v30 + 1, 4LL) | 0x80000000;
    *(_OWORD *)&Context.ChainHead = 0LL;
    _InterlockedIncrement((volatile signed __int32 *)(v93 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v93) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v93 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v93, &v271);
      _InterlockedIncrement((volatile signed __int32 *)(v93 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v271);
    }
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v93 + 16), v98, &Context);
    if ( NextEntryHashTable )
    {
      v143 = v225;
      v144 = Buf2;
      do
      {
        p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
        if ( (__int64 *)NextEntryHashTable[-2].Signature == v30
          && !memcmp(p_Blink + 26, v144, v96)
          && (!v143 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v143 + 16)) )
        {
          v143 = p_Blink;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(v95, &Context);
      }
      while ( NextEntryHashTable );
      v11 = v245;
      v225 = v143;
      v31 = v143;
      v93 = v215;
      if ( v31 )
      {
        if ( *((_DWORD *)v31 + 1) == 1 )
        {
          v146 = *((_BYTE *)v31 + 69);
          if ( (v146 & 1) == 0 && (v146 & 8) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)v30 + 77);
            _InterlockedDecrement((volatile signed __int32 *)(v30[41] + 56));
            if ( *((int *)v30 + 77) < 0 )
              *((_DWORD *)v30 + 77) = 0;
            v147 = v30[41];
            if ( *(int *)(v147 + 56) < 0 )
              *(_DWORD *)(v147 + 56) = 0;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v31 + 1);
      }
    }
    else
    {
      v31 = v225;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v93 + 8));
    if ( v31 )
      goto LABEL_220;
    v100 = v213;
    if ( v213 == 3 && (*(_DWORD *)(v30[5] + 40) & 2) == 0 )
    {
      v31 = 0LL;
      v225 = 0LL;
      goto LABEL_220;
    }
    v101 = *(_QWORD *)(v30[14] + 56);
    v102 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v215 = v102;
    v103 = (_LIST_ENTRY **)FsbAllocateAtDpcLevel(v101);
    v225 = v103;
    v31 = v103;
    if ( v103 )
    {
      memset(v103, 0, 0xD0uLL);
      *(_DWORD *)v31 = 1701736521;
      v31[1] = (_LIST_ENTRY *)v30;
      v31[9] = 0LL;
      v31[10] = 0LL;
      v31[11] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v31 + 9, 0LL, 0LL);
      InitializeSListHead((PSLIST_HEADER)v31 + 7);
      InitializeSListHead((PSLIST_HEADER)v31 + 8);
      v31[24] = (_LIST_ENTRY *)(v31 + 23);
      v31[23] = (_LIST_ENTRY *)(v31 + 23);
      *((_DWORD *)v31 + 16) = 7;
    }
    else if ( dword_1C01C00E4 == 1
           && (!TcpipTraceFiltersExist || (*((_BYTE *)v30 + 396) & 2) != 0)
           && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      Template_z(v104, &TCPIP_MEMORY_FAILURES, v105, L"neighbor (IPNG)");
    }
    if ( !v31 )
    {
LABEL_219:
      if ( (v30[43] & 1) != 0 && *(_DWORD *)(v30[41] + 56) > (unsigned int)IppNeighborCacheTotalLimit )
        IppFlushNeighborSet(v30, (unsigned int)v102, 0LL);
LABEL_220:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( !v31 )
      {
LABEL_534:
        v60 = v232;
        v57 = v230;
        NeighborWithoutTypeAtDpc = (_LIST_ENTRY **)v219;
        _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v233 + 200)) + 1LL) << 6)
                                                        + v233
                                                        + 192));
LABEL_355:
        v13 = (unsigned __int16 *)v212;
        goto LABEL_356;
      }
      goto LABEL_221;
    }
    Flink_high = HIWORD(v31[1]->Flink[7].Blink[1].Flink->Flink);
    v107 = MEMORY[0xFFFFF78000000008];
    *((_DWORD *)v31 + 9) = v100;
    v108 = Buf2;
    *((_DWORD *)v31 + 6) = v107 / 0x2710 / 0x1F4 - 1;
    memmove(v31 + 26, v108, Flink_high);
    v110 = v31[1];
    v111 = HIWORD(v110->Flink[7].Blink[1].Flink->Flink);
    v112 = *((_BYTE *)v31 + 69);
    v262 = 0LL;
    v263 = 0LL;
    if ( (v112 & 1) != 0 )
      goto LABEL_449;
    if ( (v112 & 0x10) != 0 )
    {
      IppInspectNeighborDiscoveryComplete(v31, 0LL, 0LL, 0LL);
      *((_BYTE *)v31 + 69) &= ~0x10u;
    }
    Blink = v110[6].Blink;
    *((_QWORD *)&v262 + 1) = v31 + 26;
    *(_QWORD *)&v262 = Blink;
    v43 = *((_DWORD *)v31 + 9) == 4;
    *(_QWORD *)&v263 = (char *)v31 + v111 + 208;
    if ( v43 )
      *((_QWORD *)&v262 + 1) = &in4addr_broadcast;
    if ( ((unsigned int (__fastcall *)(__int128 *))v110[7].Flink[1].Blink[3].Flink)(&v262) == 1 )
    {
      memset((char *)v31 + v111 + 208, 0, 0x20uLL);
      IppUpdateNeighborState(v31, 0LL, 0LL);
    }
    else
    {
      if ( SLOBYTE(v110[24].Blink) < 0 && *((_DWORD *)v31 + 9) == 1 )
      {
        IppUpdateNeighborState(v31, 4LL, 0LL);
      }
      else
      {
        if ( (dword_1C01C6D34 & 0x20000000) != 0 )
          IppTraceNeighborState(v31, 6LL, 0LL);
        *((_DWORD *)v31 + 16) = 6;
      }
      *((_BYTE *)v31 + 69) |= 0x20u;
    }
    v114 = *((_QWORD *)&v263 + 1);
    v109 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v115 = ((v109 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v109) >> 1)) >> 8)
         - 3 * LODWORD(v110[27].Blink)
         - HIDWORD(v110[27].Flink);
    *((_BYTE *)v31 + 68) = 0;
    v31[22] = 0LL;
    v31[21] = 0LL;
    *((_DWORD *)v31 + 8) = v115 - 131;
    *((_DWORD *)v31 + 7) = v115 - 131;
    *((_BYTE *)v31 + 69) = *((_BYTE *)v31 + 69) & 0xF9 | 4;
    if ( !v114 )
    {
      Flink = v110[22].Flink;
      v114 = Flink == &v110[22] ? 0LL : (__int64)&Flink[-4];
      if ( !v114 )
        goto LABEL_449;
    }
    if ( *(_QWORD *)(v114 + 48) )
    {
LABEL_449:
      IppCleanupNeighbor(v31, v109);
      v31 = 0LL;
      v225 = 0LL;
LABEL_218:
      LODWORD(v102) = v215;
      goto LABEL_219;
    }
    v116 = v31[2];
    if ( v116 != (_LIST_ENTRY *)v114 )
    {
      if ( v116 )
        IppDereferenceSubInterface(v116);
      v31[2] = (_LIST_ENTRY *)v114;
      _InterlockedIncrement((volatile signed __int32 *)(v114 + 4));
    }
    v117 = v31[1];
    v118 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v119 = Buf2;
    *((_DWORD *)v225 + 1) = 1;
    v120 = v118 / 0x1F4;
    v121 = RtlCompute37Hash((unsigned int)g_37HashSeed, v119, HIWORD(v117->Flink[7].Blink[1].Flink->Flink));
    v122 = RtlCompute37Hash(v121, &v117->Blink, 4LL);
    v123 = v117[20].Blink;
    v124 = v122 | 0x80000000;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v123, &v269);
    while ( LODWORD(v123->Blink) )
      ;
    v125 = v225;
    v126 = (_RTL_DYNAMIC_HASH_TABLE *)&v117[20].Blink[1];
    ++LODWORD(v117[19].Flink);
    RtlInsertEntryHashTable(v126, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v125 + 5), v124, 0LL);
    v127 = v117[20].Blink;
    v128 = 8;
    if ( HIDWORD(v127[2].Flink) > 4 * LODWORD(v127[2].Blink) )
    {
      do
      {
        if ( !RtlExpandHashTable((PRTL_DYNAMIC_HASH_TABLE)&v127[1]) )
          break;
        --v128;
        if ( HIDWORD(v127[2].Flink) <= 4 * LODWORD(v127[2].Blink) )
          break;
      }
      while ( v128 );
    }
    if ( LODWORD(v117[21].Flink) == (_DWORD)v120 )
    {
      ++HIDWORD(v117[21].Flink);
    }
    else
    {
      HIDWORD(v117[21].Flink) = 1;
      LODWORD(v117[21].Flink) = v120;
    }
    if ( HIDWORD(v117[21].Flink) > 0x1F4 )
      LODWORD(v117[21].Blink) |= 1u;
    if ( LODWORD(v117[20].Blink[3].Blink) > IppNeighborCacheTotalLimit
      || ((__int64)v117[21].Blink & 1) != 0
      || v117[19].Blink )
    {
      NextExpirationTimerWheelTick = v120 + 1;
      if ( (_DWORD)v120 == -1 )
        NextExpirationTimerWheelTick = 1;
    }
    else
    {
      v129 = v117[20].Flink;
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v129);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v129) )
        RtlSuspendTimerWheel(v129);
      if ( NextExpirationTimerWheelTick )
      {
        if ( (int)(NextExpirationTimerWheelTick - v120) <= 0 )
        {
          NextExpirationTimerWheelTick = v120 + 1;
          if ( (_DWORD)v120 == -1 )
            NextExpirationTimerWheelTick = 1;
        }
      }
    }
    KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
    if ( !IppTimerAperiodicMode || !IppTimerInitialWakeupComplete || !NextExpirationTimerWheelTick )
    {
LABEL_209:
      KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v269);
      v131 = v225;
      *((_BYTE *)v225 + 69) |= 8u;
      v132 = *((_BYTE *)v131 + 69);
      v133 = v131[1];
      v134 = v133->Flink;
      v135 = v133->Flink[7].Blink;
      if ( ((__int64)v133->Flink[2].Blink & 0x40) != 0 && (v132 & 8) != 0 )
      {
        while ( 1 )
        {
          v136 = (signed __int32)v135[1273].Flink;
          if ( (v136 & 1) != 0 )
            break;
          if ( v136 == _InterlockedCompareExchange((volatile signed __int32 *)&v135[1273], v136 + 2, v136) )
          {
            v137 = (__int64)&v135[1272].Blink[9];
            do
            {
              if ( (*(_DWORD *)v137 & 1) != 0 )
              {
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v135[1273], 0xFFFFFFFE) == 3 )
                  NmrProviderDetachClientComplete(v135[1272].Blink[1].Flink);
                goto LABEL_217;
              }
              v138 = *(_DWORD *)v137;
            }
            while ( v138 != _InterlockedCompareExchange((volatile signed __int32 *)v137, v138 + 2, v138) );
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
            v179 = PoolWithTag;
            if ( PoolWithTag )
            {
              memset(PoolWithTag, 0, 0x38uLL);
              v179[1] = IppNotifyNeighborChangeAtPassive;
              v180 = (volatile signed __int32 *)v225;
              v179[2] = v225;
              *((_DWORD *)v179 + 6) = 1;
              *((_DWORD *)v179 + 7) = 1;
              _InterlockedIncrement(v180 + 1);
              NetioInsertWorkQueue(&v134[3], v179);
            }
            else
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v137, 0xFFFFFFFE) == 3 )
                KeSetEvent((PRKEVENT)(v137 + 8), 0, 0);
              IppDereferenceNsiClientContext(v135);
            }
            break;
          }
        }
      }
LABEL_217:
      v31 = v225;
      ++*((_DWORD *)v225 + 1);
      goto LABEL_218;
    }
    if ( IppTimerNextExpirationTick && (int)(NextExpirationTimerWheelTick - IppTimerNextExpirationTick) >= 0 )
    {
      if ( (__int64)(5000000 * (NextExpirationTimerWheelTick - (unsigned __int64)(unsigned int)v120)) >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - KeQueryUnbiasedInterruptTime() - IppTimerLastSetDueTime) )
        goto LABEL_209;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = NextExpirationTimerWheelTick;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v120 + 1;
        if ( (_DWORD)v120 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule((unsigned int)v120);
    }
    goto LABEL_209;
  }
  if ( (*(_BYTE *)(v27 + 28) & 1) != 0 )
  {
    LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
    v239 = *(_QWORD *)(v27 + 136);
    v33 = *(_QWORD *)(v32 + 32);
    *((_QWORD *)&v34 + 1) = *(_DWORD *)(v33 + 16) * ((unsigned int)v34 % *(_DWORD *)(v33 + 20));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v33 + DWORD2(v34)), 2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
    v231 = *(_DWORD *)(v239 + 24);
LABEL_30:
    v35 = 2;
    v210 = 2;
    goto LABEL_31;
  }
  v31 = *(_LIST_ENTRY ***)(v27 + 136);
  v225 = v31;
  _InterlockedIncrement((volatile signed __int32 *)(v32 + 4));
LABEL_221:
  if ( (BYTE3(v31[1][24].Blink) & 8) != 0 )
  {
    v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    v181 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *((_DWORD *)v31 + 16) != 6 && ((__int64)v31[1][2].Blink[2].Blink & 0x10) != 0
      || (unsigned int)(v181 - *((_DWORD *)v31 + 8)) < 0x78
      || (*((_QWORD *)&v34 + 1) = v31[1], (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v34 + 1) + 40LL) + 40LL) & 0x10) == 0)
      && *(char *)(*((_QWORD *)&v34 + 1) + 392LL) >= 0
      || (*((_BYTE *)v31 + 69) & 1) != 0 )
    {
      v35 = 1;
      v210 = 1;
    }
    else
    {
      RtlAcquireWriteLockAtDpcLevel(*((_QWORD *)&v34 + 1) + 288LL, &v270);
      *((_DWORD *)v31 + 8) = v181;
      v210 = 2;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v270);
      v35 = 2;
    }
  }
  else
  {
    v139 = v31[2];
    v140 = v139->Blink;
    _InterlockedIncrement((volatile signed __int32 *)&v140[18].Blink);
    if ( !KeTestSpinLock((PKSPIN_LOCK)&v140[18]) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v140[18].Blink);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v140[18], &v272);
      _InterlockedIncrement((volatile signed __int32 *)&v140[18].Blink);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v272);
    }
    if ( LODWORD(v139[5].Blink) == 1 )
    {
      v35 = 2;
      if ( *((_BYTE *)v31 + 68) )
        v35 = 1;
    }
    else
    {
      v35 = 0;
    }
    _InterlockedDecrement((volatile signed __int32 *)&v140[18].Blink);
    v210 = v35;
  }
  v12 = v217;
LABEL_31:
  v36 = v239;
  v37 = (12345 - 1043968403 * (v250 ^ *(_DWORD *)(v255 + v27 + 148))) & 0x7FFFFFFF;
  LODWORD(v215) = v37;
  if ( v31 )
    v36 = (__int64)v31;
  if ( v12 )
  {
    if ( v12 != *(_QWORD *)(v27 + 48) )
    {
LABEL_44:
      if ( !v12 )
        goto LABEL_55;
      if ( (v11 & 0xFFFFFFF) != 0 )
      {
        v45 = *(_QWORD *)(v27 + 48);
        if ( (int)v222 <= 1LL )
          v46 = *(_DWORD *)(v45 + 8);
        else
          v46 = (int)v222 < 14LL ? *(_DWORD *)(v45 + 4LL * (int)v222 + 760) & 0xFFFFFFF : **(_DWORD **)v45;
        if ( (v11 & 0xFFFFFFF) != v46 )
          goto LABEL_55;
      }
      v47 = v230;
      if ( v230 )
      {
        v185 = v234;
        v186 = IppCompareRoutes(v27, v35, v37, v244, v234, v251);
        if ( v186 <= 0 )
        {
          v35 = v210;
          if ( !v224 && v210 == 1 )
          {
            LODWORD(v34) = IppCompareRoutes(v27, v224 + 2, 0, v244, v185, v224);
            v35 = 1;
            v224 = (int)v34 > v186;
          }
          v12 = v217;
          v37 = v215;
LABEL_55:
          if ( (v11 & 0xFFFFFFF) == 0 )
          {
LABEL_61:
            if ( v31 )
            {
              if ( *((_DWORD *)v31 + 1) == 2 && (*((_BYTE *)v31 + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)&v31[1][19].Flink + 1);
                _InterlockedIncrement((volatile signed __int32 *)&v31[1][20].Blink[3].Blink);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 1, 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v31, *((_QWORD *)&v34 + 1));
            }
            else if ( *(_DWORD *)(v239 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v239);
            }
            else
            {
              v51 = *(_QWORD *)(v239 + 32);
              v52 = (unsigned int)(*(_DWORD *)(v51 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v51 + 20)));
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v51 + (unsigned int)v52),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && !_InterlockedAdd64((volatile signed __int64 *)(v51 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
              {
                IppCleanupLocalAddress(v239, v52, v51, v26);
              }
            }
            v28 = a6;
            v13 = (unsigned __int16 *)v212;
            goto LABEL_65;
          }
          v49 = v232;
          if ( !v232 )
            goto LABEL_57;
          v79 = v214;
          if ( v35 > v214 )
          {
            LODWORD(v80) = v248;
            goto LABEL_141;
          }
          if ( v214 > v35 )
          {
            LODWORD(v80) = v248;
            v141 = -1;
            goto LABEL_233;
          }
          PtGetKey(v27, v268, &v242);
          v80 = v248;
          PtGetKey(v248, v266, &v243);
          if ( v242 > v243 )
          {
LABEL_139:
            v37 = v215;
LABEL_140:
            v35 = v210;
            v79 = v214;
            goto LABEL_141;
          }
          if ( v243 > v242 )
          {
            v141 = -1;
LABEL_232:
            v79 = v214;
            v35 = v210;
LABEL_233:
            if ( v35 == 1 && !v226 )
            {
              LODWORD(v34) = IppCompareRoutes(v27, 2, 0, v80, v79, 0);
              v192 = v226;
              if ( (int)v34 > v141 )
                v192 = 1;
              v226 = v192;
            }
            goto LABEL_61;
          }
          v81 = *(_QWORD *)(**(_QWORD **)(v27 + 48) + 120LL);
          v82 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v83 = *(_DWORD *)(v27 + 120);
          v84 = (v82 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v82) >> 1)) >> 8;
          if ( v83 == 1 )
          {
            if ( (unsigned int)(v84 - *(_DWORD *)(v27 + 124)) < *(_DWORD *)(v81 + 17408) )
              goto LABEL_129;
            *(_DWORD *)(v27 + 120) = 2;
          }
          else
          {
            if ( v83 != 2 || (unsigned int)(v84 - *(_DWORD *)(v27 + 124)) < *(_DWORD *)(v81 + 17404) )
            {
LABEL_129:
              v85 = *(_DWORD *)(v27 + 120);
              if ( (*(_BYTE *)(v27 + 28) & 0x40) != 0 )
              {
                v86 = 1;
              }
              else if ( v85 == 2 )
              {
                do
                {
                  v188 = 1664525 * IppRandomValue + 1013904223;
                  v189 = IppRandomValue;
                }
                while ( v189 != _InterlockedCompareExchange(&IppRandomValue, v188, IppRandomValue) );
                v86 = (100 * (unsigned __int64)v188) >> 32 >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(v27 + 48) + 120LL)
                                                                        + 17416LL);
              }
              else
              {
                v86 = v85 == 1;
              }
              v26 = *(_QWORD *)(**(_QWORD **)(v80 + 48) + 120LL);
              *((_QWORD *)&v34 + 1) = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              LODWORD(v34) = *(_DWORD *)(v80 + 120);
              v87 = (*((_QWORD *)&v34 + 1) + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *((_QWORD *)&v34 + 1)) >> 1)) >> 8;
              if ( (_DWORD)v34 == 1 )
              {
                if ( (unsigned int)(v87 - *(_DWORD *)(v80 + 124)) < *(_DWORD *)(v26 + 17408) )
                {
LABEL_134:
                  v88 = *(_DWORD *)(v80 + 120);
                  if ( (*(_BYTE *)(v80 + 28) & 0x40) != 0 )
                  {
                    LOBYTE(v34) = 1;
                  }
                  else if ( v88 == 2 )
                  {
                    do
                    {
                      v190 = 1664525 * IppRandomValue + 1013904223;
                      v191 = IppRandomValue;
                    }
                    while ( v191 != _InterlockedCompareExchange(&IppRandomValue, v190, IppRandomValue) );
                    *((_QWORD *)&v34 + 1) = (100 * (unsigned __int64)v190) >> 32;
                    LOBYTE(v34) = DWORD2(v34) >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)(v80 + 48) + 120LL) + 17416LL);
                  }
                  else
                  {
                    LOBYTE(v34) = v88 == 1;
                  }
                  if ( v86 == (_BYTE)v34 )
                  {
                    v89 = *(_DWORD *)(v27 + 108) + *(_DWORD *)(*(_QWORD *)(v27 + 48) + 400LL);
                    *((_QWORD *)&v34 + 1) = (unsigned int)(*(_DWORD *)(v80 + 108)
                                                         + *(_DWORD *)(*(_QWORD *)(v80 + 48) + 400LL));
                    if ( v89 < DWORD2(v34) )
                      goto LABEL_139;
                    if ( DWORD2(v34) < v89 )
                    {
                      v141 = -1;
                    }
                    else
                    {
                      v37 = v215;
                      if ( (unsigned int)v215 > v241 )
                        goto LABEL_140;
                      if ( v241 > (unsigned int)v215 )
                        v141 = -1;
                      else
                        v141 = 0;
                    }
                    goto LABEL_232;
                  }
                  v35 = v210;
                  v79 = v214;
                  if ( v86 )
                  {
                    v141 = -1;
                    goto LABEL_233;
                  }
                  v37 = v215;
LABEL_141:
                  if ( v79 == 1 && !v226 )
                  {
                    LODWORD(v34) = IppCompareRoutes(v27, v35, 0, v80, 2, 0);
                    v193 = v226;
                    v37 = v215;
                    v35 = v210;
                    if ( (int)v34 < 1 )
                      v193 = 1;
                    v226 = v193;
                  }
                  if ( *(_DWORD *)v49 == 1634496585 )
                  {
                    if ( *((_DWORD *)v49 + 6) == 3 )
                    {
                      IppDereferenceLocalMulticastAddress(v49);
                    }
                    else
                    {
                      v90 = v49[4];
                      *((_QWORD *)&v34 + 1) = (unsigned int)(LODWORD(v90[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v90[1].Flink)));
                      if ( (_InterlockedExchangeAdd64(
                              (volatile signed __int64 *)((char *)v90->Flink + *((_QWORD *)&v34 + 1)),
                              0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
                        || _InterlockedAdd64((volatile signed __int64 *)&v90[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
                      {
                        goto LABEL_57;
                      }
                      IppCleanupLocalAddress(v49, *((_QWORD *)&v34 + 1), v90, v26);
                    }
                  }
                  else
                  {
                    if ( *(_DWORD *)v49 != 1701736521 )
                      goto LABEL_57;
                    if ( *((_DWORD *)v49 + 1) == 2 && (*((_BYTE *)v49 + 69) & 9) == 8 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)&v49[1][19].Flink + 1);
                      _InterlockedIncrement((volatile signed __int32 *)&v49[1][20].Blink[3].Blink);
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v49 + 1, 0xFFFFFFFF) != 1 )
                      goto LABEL_57;
                    IppCleanupNeighbor(v49, *((_QWORD *)&v34 + 1));
                  }
                  v37 = v215;
                  v35 = v210;
LABEL_57:
                  if ( *(_DWORD *)v36 == 1634496585 )
                  {
                    v50 = *(_QWORD *)(v36 + 32);
                    *((_QWORD *)&v34 + 1) = (unsigned int)(*(_DWORD *)(v50 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v50 + 20)));
                    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v50 + DWORD2(v34)), 2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 24), 2uLL);
                  }
                  else if ( *(_DWORD *)v36 == 1701736521 )
                  {
                    _InterlockedIncrement((volatile signed __int32 *)(v36 + 4));
                  }
                  v232 = (_LIST_ENTRY **)v36;
                  v248 = v27;
                  v214 = v35;
                  v241 = v37;
                  goto LABEL_61;
                }
                *(_DWORD *)(v80 + 120) = 2;
              }
              else
              {
                if ( (_DWORD)v34 != 2 || (unsigned int)(v87 - *(_DWORD *)(v80 + 124)) < *(_DWORD *)(v26 + 17404) )
                  goto LABEL_134;
                *(_DWORD *)(v80 + 120) = 1;
              }
              v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
              *(_DWORD *)(v80 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              goto LABEL_134;
            }
            *(_DWORD *)(v27 + 120) = 1;
          }
          *(_DWORD *)(v27 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          goto LABEL_129;
        }
        if ( !v224 && v185 == 1 )
        {
          LODWORD(v34) = IppCompareRoutes(v27, v210, 0, v244, 2, 0);
          v187 = v224;
          if ( (int)v34 < v186 )
            v187 = 1;
          v224 = v187;
        }
        if ( *(_DWORD *)v47 == 1634496585 )
        {
          IppDereferenceLocalAddress(v47);
        }
        else if ( *(_DWORD *)v47 == 1701736521 )
        {
          IppDereferenceNeighbor(v47);
        }
        v12 = v217;
        v37 = v215;
        v35 = v210;
      }
      if ( *(_DWORD *)v36 == 1634496585 )
      {
        v48 = *(_QWORD *)(v36 + 32);
        *((_QWORD *)&v34 + 1) = (unsigned int)(*(_DWORD *)(v48 + 16)
                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)));
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v48 + DWORD2(v34)), 2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v36 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v36 + 4));
      }
      v230 = (_LIST_ENTRY **)v36;
      v244 = v27;
      v234 = v35;
      v251 = v37;
      goto LABEL_55;
    }
  }
  else if ( (v11 & 0xFFFFFFF) != 0 )
  {
    v163 = *(_QWORD *)(v27 + 48);
    if ( (int)v222 <= 1LL )
      v164 = *(_DWORD *)(v163 + 8);
    else
      v164 = (int)v222 < 14LL ? *(_DWORD *)(v163 + 4LL * (int)v222 + 760) & 0xFFFFFFF : **(_DWORD **)v163;
    if ( (v11 & 0xFFFFFFF) != v164 )
      goto LABEL_55;
  }
  if ( !*(_QWORD *)(v27 + 136) )
    v235 = 1;
  v38 = v249;
  v26 = v216;
  v39 = (_DWORD *)v219;
  *((_QWORD *)&v34 + 1) = (unsigned int)v223;
  v40 = v216;
  v213 = v249;
  v41 = v223;
  if ( !v219 )
    goto LABEL_38;
  v182 = IppCompareRoutes(v27, v35, v37, v216, v223, v249);
  if ( v182 > 0 )
  {
    if ( !v228 && v41 == 1 )
    {
      LODWORD(v34) = IppCompareRoutes(v27, v210, 0, v40, 2, 0);
      v26 = v228;
      if ( (int)v34 < v182 )
        v26 = 1LL;
      v228 = v26;
    }
    if ( *v39 == 1634496585 )
    {
      IppDereferenceLocalAddress(v39);
    }
    else if ( *v39 == 1701736521 )
    {
      IppDereferenceNeighbor(v39);
    }
    v12 = v217;
    v38 = v213;
    v37 = v215;
    v35 = v210;
LABEL_38:
    if ( *(_DWORD *)v36 == 1634496585 )
    {
      v42 = *(_QWORD *)(v36 + 32);
      *((_QWORD *)&v34 + 1) = (unsigned int)(*(_DWORD *)(v42 + 16)
                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)));
      v43 = (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v42 + DWORD2(v34)), 2uLL) & 1) == 0;
      v38 = v213;
      if ( !v43 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v36 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v36 + 4));
    }
    v44 = v27;
    v219 = v36;
    v216 = v27;
    v223 = v35;
    v249 = v37;
    goto LABEL_42;
  }
  v35 = v210;
  if ( !v228 && v210 == 1 )
  {
    LODWORD(v34) = IppCompareRoutes(v27, 2, 0, v40, v41, 0);
    v183 = v228;
    v35 = 1;
    if ( (int)v34 > v182 )
      v183 = 1;
    v228 = v183;
  }
  v12 = v217;
  v44 = v40;
  v38 = v213;
  v37 = v215;
LABEL_42:
  if ( !v212 )
  {
LABEL_43:
    v31 = v225;
    goto LABEL_44;
  }
  if ( v44 != v27 )
  {
    v13 = (unsigned __int16 *)v212;
    if ( (int)IppAddQualifiedRouteAndNextHop(v212, v27, v36, v35, v37) < 0 )
      goto LABEL_417;
    goto LABEL_481;
  }
  if ( !v40 )
    goto LABEL_43;
  v184 = (int)v39;
  v13 = (unsigned __int16 *)v212;
  LODWORD(v34) = IppAddQualifiedRouteAndNextHop(v212, v40, v184, v41, v38);
  if ( (v34 & 0x80000000) == 0LL )
  {
LABEL_481:
    v35 = v210;
    v37 = v215;
    goto LABEL_43;
  }
LABEL_417:
  v60 = v232;
  v57 = v230;
  NeighborWithoutTypeAtDpc = (_LIST_ENTRY **)v219;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v233 + 200)) + 1LL) << 6)
                                                  + v233
                                                  + 192));
LABEL_356:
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
  if ( v57 )
  {
    if ( *(_DWORD *)v57 == 1634496585 )
    {
      IppDereferenceLocalAddress(v57);
    }
    else if ( *(_DWORD *)v57 == 1701736521 )
    {
      IppDereferenceNeighbor(v57);
    }
  }
  if ( v60 )
  {
    if ( *(_DWORD *)v60 == 1634496585 )
    {
      IppDereferenceLocalAddress(v60);
    }
    else if ( *(_DWORD *)v60 == 1701736521 )
    {
      IppDereferenceNeighbor(v60);
    }
  }
  if ( v13 )
    *((_BYTE *)v13 + 20) |= 1u;
  return 3221225626LL;
}
