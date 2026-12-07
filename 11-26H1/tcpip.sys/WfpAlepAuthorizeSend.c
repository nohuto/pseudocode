/*
 * XREFs of WfpAlepAuthorizeSend
 * Callers:
 *     WfpAleAuthorizeSend
 * Callees:
 *     __security_check_cookie
 *     AleGetOriginalAppId
 *     AlepFillEdgeInterfaceRelatedFields
 *     Feature_1957067067__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     PplpLazyInitializeLookasideList
 *     WfpAleAcquirePeerInformation
 *     WfpAleClassify
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleInitializeAleEpoch
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleOptionalSetPeerInformation
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReleasePeerInformation
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpPoolAllocNonPaged
 *     WfpRaiseIrqlToDispatchLevel
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _OWORD *a12,
        __int16 a13,
        __int64 a14,
        int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        _DWORD *a25,
        _QWORD *a26,
        __int64 a27,
        __int64 a28,
        int *a29,
        __int64 a30)
{
  __int64 v30; // rdi
  void *v33; // r13
  PVOID v34; // r15
  char v35; // r12
  _DWORD *v36; // rbx
  __int64 inserted; // rdi
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  char *v41; // rbx
  KSPIN_LOCK v42; // rcx
  KSPIN_LOCK v43; // rcx
  KSPIN_LOCK v44; // rax
  void *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r12
  size_t v48; // r8
  __int16 v49; // dx
  __int64 v50; // rax
  _OWORD *v51; // rax
  int v52; // ecx
  __int64 v53; // r12
  __int16 v54; // cx
  __int16 v55; // cx
  __int64 v56; // rdx
  char v57; // cl
  int ProfileIdFromInterface; // eax
  __int64 v59; // r8
  unsigned int v60; // eax
  int v61; // ecx
  __int64 v62; // rcx
  __int16 v63; // r9
  int **v64; // rcx
  unsigned int *v65; // r8
  __int16 v66; // dx
  ULONG_PTR *v67; // rdx
  int v68; // r9d
  char v69; // r10
  __int64 v70; // rax
  __int64 v71; // r11
  int v72; // r8d
  int v73; // edx
  int v74; // ecx
  int v75; // eax
  int v76; // edx
  int v77; // ecx
  __int64 v78; // rdx
  bool v79; // zf
  int v80; // eax
  __int64 v81; // rcx
  KSPIN_LOCK v82; // rcx
  unsigned __int16 v83; // si
  __int64 v84; // rcx
  KSPIN_LOCK v85; // rax
  __int64 OriginalAppId; // rax
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // rcx
  void *v90; // rcx
  __int64 v91; // r11
  int v92; // r10d
  bool v93; // al
  bool v94; // si
  __int64 *v95; // rdx
  __int16 v96; // cx
  __int64 v97; // rdx
  __int64 v98; // rsi
  __int64 v99; // rax
  __int16 v100; // r9
  unsigned __int8 *v101; // r8
  __int16 v102; // dx
  __int64 v103; // rax
  __int64 v104; // rdx
  unsigned int v105; // eax
  unsigned int v106; // eax
  PVOID v107; // r8
  __int128 *v108; // rcx
  __int128 *v109; // rax
  __int128 v110; // xmm0
  __int64 v111; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v113; // r12d
  bool v114; // cf
  int v115; // eax
  __int64 v116; // rdx
  _BYTE *v117; // rcx
  __int64 v118; // r8
  __int64 v119; // rcx
  volatile signed __int32 *v120; // rax
  int v121; // ecx
  char v122; // r8
  __int64 *v123; // r9
  void *v124; // rcx
  char *v125; // rsi
  ULONG_PTR *v126; // rcx
  __int64 v127; // rax
  _BYTE *v128; // r14
  __int64 v129; // rsi
  char *v130; // rsi
  char *v131; // rbx
  __int64 v133; // [rsp+20h] [rbp-120h]
  _DWORD *v134; // [rsp+20h] [rbp-120h]
  _DWORD *v135; // [rsp+28h] [rbp-118h]
  char v136; // [rsp+C0h] [rbp-80h] BYREF
  char v137; // [rsp+C1h] [rbp-7Fh]
  char v138; // [rsp+C2h] [rbp-7Eh]
  char v139; // [rsp+C3h] [rbp-7Dh]
  KIRQL v140; // [rsp+C4h] [rbp-7Ch]
  __int16 v141; // [rsp+C6h] [rbp-7Ah]
  __int16 v142; // [rsp+C8h] [rbp-78h]
  __int16 v143; // [rsp+CAh] [rbp-76h]
  __int16 v144; // [rsp+CCh] [rbp-74h]
  __int64 v145; // [rsp+D0h] [rbp-70h] BYREF
  int v146; // [rsp+D8h] [rbp-68h] BYREF
  int v147; // [rsp+DCh] [rbp-64h]
  __int64 v148; // [rsp+E0h] [rbp-60h]
  PVOID Entry; // [rsp+E8h] [rbp-58h] BYREF
  int **v150; // [rsp+F0h] [rbp-50h]
  __int64 v151; // [rsp+F8h] [rbp-48h]
  __int64 v152; // [rsp+100h] [rbp-40h]
  __int64 v153; // [rsp+108h] [rbp-38h]
  __int64 v154; // [rsp+110h] [rbp-30h]
  PVOID P; // [rsp+118h] [rbp-28h]
  __int64 v156; // [rsp+120h] [rbp-20h] BYREF
  size_t Size[2]; // [rsp+128h] [rbp-18h] BYREF
  PVOID v158; // [rsp+138h] [rbp-8h]
  ULONG_PTR *v159; // [rsp+140h] [rbp+0h] BYREF
  __int64 v160; // [rsp+148h] [rbp+8h]
  __int64 v161; // [rsp+150h] [rbp+10h]
  void *v162; // [rsp+158h] [rbp+18h] BYREF
  void *v163; // [rsp+160h] [rbp+20h] BYREF
  __int64 v164; // [rsp+168h] [rbp+28h]
  __int64 v165; // [rsp+170h] [rbp+30h] BYREF
  void *v166; // [rsp+178h] [rbp+38h] BYREF
  __int64 v167; // [rsp+180h] [rbp+40h] BYREF
  KSPIN_LOCK v168; // [rsp+188h] [rbp+48h]
  _DWORD *v169; // [rsp+190h] [rbp+50h]
  __int64 v170; // [rsp+198h] [rbp+58h] BYREF
  __int64 v171; // [rsp+1A0h] [rbp+60h]
  __int64 v172; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v173; // [rsp+1B0h] [rbp+70h]
  __int64 v174; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v175; // [rsp+1C0h] [rbp+80h]
  __int128 v176; // [rsp+1C8h] [rbp+88h] BYREF
  __int128 v177; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v178; // [rsp+1E8h] [rbp+A8h]
  __int64 v179; // [rsp+1F0h] [rbp+B0h]
  int *v180; // [rsp+1F8h] [rbp+B8h]
  KSPIN_LOCK SpinLocka[59]; // [rsp+200h] [rbp+C0h] BYREF
  __int128 v182; // [rsp+3D8h] [rbp+298h] BYREF
  __int128 v183; // [rsp+3E8h] [rbp+2A8h] BYREF

  v30 = a18;
  v142 = a13;
  v33 = 0LL;
  v144 = a8;
  v34 = 0LL;
  v35 = 0;
  v152 = a11;
  v36 = 0LL;
  v161 = a14;
  v150 = a15;
  v138 = a17;
  v153 = a19;
  v154 = a22;
  v156 = a23;
  v160 = a24;
  v169 = a25;
  v148 = (__int64)a26;
  v164 = a27;
  *(_QWORD *)&v183 = a28;
  v180 = a29;
  v141 = a2;
  *(_QWORD *)&v182 = a30;
  v147 = a5;
  v151 = a6;
  LODWORD(v171) = 0;
  LODWORD(v173) = 0;
  LODWORD(v168) = 0;
  LODWORD(v175) = 0;
  v170 = 0LL;
  v172 = 0LL;
  v167 = 0LL;
  v174 = 0LL;
  v143 = a4;
  v179 = a18;
  v146 = 0;
  v163 = 0LL;
  Entry = 0LL;
  v177 = 0LL;
  v178 = 0LL;
  v136 = 0;
  *(_OWORD *)Size = 0LL;
  v145 = 0LL;
  v176 = 0LL;
  v140 = 0;
  v139 = 0;
  memset(SpinLocka, 0, sizeof(SpinLocka));
  v159 = 0LL;
  v165 = 0LL;
  *a26 = 0LL;
  P = 0LL;
  v166 = 0LL;
  v158 = 0LL;
  v162 = 0LL;
  if ( v138 && v30 && (!*(_DWORD *)(v30 + 464) || !*(_QWORD *)(v30 + 472)) )
  {
    v137 = 0;
    *v169 = 4097;
    inserted = -1073741790LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepAuthorizeSend",
        -1073741790);
    }
    goto LABEL_106;
  }
  KeInitializeSpinLock(SpinLocka);
  v38 = *((_DWORD *)SpinLock + 12);
  LODWORD(SpinLocka[1]) = 0;
  *(_OWORD *)&SpinLocka[2] = 0LL;
  if ( (v38 & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x10u);
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v140 = WfpRaiseIrqlToDispatchLevel();
    v139 = 1;
  }
  LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
  v40 = 9 * v39;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v40 + 32) )
  {
    v34 = (PVOID)*((_QWORD *)gPerProcessorContext + v40 + 3);
    v36 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v40 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v40 + 32) = 1;
    goto LABEL_28;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
  {
LABEL_20:
    v36 = 0LL;
    if ( v139 )
    {
      WfpLowerIrqlFromDispatchLevel(v140);
    }
    inserted = -1073741670LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepAuthorizeSend",
        -1073741670);
    }
    v137 = 0;
    goto LABEL_106;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v145) )
  {
    v41 = (char *)gIncomingValuesLookasideList
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v41[176] )
    {
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, (__int64)(v41 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v41 + 64), Entry);
    goto LABEL_20;
  }
  v34 = Entry;
  v36 = (_DWORD *)v145;
LABEL_28:
  memset(v34, 0, 0x2A0uLL);
  memset(v36, 0, 0x2A8uLL);
  *((_QWORD *)v36 + 79) = v36 + 156;
  *((_QWORD *)v36 + 78) = v36 + 156;
  v42 = SpinLock[60];
  LOWORD(v176) = v141;
  DWORD1(v176) = *a3;
  *((_QWORD *)&v176 + 1) = v34;
  v171 = *(_QWORD *)(v42 + 16);
  LODWORD(v170) = *(unsigned __int16 *)(v42 + 10);
  *((_DWORD *)v34 + 4 * a3[1]) = 12;
  *((_QWORD *)v34 + 2 * a3[1] + 1) = &v170;
  v43 = SpinLock[61];
  v168 = v43 + 224;
  LODWORD(v167) = *(_DWORD *)(v43 + 72);
  *((_DWORD *)v34 + 4 * a3[2]) = 16;
  *((_QWORD *)v34 + 2 * a3[2] + 1) = &v167;
  v44 = SpinLock[61];
  v45 = *(void **)(v44 + 280);
  if ( v45 )
  {
    if ( (*(_DWORD *)(v44 + 268) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x2000000u);
    }
  }
  else
  {
    v45 = &gAleNullSid;
  }
  *((_DWORD *)v34 + 4 * a3[41]) = 16;
  *((_QWORD *)v34 + 2 * a3[41] + 1) = &v167;
  *((_QWORD *)v36 + 70) = SpinLock;
  *((_DWORD *)v34 + 4 * a3[37]) = 13;
  *((_QWORD *)v34 + 2 * a3[37] + 1) = v45;
  v46 = *(_QWORD *)(SpinLock[61] + 144);
  if ( v46 )
  {
    v47 = *(_QWORD *)(*(_QWORD *)(v46 + 8) + 32LL);
    LODWORD(v145) = (unsigned __int16)(*(_WORD *)(v47 + 8) + 2);
    LODWORD(Size[0]) = v145 + 8;
    inserted = WfpPoolAllocNonPaged((unsigned int)(v145 + 8), 'cqfA', &Size[1]);
    if ( inserted )
    {
      v137 = 1;
      v35 = 0;
      goto LABEL_106;
    }
    memset((void *)Size[1], 0, LODWORD(Size[0]));
    v48 = (unsigned __int16)v145;
    *(_QWORD *)Size[1] = *(_QWORD *)v47;
    memmove((void *)(Size[1] + 8), *(const void **)(v47 + 16), v48);
    v30 = v179;
  }
  v49 = v143;
  v50 = 2LL * a3[38];
  Entry = 0LL;
  *((_DWORD *)v34 + 2 * v50) = 12;
  *((_QWORD *)v34 + 2 * a3[38] + 1) = Size;
  v51 = a12;
  *((_OWORD *)v34 + a3[3]) = *a7;
  *((_OWORD *)v34 + a3[7]) = *v51;
  v52 = v147;
  *((_DWORD *)v34 + 4 * a3[6]) = 1;
  *((_BYTE *)v34 + 16 * a3[6] + 8) = v52;
  if ( v49 == 2 )
  {
    if ( v52 != 1 )
    {
LABEL_37:
      v53 = 2LL;
      v54 = __ROR2__(v144, 8);
      *((_DWORD *)v34 + 4 * a3[5]) = 2;
      *((_WORD *)v34 + 8 * a3[5] + 4) = v54;
      v55 = __ROR2__(v142, 8);
      *((_DWORD *)v34 + 4 * a3[8]) = 2;
      *((_WORD *)v34 + 8 * a3[8] + 4) = v55;
      goto LABEL_38;
    }
  }
  else if ( v49 != 23 || v52 != 58 )
  {
    goto LABEL_37;
  }
  v53 = 2LL;
  v59 = v161;
  *((_DWORD *)v34 + 4 * a3[5]) = 2;
  *((_WORD *)v34 + 8 * a3[5] + 4) = *(unsigned __int8 *)(v59 + 4);
  *((_DWORD *)v34 + 4 * a3[8]) = 2;
  *((_WORD *)v34 + 8 * a3[8] + 4) = *(unsigned __int8 *)(v59 + 5);
  *((_DWORD *)v34 + 4 * a3[34]) = 2;
  *((_WORD *)v34 + 8 * a3[34] + 4) = *(unsigned __int8 *)(v59 + 4);
  v60 = *(unsigned __int8 *)(v59 + 4);
  if ( v49 == 2 )
  {
    if ( (unsigned __int8)v60 <= 0x12u )
    {
      v61 = 418049;
      if ( _bittest(&v61, v60) )
      {
        *v36 |= 0x8000000u;
        v36[50] = *(_DWORD *)v59;
      }
    }
  }
  else if ( (unsigned __int8)(v60 + 0x80) <= 1u )
  {
    *v36 |= 0x8000000u;
    v36[50] = *(_DWORD *)v59;
  }
LABEL_38:
  v56 = v151;
  *((_DWORD *)v34 + 4 * a3[4]) = 1;
  *((_BYTE *)v34 + 16 * a3[4] + 8) = a9;
  *((_DWORD *)v34 + 4 * a3[12]) = 4;
  *((_QWORD *)v34 + 2 * a3[12] + 1) = &a10;
  *((_DWORD *)v34 + 4 * a3[13]) = 3;
  *((_DWORD *)v34 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 12LL);
  *((_DWORD *)v34 + 4 * a3[14]) = 3;
  *((_DWORD *)v34 + 4 * a3[14] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 48LL) + 16LL);
  v57 = a20;
  *((_DWORD *)v34 + 4 * a3[11]) = 1;
  *((_BYTE *)v34 + 16 * a3[11] + 8) = v57;
  *((_DWORD *)v34 + 4 * a3[19]) = 3;
  *((_DWORD *)v34 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(v56 + 8) + 8LL);
  ProfileIdFromInterface = (int)v150;
  if ( v150 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v150, v56, v56, (char *)v154, 0LL);
    v56 = v151;
  }
  v62 = (__int64)v180;
  *v180 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v62,
    a3,
    0LL,
    0LL,
    (__int64)v150,
    v56,
    v154,
    0,
    a16,
    ProfileIdFromInterface,
    0,
    (__int64)v34);
  if ( *((_DWORD *)v34 + 4 * a3[31]) )
  {
    *(_DWORD *)v182 = *((_DWORD *)v34 + 4 * a3[31] + 2);
  }
  v63 = v142;
  v64 = v150 + 10;
  v65 = (unsigned int *)v152;
  v66 = v141;
  *((_DWORD *)v34 + 4 * a3[35]) = 4;
  *((_QWORD *)v34 + 2 * a3[35] + 1) = v64;
  if ( WfpAleFindPeerInformationForPeerName((__int64)SpinLock, v66, v65, v63, &v159) || (v67 = v159) == 0LL )
  {
    v68 = 0;
  }
  else
  {
    *((_DWORD *)v34 + 4 * a3[33]) = 12;
    *((_QWORD *)v34 + 2 * a3[33] + 1) = v67[8];
    v68 = *((unsigned __int8 *)v67 + 2);
  }
  v69 = v138;
  v137 = 1;
  if ( v138 && v30 )
  {
    v70 = v30;
    while ( *(_BYTE *)(v70 + 40) )
    {
      v70 = *(_QWORD *)(v70 + 48);
      if ( !v70 )
      {
        goto LABEL_60;
      }
    }
    OriginalAppId = AleGetOriginalAppId(v30);
    Entry = (PVOID)OriginalAppId;
    v71 = OriginalAppId;
    if ( OriginalAppId )
    {
      v173 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v172) = *(unsigned __int16 *)(OriginalAppId + 2);
      *((_DWORD *)v34 + 4 * a3[36]) = 12;
      *((_QWORD *)v34 + 2 * a3[36] + 1) = &v172;
      goto LABEL_62;
    }
  }
  else
  {
LABEL_60:
    v71 = 0LL;
  }
  *((_DWORD *)v34 + 4 * a3[36]) = 0;
LABEL_62:
  v72 = 0;
  *((_DWORD *)v34 + 4 * a3[16]) = 3;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v72 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
    {
      v72 = (2 * (SpinLock[25] & 1)) | 0x10000;
    }
  }
  v73 = v72 | 1;
  if ( !v69 )
  {
    v73 = v72;
  }
  v74 = v73 | 0x10;
  if ( (SpinLock[6] & 0x10) == 0 )
  {
    v74 = v73;
  }
  v75 = v74 | 0x4000;
  if ( !v68 )
  {
    v75 = v74;
  }
  v76 = v75 | 0x100000;
  if ( !v30 )
  {
    v76 = v75;
  }
  v77 = v76 | 0x200000;
  if ( !v71 )
  {
    v77 = v76;
  }
  v78 = v151;
  *((_DWORD *)v34 + 4 * a3[16] + 2) = v77;
  *((_DWORD *)v34 + 4 * a3[40]) = 3;
  *((_DWORD *)v34 + 4 * a3[40] + 2) = ***(_DWORD ***)(v78 + 8);
  v79 = *((_DWORD *)SpinLock + 170) == 1;
  *((_QWORD *)&v177 + 1) = 0LL;
  v178 = 0LL;
  *(_QWORD *)&v177 = SpinLocka;
  if ( v79 )
  {
    v36[1] |= 0x80000u;
  }
  *v36 |= 0x80u;
  *((_QWORD *)v36 + 1) = &v177;
  *v36 |= 0x20u;
  v80 = a21;
  *((_QWORD *)v36 + 8) = *(_QWORD *)(SpinLock[60] + 32);
  *v36 |= 0x400u;
  v36[11] = v80;
  *v36 |= 0x800u;
  v81 = v153;
  v36[20] = ***(_DWORD ***)(v78 + 8);
  *v36 |= 0x4000u;
  *((_QWORD *)v36 + 13) = v81;
  if ( v30 )
  {
    *v36 |= 0x20000000u;
    *((_QWORD *)v36 + 26) = v30 + 72;
    if ( *(_DWORD *)(v30 + 464) )
    {
      *v36 |= 0x10000000u;
      v36[51] = *(_DWORD *)(v30 + 464);
    }
  }
  v82 = SpinLock[60];
  v83 = v141;
  v175 = *(_QWORD *)(v82 + 16);
  LODWORD(v174) = *(unsigned __int16 *)(v82 + 10);
  *v36 |= 8u;
  *((_QWORD *)v36 + 6) = &v174;
  *v36 |= 0x10u;
  *((_QWORD *)v36 + 7) = *(_QWORD *)(SpinLock[61] + 64);
  *v36 |= 0x40000u;
  v36[35] = 0;
  WfpAleInitializeAleEpoch(v83, (__int64)(SpinLock + 45));
  if ( (SpinLock[6] & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x40u);
  }
  KfdGetLayerCacheEpoch(v83, (__int64)&v146);
  *v36 |= 0x8000u;
  v84 = v160;
  *((_QWORD *)v36 + 14) = *(_QWORD *)v160;
  if ( *(_QWORD *)(v84 + 48) )
  {
    *v36 |= 0x4000000u;
    *((_QWORD *)v36 + 24) = *(_QWORD *)(v84 + 48);
  }
  if ( *(_DWORD *)(v84 + 8) )
  {
    *v36 |= 0x20000u;
    v36[30] = *(_DWORD *)(v84 + 8);
  }
  if ( *(_QWORD *)(v84 + 16) )
  {
    *v36 |= 0x10000u;
    *((_QWORD *)v36 + 16) = *(_QWORD *)(v84 + 16);
    v36[34] = *(_DWORD *)(v84 + 24);
  }
  if ( *(_QWORD *)(v84 + 32) )
  {
    *v36 |= 0x800000u;
    *((_QWORD *)v36 + 18) = *(_QWORD *)(v84 + 32);
    v36[38] = *(_DWORD *)(v84 + 40);
  }
  LODWORD(SpinLocka[16]) = 1;
  WORD2(SpinLocka[16]) = 256;
  SpinLocka[17] = 0LL;
  SpinLocka[18] = 0LL;
  if ( !gAleDebugEnabled || WfpPoolAllocNonPaged(0x50uLL, 'refA', &SpinLocka[19]) )
  {
    v85 = 0xBADBADFABADBADFAuLL;
    SpinLocka[19] = 0xBADBADFABADBADFAuLL;
  }
  else
  {
    v85 = SpinLocka[19];
  }
  if ( gAleDebugEnabled && v85 != 0xBADBADFABADBADFAuLL )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v85 + 4));
  }
  *(_QWORD *)&v182 = &SpinLocka[16];
  LODWORD(SpinLocka[16]) = (LODWORD(SpinLocka[16]) + 4) ^ (LODWORD(SpinLocka[16]) ^ (LODWORD(SpinLocka[16]) + 4)) & 3;
  KfdAleInitializeFlowTable((__int64)&SpinLocka[9], 0LL);
  if ( !KfdAleAcquireFlowHandleForFlow((__int64)SpinLock, (__int64)SpinLocka, (__int64)&v165) )
  {
    *v36 |= 2u;
    *((_QWORD *)v36 + 4) = v165;
    if ( v30 )
    {
      *(_QWORD *)(v30 + 504) = v165;
    }
    KfdAleReleaseFlowHandleForFlow((__int64)SpinLock);
  }
  v87 = v156;
  *((_BYTE *)v36 + 592) = *(_BYTE *)(SpinLock[61] + 152);
  *(_OWORD *)(v36 + 150) = *(_OWORD *)(SpinLock[61] + 160);
  *((_QWORD *)v36 + 77) = *(_QWORD *)(SpinLock[61] + 176);
  *(_OWORD *)(v36 + 162) = *(_OWORD *)(SpinLock[61] + 192);
  v135 = v169;
  *(_OWORD *)(v36 + 166) = *(_OWORD *)(SpinLock[61] + 208);
  v88 = WfpAleClassify((unsigned __int16 *)&v176, (__int64)v36, v87, 0, &v136, v135);
  inserted = v88;
  if ( v136 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x8000u);
  }
  else if ( v88 )
  {
LABEL_105:
    v35 = v136;
    goto LABEL_106;
  }
  v91 = v151;
  v92 = 0;
  if ( (*((_DWORD *)SpinLock + 13) & 0x10) == 0 )
  {
    SpinLock[59] = v151;
  }
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    v121 = v36[72];
    if ( !v121 || v121 == 3 && v36[74] != 1 )
    {
      v122 = 2;
      LODWORD(v145) = 0;
      v123 = (__int64 *)&v183;
      v156 = *(_QWORD *)v161;
      if ( v143 == 2 )
      {
        v123 = &v145;
      }
      v183 = 0LL;
      if ( v36[88] )
      {
        v92 = v36[90];
      }
      if ( v121 )
      {
        v122 = 2;
        if ( v36[74] == 2 )
        {
          v122 = 10;
        }
      }
      LODWORD(v156) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v143,
                   v147,
                   v150,
                   v91,
                   v144,
                   v123,
                   0,
                   v138,
                   (__int64)&v156,
                   v83,
                   v146,
                   1,
                   v154,
                   0LL,
                   (__int64)SpinLocka,
                   v92,
                   0,
                   v122,
                   0,
                   (__int64)v36,
                   (PKSPIN_LOCK *)v148,
                   (_BYTE *)v164);
      if ( inserted )
      {
        goto LABEL_105;
      }
      if ( (*((_DWORD *)SpinLock + 12) & 0x80u) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x80u);
      }
    }
  }
  else
  {
    v93 = 0;
    v94 = 0;
    if ( v36[84] )
    {
      v92 = v36[86];
    }
    if ( v36[76] )
    {
      v93 = v36[78] == 1;
    }
    if ( v36[80] )
    {
      v94 = v36[82] == 1;
    }
    if ( v94 || v93 )
    {
      v95 = (__int64 *)&v182;
      v96 = 0;
      if ( v143 == 2 )
      {
        v95 = &v145;
      }
      LODWORD(v145) = 0;
      if ( !v94 )
      {
        v96 = v142;
      }
      v182 = 0LL;
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v143,
                   v147,
                   v150,
                   v91,
                   v144,
                   v95,
                   v96,
                   v138,
                   v161,
                   v141,
                   v146,
                   1,
                   v154,
                   0LL,
                   (__int64)SpinLocka,
                   0,
                   0,
                   1,
                   v94 + 1,
                   (__int64)v36,
                   (PKSPIN_LOCK *)v148,
                   (_BYTE *)v164);
      if ( inserted )
      {
        goto LABEL_105;
      }
      if ( (*((_DWORD *)SpinLock + 12) & 0x80u) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x80u);
      }
      if ( v94 && (*((_DWORD *)SpinLock + 13) & 0x40000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x40000u);
      }
    }
    else
    {
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v143,
                   v147,
                   v150,
                   v91,
                   v144,
                   (_DWORD *)v152,
                   v142,
                   v138,
                   v161,
                   v141,
                   v146,
                   1,
                   v154,
                   0LL,
                   (__int64)SpinLocka,
                   v92,
                   0,
                   1,
                   0,
                   (__int64)v36,
                   (PKSPIN_LOCK *)v148,
                   (_BYTE *)v164);
      if ( inserted )
      {
        goto LABEL_105;
      }
    }
    inserted = WfpAleOptionalSetPeerInformation(*(_QWORD *)v148, (__int64)v159);
    if ( inserted )
    {
      goto LABEL_105;
    }
    v97 = v148;
    if ( (*(_DWORD *)(*(_QWORD *)v148 + 48LL) & 0x4000) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v148 + 48LL) & 0x8000) == 0 )
      {
        v98 = *(_QWORD *)v148;
        v99 = v153;
        v100 = v142;
        v101 = (unsigned __int8 *)v152;
        v102 = v143;
        *(_QWORD *)(v153 + 16) = *(_QWORD *)v148;
        *(_QWORD *)(v98 + 288) = *(_QWORD *)(v99 + 64);
        if ( !WfpAleAcquirePeerInformation((_LIST_ENTRY *)SpinLock, v102, v101, v100, (ULONG_PTR **)(v98 + 256)) )
        {
          _InterlockedOr((volatile signed __int32 *)(v98 + 48), 0x10000u);
        }
        v103 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v163);
        v33 = v163;
        inserted = v103;
        if ( v103 )
        {
          goto LABEL_105;
        }
        memset(v163, 0, 0x150uLL);
        v104 = v160;
        v105 = *(_DWORD *)(v160 + 24);
        if ( v105 )
        {
          inserted = WfpPoolAllocNonPaged(v105, 'UelA', &v166);
          P = v166;
          if ( inserted )
          {
            goto LABEL_105;
          }
          v104 = v160;
        }
        v106 = *(_DWORD *)(v104 + 40);
        if ( v106 )
        {
          inserted = WfpPoolAllocNonPaged(v106, 'UelA', &v162);
          if ( inserted )
          {
            v158 = v162;
            goto LABEL_105;
          }
          v107 = v162;
          v104 = v160;
        }
        else
        {
          v107 = v158;
        }
        v108 = (__int128 *)v153;
        v109 = (__int128 *)v33;
        do
        {
          v109 += 8;
          v110 = *v108;
          v108 += 8;
          *(v109 - 8) = v110;
          *(v109 - 7) = *(v108 - 7);
          *(v109 - 6) = *(v108 - 6);
          *(v109 - 5) = *(v108 - 5);
          *(v109 - 4) = *(v108 - 4);
          *(v109 - 3) = *(v108 - 3);
          *(v109 - 2) = *(v108 - 2);
          *(v109 - 1) = *(v108 - 1);
          --v53;
        }
        while ( v53 );
        *v109 = *v108;
        v109[1] = v108[1];
        v109[2] = v108[2];
        v109[3] = v108[3];
        v109[4] = v108[4];
        *((_QWORD *)v33 + 35) = v156;
        *((_QWORD *)v33 + 36) = P;
        *((_DWORD *)v33 + 74) = *(_DWORD *)(v104 + 24);
        *((_QWORD *)v33 + 38) = v107;
        *((_DWORD *)v33 + 78) = *(_DWORD *)(v104 + 40);
        v111 = *((_QWORD *)v33 + 35);
        v158 = 0LL;
        P = 0LL;
        NetioReferenceNetBufferList(v111);
        if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_1957067067__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
        }
        v134 = (_DWORD *)v152;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v113 = *(_DWORD *)(v98 + 48);
          _InterlockedOr((volatile signed __int32 *)(v98 + 48), 0x8000u);
          inserted = WfpAleSecureSocketAdd(
                       v98,
                       *(_WORD *)(v98 + 60),
                       (__int64)WfpAlepAuthorizeSendSecureCompletion,
                       (__int64)v33,
                       v134);
          if ( inserted )
          {
            v114 = (v113 & 0x8000) != 0;
            v35 = v136;
            if ( !v114 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v98 + 48), 0xFFFF7FFF);
            }
            goto LABEL_106;
          }
        }
        else
        {
          inserted = WfpAleSecureSocketAdd(
                       v98,
                       *(_WORD *)(v98 + 60),
                       (__int64)WfpAlepAuthorizeSendSecureCompletion,
                       (__int64)v33,
                       (_DWORD *)v152);
          if ( inserted )
          {
            goto LABEL_105;
          }
        }
        v33 = 0LL;
        if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
        {
          v115 = Feature_1957067067__private_featureState & 1;
        }
        else
        {
          v115 = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
        }
        v116 = v148;
        if ( !v115 )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v148 + 48LL), 0x8000u);
        }
        v117 = (_BYTE *)v183;
        *(_BYTE *)(v153 + 81) = 1;
        v136 = 1;
        *v117 = 1;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v116 + 48LL), 0x100000u);
        goto LABEL_182;
      }
    }
    else if ( !v136 )
    {
      v118 = v153;
      v119 = *(_QWORD *)v148;
      _InterlockedIncrement(*(volatile signed __int32 **)(v153 + 48));
      v120 = *(volatile signed __int32 **)(v118 + 64);
      *(_QWORD *)(v119 + 288) = v120;
      _InterlockedIncrement(v120);
    }
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v97 + 48LL), 0x100000u);
  }
LABEL_182:
  if ( !*(_QWORD *)v148 )
  {
    goto LABEL_105;
  }
  v35 = v136;
  if ( Entry )
  {
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v148 + 52LL), 0x10000u);
  }
LABEL_106:
  if ( Size[1] )
  {
    ExFreePoolWithTag((PVOID)Size[1], 0);
    Size[1] = 0LL;
    LODWORD(Size[0]) = 0;
  }
  if ( v33 )
  {
    v89 = *((_QWORD *)v33 + 35);
    if ( v89 )
    {
      NetioDereferenceNetBufferList(v89, 0LL);
    }
    v90 = (void *)*((_QWORD *)v33 + 36);
    if ( v90 )
    {
      ExFreePoolWithTag(v90, 0);
      *((_QWORD *)v33 + 36) = 0xBADBADFABADBADFAuLL;
    }
    v124 = (void *)*((_QWORD *)v33 + 38);
    if ( v124 )
    {
      ExFreePoolWithTag(v124, 0);
      *((_QWORD *)v33 + 38) = 0xBADBADFABADBADFAuLL;
    }
    v125 = (char *)authorizeContextPPLookasideList
         + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v125[176] )
    {
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, (__int64)(v125 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v125 + 64), v33);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v158 )
  {
    ExFreePoolWithTag(v158, 0);
  }
  v126 = v159;
  if ( v159 )
  {
    if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
    {
      WfpAleReleasePeerInformation((__int64)v159);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v159 + 6, 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((__int64)v126);
    }
  }
  if ( SpinLocka[31] )
  {
    WfpAlepFreePeerTokenInformation((void **)&SpinLocka[31]);
  }
  if ( SpinLocka[12] )
  {
    KfdAleNotifyFlowDeletion((__int64)&SpinLocka[9]);
  }
  HIDWORD(v127) = 0;
  if ( v35 )
  {
    inserted = 259LL;
  }
  if ( v137 )
  {
    LODWORD(v127) = HIDWORD(KeGetPcr()[1].LockArray);
    v128 = gPerProcessorContext;
    v129 = 9 * v127;
    KfdReleaseTerminatingFilters((__int64)(v36 + 156));
    if ( v34 == *(PVOID *)&v128[8 * v129 + 24] )
    {
      v128[8 * v129 + 32] = 0;
    }
    else
    {
      v130 = (char *)gMetadataLookasideList
           + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v130[176] )
      {
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, (__int64)(v130 + 64));
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v130 + 64), v36);
      v131 = (char *)gIncomingValuesLookasideList
           + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v131[176] )
      {
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, (__int64)(v131 + 64));
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v131 + 64), v34);
    }
    if ( v139 )
    {
      WfpLowerIrqlFromDispatchLevel(v140);
    }
  }
  if ( inserted
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v133) = inserted;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAlepAuthorizeSend",
      v133);
  }
  return inserted;
}
