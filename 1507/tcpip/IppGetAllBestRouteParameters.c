/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C003AD84
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C003AC90 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C003AD10 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScope @ 0x1C0081858 (IppFindAddressInScope.c)
 *     IppFreeRoute @ 0x1C008CB24 (IppFreeRoute.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        IN6_ADDR *a,
        unsigned int a7,
        char *a8)
{
  volatile signed __int32 *v8; // r12
  int ThreadObjectCompartmentId; // edi
  volatile signed __int32 *v12; // r13
  KIRQL v13; // r14
  _QWORD **v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdi
  const IN6_ADDR *v17; // r14
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // r9d
  int v21; // r8d
  volatile signed __int32 v22; // eax
  _QWORD *v23; // rdi
  unsigned int v24; // ebx
  __int64 v25; // rsi
  volatile signed __int32 *v26; // rdi
  __int64 v27; // r8
  int Path; // esi
  __int64 v29; // rbx
  KIRQL v30; // al
  unsigned int LockArray_high; // r15d
  __int64 v32; // rdi
  __int64 v33; // rdi
  unsigned int v34; // eax
  __int64 v35; // r8
  char *v36; // r14
  __int64 v37; // r12
  _QWORD *v38; // r15
  __int64 v39; // rdi
  unsigned int v40; // eax
  __int64 v41; // rbx
  __int64 v42; // rbx
  _QWORD *v43; // rcx
  __int64 v44; // r12
  char v45; // al
  __int64 v46; // rbx
  __int64 v47; // rbx
  int v48; // ecx
  int *v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  int v52; // ebx
  __int64 v53; // rdi
  int v54; // edx
  _DWORD *v55; // rcx
  __int64 v56; // rsi
  unsigned int v57; // r12d
  unsigned int v58; // edi
  int v59; // r12d
  int v60; // edi
  int *v61; // r9
  unsigned int v62; // ecx
  __int64 v63; // rdx
  const void *v64; // rdx
  _QWORD *v65; // rdx
  __int64 v66; // r15
  const IN6_ADDR *v67; // rdi
  __int64 v68; // r12
  int v69; // ebx
  unsigned int v70; // r8d
  volatile signed __int32 *v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v75; // r15
  _QWORD *v76; // r12
  __int64 v77; // rdi
  unsigned int v78; // eax
  __int64 v79; // rbx
  __int64 v80; // rbx
  _QWORD *v81; // rcx
  __int64 v82; // r15
  char v83; // al
  __int64 v84; // rbx
  __int64 v85; // rbx
  __int128 v86; // xmm0
  __int128 *v87; // rax
  __int128 v88; // xmm0
  __int64 v89; // rax
  int v90; // ebx
  __int64 v91; // rdi
  int v92; // edx
  _DWORD *v93; // rcx
  __int64 v94; // rsi
  unsigned int v95; // edi
  unsigned int v96; // r15d
  unsigned int v97; // eax
  unsigned int v98; // edi
  int v99; // r15d
  int v100; // edi
  int *v101; // r9
  unsigned int v102; // ecx
  __int64 v103; // rdx
  const void *v104; // rdx
  _QWORD *v105; // rdx
  __int64 v106; // r15
  const IN6_ADDR *v107; // rdi
  __int64 v108; // r12
  int v109; // ebx
  unsigned int v110; // r8d
  unsigned int v111; // ebx
  KIRQL v112; // di
  KIRQL v113; // si
  _QWORD *i; // rdx
  BOOLEAN v115; // al
  int InterfaceScopeZoneInline; // eax
  int v117; // r8d
  int v118; // eax
  BOOLEAN v119; // al
  BOOLEAN v120; // al
  __int64 AddressInScope; // rax
  __int128 v122; // xmm0
  __int128 *v123; // rax
  __int128 v124; // xmm0
  __int64 v125; // rax
  unsigned int v126; // edi
  unsigned int v127; // eax
  int v128; // ecx
  int *v129; // rax
  int v130; // ecx
  __int64 v131; // rax
  __int64 *v132; // [rsp+38h] [rbp-D0h]
  __int64 *v133; // [rsp+40h] [rbp-C8h]
  __int64 *v134; // [rsp+48h] [rbp-C0h]
  char *v135; // [rsp+50h] [rbp-B8h]
  KIRQL NewIrql[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v137; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v138; // [rsp+68h] [rbp-A0h]
  __int64 v139; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v140; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v141[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v142; // [rsp+84h] [rbp-84h]
  __int64 v143; // [rsp+88h] [rbp-80h]
  __int64 v144; // [rsp+90h] [rbp-78h] BYREF
  __int64 v145; // [rsp+98h] [rbp-70h]
  __int64 v146; // [rsp+A0h] [rbp-68h]
  __int64 v147; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v148; // [rsp+B0h] [rbp-58h]
  int *v149; // [rsp+B8h] [rbp-50h] BYREF
  int *v150; // [rsp+C0h] [rbp-48h] BYREF
  int *v151; // [rsp+C8h] [rbp-40h] BYREF
  int *v152; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v153; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v154; // [rsp+E0h] [rbp-28h] BYREF
  char v155; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v156; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v157; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v158; // [rsp+110h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v160; // [rsp+140h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v161; // [rsp+158h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v162; // [rsp+170h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v163; // [rsp+188h] [rbp+80h] BYREF
  __int64 v165; // [rsp+1E8h] [rbp+E0h]
  __int64 v166; // [rsp+1E8h] [rbp+E0h]
  char v167; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v168; // [rsp+200h] [rbp+F8h] BYREF

  v168 = a4;
  v8 = 0LL;
  v145 = 0LL;
  ThreadObjectCompartmentId = a2;
  v144 = 0LL;
  v140 = 0LL;
  v12 = 0LL;
  v147 = 0LL;
  v137 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17936));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17928)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928), &v162);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17936));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v162);
  }
  v14 = (_QWORD **)(*(_QWORD *)(a1 + 17920)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17916) - 1)));
  v15 = *v14;
  if ( *v14 != v14 )
  {
    do
    {
      v8 = (volatile signed __int32 *)(v15 - 3);
      v148 = (volatile signed __int32 *)(v15 - 3);
      if ( *((_DWORD *)v15 - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v8 + 4);
        goto LABEL_8;
      }
      v15 = (_QWORD *)*v15;
    }
    while ( v15 != v14 );
    v8 = 0LL;
  }
  v148 = 0LL;
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
  KeLowerIrql(v13);
  if ( !v8 )
    return 3221226021LL;
  v16 = *((_QWORD *)v8 + 15);
  v17 = a;
  v18 = a7 >> 28;
  v19 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v16 + 168))(a);
  if ( v18 )
  {
    if ( v18 != v19 )
      goto LABEL_216;
    v21 = a7;
    v20 = 0xFFFFFFF;
  }
  else
  {
    v20 = 0xFFFFFFF;
    v21 = (v19 << 28) | a7 & 0xFFFFFFF;
    a7 = v21;
  }
  if ( (v21 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v21 & 0xFFFFFFF) != 0 )
      goto LABEL_216;
    v22 = *v8;
    goto LABEL_14;
  }
  if ( *(_WORD *)(v16 + 28) == 23 )
  {
    v115 = IN6_IS_ADDR_LOOPBACK(v17);
  }
  else
  {
    if ( v17->u.Byte[0] == 127 )
      goto LABEL_146;
    v115 = 0;
  }
  if ( v115 )
  {
LABEL_146:
    if ( (v21 & v20) != 0 )
      goto LABEL_216;
    v22 = *((_DWORD *)v8 + 3);
LABEL_14:
    a7 = v20 & (v21 ^ v22) ^ v21;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) )
  {
    if ( (unsigned __int8)IppCanonicalizeScopeId(v8, a3, &v168) )
    {
      AddressInScope = IppFindAddressInScope(v8, v168, a3);
      v145 = AddressInScope;
      if ( !AddressInScope )
        goto LABEL_175;
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v12 = *(volatile signed __int32 **)(AddressInScope + 8);
        _InterlockedIncrement(v12 + 36);
        if ( !v12 )
          goto LABEL_17;
        goto LABEL_150;
      }
    }
LABEL_216:
    Path = -1073741811;
    goto LABEL_70;
  }
  v23 = a5;
  if ( !a5 )
    goto LABEL_17;
  v113 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17952));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17944)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17952));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17944), &v157);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17952));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v157);
  }
  for ( i = *(_QWORD **)(a1 + 17960); i != (_QWORD *)(a1 + 17960); i = (_QWORD *)*i )
  {
    v12 = (volatile signed __int32 *)(i - 19);
    if ( *v23 == *(i - 17) )
    {
      _InterlockedIncrement(v12 + 36);
      goto LABEL_149;
    }
  }
  v12 = 0LL;
LABEL_149:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17952));
  KeLowerIrql(v113);
  if ( !v12 )
  {
LABEL_175:
    Path = -1073741275;
    goto LABEL_70;
  }
LABEL_150:
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v12, a7 >> 28);
  if ( (v117 & 0xFFFFFFF) != 0 )
  {
    if ( (v117 & 0xFFFFFFF) != InterfaceScopeZoneInline )
      goto LABEL_216;
  }
  else
  {
    a7 = (v117 ^ InterfaceScopeZoneInline) & 0xFFFFFFF ^ v117;
  }
LABEL_17:
  if ( !(*(unsigned int (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v8 + 15) + 176LL))(v17) )
    goto LABEL_125;
  v24 = a7;
  LODWORD(v25) = (_DWORD)v12;
  v26 = v12;
  if ( !(*(unsigned int (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v8 + 15) + 176LL))(v17) )
    goto LABEL_195;
  v27 = v145;
  if ( !v145 )
    goto LABEL_20;
  if ( *(_DWORD *)(v145 + 24) != 1 )
    goto LABEL_195;
  if ( !v12 )
  {
    v26 = *(volatile signed __int32 **)(v145 + 8);
    goto LABEL_20;
  }
  if ( v12 != *(volatile signed __int32 **)(v145 + 8) )
  {
LABEL_195:
    Path = -1073741305;
    goto LABEL_70;
  }
LABEL_20:
  if ( !v26 )
    goto LABEL_21;
  v118 = IppGetInterfaceScopeZoneInline(v26, v24 >> 28);
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    if ( (v24 & 0xFFFFFFF) != v118 )
      goto LABEL_195;
  }
  else
  {
    v24 ^= (v24 ^ v118) & 0xFFFFFFF;
  }
LABEL_21:
  if ( v27 )
    v25 = *(_QWORD *)(v27 + 8);
  v135 = (char *)&v140;
  v134 = 0LL;
  Path = IppFindOrCreatePath((_DWORD)v8, (_DWORD)v17, v24, v25, v27);
  if ( Path == -1073741275 )
    Path = -1073741252;
  if ( Path < 0 )
    goto LABEL_70;
  v29 = **(_QWORD **)(*(_QWORD *)v140 + 8LL) + 768LL;
  v30 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql[0] = v30;
  v32 = ((LockArray_high & *(_DWORD *)(v29 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v32 + v29));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v29) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v32 + v29));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v29, &v160);
    _InterlockedIncrement((volatile signed __int32 *)(v32 + v29));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v160);
  }
  v33 = *((_QWORD *)v140 + 28);
  if ( v33 )
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 32));
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v29 + 8)) + 1LL) << 6) + v29));
  KeLowerIrql(NewIrql[0]);
  v137 = v33;
  if ( v33 )
  {
    v34 = HIDWORD(KeGetPcr()[1].LockArray);
    v144 = *(_QWORD *)v140;
    v35 = *(_QWORD *)(v144 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v35 + *(_DWORD *)(v35 + 16) * (v34 % *(_DWORD *)(v35 + 20))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
    goto LABEL_33;
  }
LABEL_125:
  v111 = a7;
  v112 = KfRaiseIrql(2u);
  v135 = &v155;
  v134 = &v137;
  v133 = &v144;
  v132 = &v147;
  Path = IppFindNextHopAndSourceAtDpc((_DWORD)v8, (_DWORD)v12, (_DWORD)v17, v111, v145);
  KeLowerIrql(v112);
  if ( Path < 0 )
    goto LABEL_70;
LABEL_33:
  v36 = a8;
  if ( a8 )
  {
    if ( (int *)a1 == &Ipv4Global )
    {
      memset(a8, 0, 0x68uLL);
      v37 = v137;
      v138 = v137;
      if ( !v137 )
        goto LABEL_67;
      v38 = v36 + 48;
      *(_DWORD *)v36 = ***(_DWORD ***)(v137 + 48);
      v39 = **(_QWORD **)(v37 + 48) + 192LL;
      NewIrql[0] = KfRaiseIrql(2u);
      v40 = HIDWORD(KeGetPcr()[1].LockArray);
      v41 = (*(_DWORD *)(v39 + 8) & v40) + 1LL;
      v142 = v40;
      v42 = v41 << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v42 + v39));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v42 + v39));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &v158);
        _InterlockedIncrement((volatile signed __int32 *)(v42 + v39));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v158);
      }
      v43 = *(_QWORD **)(v37 + 48);
      v44 = v137;
      v146 = v137;
      v143 = *(_QWORD *)(*v43 + 120LL);
      v45 = *(_BYTE *)(v137 + 28);
      if ( v45 >= 0 )
      {
        Path = -1073741275;
      }
      else
      {
        Path = 0;
        if ( (v45 & 1) != 0 || (v46 = *(_QWORD *)(v137 + 136)) == 0 )
          v47 = v43[2];
        else
          v47 = *(_QWORD *)(*(_QWORD *)(v46 + 16) + 16LL);
        PtGetKey(v137, &v153, &v139);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, KIRQL *, __int64 *, __int64 *, __int64 *, char *, _DWORD))(v143 + 192))(
          v153,
          (unsigned __int16)v139,
          &v149,
          &v167,
          &v151,
          &NewIrql[3],
          v132,
          v133,
          v134,
          v135,
          *(_DWORD *)NewIrql);
        if ( (int *)v143 == &Ipv4Global )
        {
          v48 = *v149;
          v36[8] = v167;
          v49 = v151;
          *((_DWORD *)v36 + 1) = v48;
          v50 = *v49;
          v36[16] = NewIrql[3];
          v51 = v138;
          *((_DWORD *)v36 + 3) = v50;
          *((_QWORD *)v36 + 3) = *(_QWORD *)(*(_QWORD *)(v51 + 48) + 16LL);
          *((_QWORD *)v36 + 4) = v47;
          *((_DWORD *)v36 + 10) = *(_DWORD *)(v44 + 152);
        }
        else
        {
          v122 = *(_OWORD *)v149;
          v36[20] = v167;
          v123 = (__int128 *)v151;
          *(_OWORD *)(v36 + 4) = v122;
          v124 = *v123;
          v36[38] = NewIrql[3];
          v125 = v138;
          *(_OWORD *)(v36 + 22) = v124;
          *((_QWORD *)v36 + 5) = *(_QWORD *)(*(_QWORD *)(v125 + 48) + 16LL);
          *v38 = v47;
          *(_OWORD *)(v36 + 56) = *(_OWORD *)(v44 + 152);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v39 + 8) & v142) + 1LL) << 6) + v39));
      KeLowerIrql(NewIrql[0]);
      if ( Path < 0 )
      {
LABEL_67:
        v66 = v144;
        v67 = **(const IN6_ADDR ***)(v144 + 16);
        v165 = *(_QWORD *)(v144 + 8);
        v68 = *(_QWORD *)(*(_QWORD *)v165 + 120LL);
        v69 = 0;
        v70 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v68 + 168))(v67);
        if ( v70 == 14 )
        {
LABEL_68:
          *((_DWORD *)v36 + 23) = v69;
          *((_DWORD *)v36 + 24) = ***(_DWORD ***)(v66 + 16);
LABEL_69:
          v8 = v148;
          goto LABEL_70;
        }
        if ( *(_WORD *)(v68 + 28) == 23 )
        {
          v120 = IN6_IS_ADDR_LOOPBACK(v67);
        }
        else
        {
          if ( v67->u.Byte[0] == 127 )
            goto LABEL_68;
          v120 = 0;
        }
        if ( !v120 )
          v69 = IppGetInterfaceScopeZoneInline(v165, v70) & 0xFFFFFFF;
        goto LABEL_68;
      }
      v52 = -1;
      if ( v36 == (char *)-48LL )
      {
        v56 = v137;
LABEL_57:
        v61 = (int *)(v36 + 76);
        if ( v36 != (char *)-76LL )
        {
          *v61 = 0;
          v56 = v137;
          v62 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v137 + 96);
          if ( v62 != -1 )
            v52 = v62 >> 1;
          *v61 = v52;
          if ( (*(_BYTE *)(v44 + 28) & 1) != 0 )
          {
            v64 = **(const void ***)(*(_QWORD *)(v56 + 136) + 16LL);
          }
          else
          {
            v63 = *(_QWORD *)(v56 + 136);
            if ( v63 )
              v64 = (const void *)(v63 + 208);
            else
              v64 = (const void *)(v56 + 152);
          }
          memmove(v36 + 80, v64, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
        }
        v65 = v36 + 84;
        if ( v36 != (char *)-84LL )
        {
          *v65 = 0LL;
          *((_DWORD *)v36 + 22) = *(_DWORD *)(*(_QWORD *)(v138 + 48) + 8LL);
          *(_DWORD *)v65 = *(_DWORD *)(v56 + 40);
        }
        Path = 0;
        goto LABEL_67;
      }
      v53 = **(_QWORD **)(v138 + 48);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v53 + 192), &LockHandle);
      v54 = 0;
      if ( *(int *)(v53 + 200) >= 0 )
      {
        v55 = (_DWORD *)(v53 + 256);
        do
        {
          while ( *v55 )
            ;
          ++v54;
          v55 += 16;
        }
        while ( v54 <= *(_DWORD *)(v53 + 200) );
      }
      v56 = v137;
      if ( (*(_BYTE *)(v44 + 28) & 4) == 0 && (unsigned int)(*(_DWORD *)(v137 + 100) - 1) <= 0xFFFFFFFD )
      {
        v56 = v137;
        v126 = *(_DWORD *)(v137 + 104);
        v57 = *(_DWORD *)(v137 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v57 > 0x7FFFFFFF )
          v57 = 0;
        if ( v126 )
        {
          if ( v126 == -1 )
          {
            v58 = -1;
            goto LABEL_52;
          }
          v127 = *(_DWORD *)(v137 + 100) - v57;
          if ( v126 > v127 )
          {
            v58 = v126 - v127;
            goto LABEL_52;
          }
        }
        v58 = 0;
        goto LABEL_52;
      }
      v57 = *(_DWORD *)(v137 + 100);
      v58 = *(_DWORD *)(v137 + 104);
LABEL_52:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *v38 = 0LL;
      *((_QWORD *)v36 + 7) = 0LL;
      *((_QWORD *)v36 + 8) = 0LL;
      *((_DWORD *)v36 + 18) = 0;
      *(_BYTE *)v38 = *(_BYTE *)(v56 + 64);
      if ( v57 == -1 )
        v59 = -1;
      else
        v59 = v57 >> 1;
      *((_DWORD *)v36 + 13) = v59;
      if ( v58 == -1 )
        v60 = -1;
      else
        v60 = v58 >> 1;
      v44 = v146;
      *((_DWORD *)v36 + 14) = v60;
      *((_DWORD *)v36 + 15) = *(_DWORD *)(v56 + 108);
      *((_DWORD *)v36 + 16) = *(_DWORD *)(v56 + 112);
      v36[68] = *(_BYTE *)(v44 + 28) & 1;
      v36[69] = (*(_BYTE *)(v44 + 28) & 8) != 0;
      v36[74] = (*(_BYTE *)(v44 + 28) & 0x10) != 0;
      v36[70] = (*(_BYTE *)(v44 + 28) & 2) != 0;
      v36[71] = (*(_BYTE *)(v44 + 28) & 4) != 0;
      v36[72] = *(_BYTE *)(v56 + 29) & 1;
      v36[73] = (*(_BYTE *)(v56 + 29) & 2) != 0;
      goto LABEL_57;
    }
    memset(a8, 0, 0x98uLL);
    v75 = v137;
    v138 = v137;
    if ( !v137 )
      goto LABEL_123;
    v76 = v36 + 72;
    *(_DWORD *)v36 = ***(_DWORD ***)(v137 + 48);
    v77 = **(_QWORD **)(v75 + 48) + 192LL;
    NewIrql[0] = KfRaiseIrql(2u);
    v78 = HIDWORD(KeGetPcr()[1].LockArray);
    v79 = v78 & *(_DWORD *)(v77 + 8);
    v142 = v78;
    v80 = (v79 + 1) << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v80 + v77));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v77) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v80 + v77));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v77, &v161);
      _InterlockedIncrement((volatile signed __int32 *)(v80 + v77));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v161);
    }
    v81 = *(_QWORD **)(v75 + 48);
    v82 = v137;
    v146 = v137;
    v143 = *(_QWORD *)(*v81 + 120LL);
    v83 = *(_BYTE *)(v137 + 28);
    if ( v83 >= 0 )
    {
      Path = -1073741275;
    }
    else
    {
      Path = 0;
      if ( (v83 & 1) != 0 || (v84 = *(_QWORD *)(v137 + 136)) == 0 )
        v85 = v81[2];
      else
        v85 = *(_QWORD *)(*(_QWORD *)(v84 + 16) + 16LL);
      PtGetKey(v137, &v154, v141);
      (*(void (__fastcall **)(__int64, _QWORD, int **, KIRQL *, int **, KIRQL *, __int64 *, __int64 *, __int64 *, char *, _DWORD))(v143 + 192))(
        v154,
        v141[0],
        &v150,
        &NewIrql[2],
        &v152,
        &NewIrql[1],
        v132,
        v133,
        v134,
        v135,
        *(_DWORD *)NewIrql);
      if ( (int *)v143 == &Ipv4Global )
      {
        v128 = *v150;
        v36[8] = NewIrql[2];
        v129 = v152;
        *((_DWORD *)v36 + 1) = v128;
        v130 = *v129;
        v36[16] = NewIrql[1];
        v131 = v138;
        *((_DWORD *)v36 + 3) = v130;
        *((_QWORD *)v36 + 3) = *(_QWORD *)(*(_QWORD *)(v131 + 48) + 16LL);
        *((_QWORD *)v36 + 4) = v85;
        *((_DWORD *)v36 + 10) = *(_DWORD *)(v82 + 152);
      }
      else
      {
        v86 = *(_OWORD *)v150;
        v36[20] = NewIrql[2];
        v87 = (__int128 *)v152;
        *(_OWORD *)(v36 + 4) = v86;
        v88 = *v87;
        v36[38] = NewIrql[1];
        v89 = v138;
        *(_OWORD *)(v36 + 22) = v88;
        *((_QWORD *)v36 + 5) = *(_QWORD *)(*(_QWORD *)(v89 + 48) + 16LL);
        *((_QWORD *)v36 + 6) = v85;
        *(_OWORD *)(v36 + 56) = *(_OWORD *)(v82 + 152);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((v142 & *(_DWORD *)(v77 + 8)) + 1LL) << 6) + v77));
    KeLowerIrql(NewIrql[0]);
    if ( Path < 0 )
    {
LABEL_123:
      v106 = v144;
      v107 = **(const IN6_ADDR ***)(v144 + 16);
      v166 = *(_QWORD *)(v144 + 8);
      v108 = *(_QWORD *)(*(_QWORD *)v166 + 120LL);
      v109 = 0;
      v110 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v108 + 168))(v107);
      if ( v110 == 14 )
      {
LABEL_124:
        *((_DWORD *)v36 + 32) = v109;
        *(_OWORD *)(v36 + 132) = *(_OWORD *)**(_QWORD **)(v106 + 16);
        goto LABEL_69;
      }
      if ( *(_WORD *)(v108 + 28) == 23 )
      {
        v119 = IN6_IS_ADDR_LOOPBACK(v107);
      }
      else
      {
        if ( v107->u.Byte[0] == 127 )
          goto LABEL_124;
        v119 = 0;
      }
      if ( !v119 )
        v109 = IppGetInterfaceScopeZoneInline(v166, v110) & 0xFFFFFFF;
      goto LABEL_124;
    }
    v90 = -1;
    if ( v36 == (char *)-72LL )
    {
      v94 = v137;
LABEL_113:
      v101 = (int *)(v36 + 100);
      if ( v36 != (char *)-100LL )
      {
        *v101 = 0;
        v94 = v137;
        v102 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v137 + 96);
        if ( v102 != -1 )
          v90 = v102 >> 1;
        *v101 = v90;
        if ( (*(_BYTE *)(v82 + 28) & 1) != 0 )
        {
          v104 = **(const void ***)(*(_QWORD *)(v94 + 136) + 16LL);
        }
        else
        {
          v103 = *(_QWORD *)(v94 + 136);
          if ( v103 )
            v104 = (const void *)(v103 + 208);
          else
            v104 = (const void *)(v94 + 152);
        }
        memmove(v36 + 104, v104, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      }
      v105 = v36 + 120;
      if ( v36 != (char *)-120LL )
      {
        *v105 = 0LL;
        *((_DWORD *)v36 + 31) = *(_DWORD *)(*(_QWORD *)(v138 + 48) + 8LL);
        *(_DWORD *)v105 = *(_DWORD *)(v94 + 40);
      }
      Path = 0;
      goto LABEL_123;
    }
    v91 = **(_QWORD **)(v138 + 48);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v91 + 192), &v163);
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
    }
    v94 = v137;
    if ( (*(_BYTE *)(v82 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(v137 + 100) - 1) > 0xFFFFFFFD )
    {
      v96 = *(_DWORD *)(v137 + 100);
      v98 = *(_DWORD *)(v137 + 104);
    }
    else
    {
      v94 = v137;
      v95 = *(_DWORD *)(v137 + 104);
      v96 = *(_DWORD *)(v137 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v96 > 0x7FFFFFFF )
        v96 = 0;
      if ( !v95 )
        goto LABEL_211;
      if ( v95 == -1 )
      {
        v98 = -1;
        goto LABEL_108;
      }
      v97 = *(_DWORD *)(v137 + 100) - v96;
      if ( v95 > v97 )
        v98 = v95 - v97;
      else
LABEL_211:
        v98 = 0;
    }
LABEL_108:
    KeReleaseInStackQueuedSpinLock(&v163);
    *v76 = 0LL;
    *((_QWORD *)v36 + 10) = 0LL;
    *((_QWORD *)v36 + 11) = 0LL;
    *((_DWORD *)v36 + 24) = 0;
    *(_BYTE *)v76 = *(_BYTE *)(v94 + 64);
    if ( v96 == -1 )
      v99 = -1;
    else
      v99 = v96 >> 1;
    *((_DWORD *)v36 + 19) = v99;
    if ( v98 == -1 )
      v100 = -1;
    else
      v100 = v98 >> 1;
    v82 = v146;
    *((_DWORD *)v36 + 20) = v100;
    *((_DWORD *)v36 + 21) = *(_DWORD *)(v94 + 108);
    *((_DWORD *)v36 + 22) = *(_DWORD *)(v94 + 112);
    v36[92] = *(_BYTE *)(v82 + 28) & 1;
    v36[93] = (*(_BYTE *)(v82 + 28) & 8) != 0;
    v36[98] = (*(_BYTE *)(v82 + 28) & 0x10) != 0;
    v36[94] = (*(_BYTE *)(v82 + 28) & 2) != 0;
    v36[95] = (*(_BYTE *)(v82 + 28) & 4) != 0;
    v36[96] = *(_BYTE *)(v94 + 29) & 1;
    v36[97] = (*(_BYTE *)(v94 + 29) & 2) != 0;
    goto LABEL_113;
  }
LABEL_70:
  if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v8);
  if ( v145 )
    IppDereferenceLocalAddress(v145);
  if ( v12 && _InterlockedExchangeAdd(v12 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
  if ( v140 )
  {
    v71 = v140;
    v72 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *((_DWORD *)v140 + 37) = (v72 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v72) >> 1)) >> 8;
    if ( _InterlockedExchangeAdd(v71 + 36, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(v140);
  }
  if ( v137 )
  {
    v156 = v137;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v137 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v156);
  }
  if ( v144 )
    IppDereferenceLocalAddress(v144);
  v73 = v147;
  if ( v147 )
  {
    if ( *(_DWORD *)v147 == 1634496585 )
    {
      IppDereferenceLocalAddress(v147);
    }
    else if ( *(_DWORD *)v147 == 1701736521 )
    {
      if ( *(_DWORD *)(v147 + 4) == 2 && (*(_BYTE *)(v147 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v147 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v73 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v147, v73);
    }
  }
  return (unsigned int)Path;
}
