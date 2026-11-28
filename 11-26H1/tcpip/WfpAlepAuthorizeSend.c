/*
 * XREFs of WfpAlepAuthorizeSend @ 0x140142F40
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 * Callees:
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     WfpAleOptionalSetPeerInformation @ 0x1400422A0 (WfpAleOptionalSetPeerInformation.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1400C9494 (WfpAlepFreePeerTokenInformation.c)
 *     AleGetOriginalAppId @ 0x1400EA8E8 (AleGetOriginalAppId.c)
 *     WfpAlepFreePeerInformation @ 0x1400ED780 (WfpAlepFreePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x140151C90 (WfpAleReleasePeerInformation.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     Feature_1957067067__private_IsEnabledDeviceUsageNoInline @ 0x14017838C (Feature_1957067067__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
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
  __int128 *v33; // r13
  PVOID v34; // r15
  unsigned __int8 v35; // r12
  _DWORD *v36; // rbx
  __int64 v37; // rdx
  __int64 inserted; // rdi
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  char *v42; // rbx
  KSPIN_LOCK v43; // rcx
  KSPIN_LOCK v44; // rcx
  KSPIN_LOCK v45; // rax
  void *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r12
  size_t v49; // r8
  unsigned __int16 v50; // dx
  __int64 v51; // rax
  _OWORD *v52; // rax
  int v53; // ecx
  __int64 v54; // r12
  __int16 v55; // cx
  __int16 v56; // cx
  __int64 v57; // rdx
  char v58; // cl
  int ProfileIdFromInterface; // eax
  __int64 v60; // r8
  unsigned int v61; // eax
  int v62; // ecx
  __int64 v63; // rcx
  int v64; // r9d
  int **v65; // rcx
  __int64 v66; // r8
  unsigned __int16 v67; // dx
  __int64 v68; // rdx
  int v69; // r9d
  char v70; // r10
  __int64 v71; // rax
  __int64 v72; // r11
  int v73; // r8d
  int v74; // edx
  int v75; // ecx
  int v76; // eax
  int v77; // edx
  int v78; // ecx
  __int64 v79; // rdx
  bool v80; // zf
  int v81; // eax
  __int64 v82; // rcx
  KSPIN_LOCK v83; // rcx
  unsigned __int16 v84; // si
  __int64 v85; // rcx
  KSPIN_LOCK v86; // rax
  __int64 OriginalAppId; // rax
  __int64 v88; // r8
  __int64 v89; // rax
  __int64 v90; // rcx
  void *v91; // rcx
  __int64 v92; // r11
  unsigned int v93; // r10d
  bool v94; // al
  bool v95; // si
  __int64 *v96; // rdx
  __int16 v97; // cx
  __int64 v98; // rsi
  __int64 v99; // rax
  unsigned __int16 v100; // r9
  __int64 v101; // r8
  unsigned __int16 v102; // dx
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
  _BYTE *v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rcx
  volatile signed __int32 *v119; // rax
  int v120; // ecx
  char v121; // r8
  __int64 *v122; // r9
  void *v123; // rcx
  char *v124; // rsi
  __int64 v125; // rcx
  __int64 v126; // rax
  _BYTE *v127; // r14
  __int64 v128; // rsi
  char *v129; // rsi
  char *v130; // rbx
  __int64 v132; // [rsp+20h] [rbp-120h]
  __int64 v133; // [rsp+20h] [rbp-120h]
  _DWORD *v134; // [rsp+28h] [rbp-118h]
  unsigned __int8 v135; // [rsp+C0h] [rbp-80h] BYREF
  char v136; // [rsp+C1h] [rbp-7Fh]
  char v137; // [rsp+C2h] [rbp-7Eh]
  char v138; // [rsp+C3h] [rbp-7Dh]
  KIRQL v139; // [rsp+C4h] [rbp-7Ch]
  unsigned __int16 v140; // [rsp+C6h] [rbp-7Ah]
  __int16 v141; // [rsp+C8h] [rbp-78h]
  unsigned __int16 v142; // [rsp+CAh] [rbp-76h]
  __int16 v143; // [rsp+CCh] [rbp-74h]
  __int64 v144; // [rsp+D0h] [rbp-70h] BYREF
  int v145; // [rsp+D8h] [rbp-68h] BYREF
  int v146; // [rsp+DCh] [rbp-64h]
  __int64 v147; // [rsp+E0h] [rbp-60h]
  PVOID Entry; // [rsp+E8h] [rbp-58h] BYREF
  int **v149; // [rsp+F0h] [rbp-50h]
  __int64 v150; // [rsp+F8h] [rbp-48h]
  __int64 v151; // [rsp+100h] [rbp-40h]
  __int64 v152; // [rsp+108h] [rbp-38h]
  __int64 v153; // [rsp+110h] [rbp-30h]
  PVOID P; // [rsp+118h] [rbp-28h]
  __int64 v155; // [rsp+120h] [rbp-20h] BYREF
  size_t Size[2]; // [rsp+128h] [rbp-18h] BYREF
  PVOID v157; // [rsp+138h] [rbp-8h]
  __int64 v158; // [rsp+140h] [rbp+0h] BYREF
  __int64 v159; // [rsp+148h] [rbp+8h]
  __int64 v160; // [rsp+150h] [rbp+10h]
  void *v161; // [rsp+158h] [rbp+18h] BYREF
  void *v162; // [rsp+160h] [rbp+20h] BYREF
  __int64 v163; // [rsp+168h] [rbp+28h]
  __int64 v164; // [rsp+170h] [rbp+30h] BYREF
  void *v165; // [rsp+178h] [rbp+38h] BYREF
  __int64 v166; // [rsp+180h] [rbp+40h] BYREF
  KSPIN_LOCK v167; // [rsp+188h] [rbp+48h]
  _DWORD *v168; // [rsp+190h] [rbp+50h]
  __int64 v169; // [rsp+198h] [rbp+58h] BYREF
  __int64 v170; // [rsp+1A0h] [rbp+60h]
  __int64 v171; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v172; // [rsp+1B0h] [rbp+70h]
  __int64 v173; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v174; // [rsp+1C0h] [rbp+80h]
  __int128 v175; // [rsp+1C8h] [rbp+88h] BYREF
  __int128 v176; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v177; // [rsp+1E8h] [rbp+A8h]
  __int64 v178; // [rsp+1F0h] [rbp+B0h]
  int *v179; // [rsp+1F8h] [rbp+B8h]
  KSPIN_LOCK SpinLocka[59]; // [rsp+200h] [rbp+C0h] BYREF
  __int128 v181; // [rsp+3D8h] [rbp+298h] BYREF
  __int128 v182; // [rsp+3E8h] [rbp+2A8h] BYREF

  v30 = a18;
  v141 = a13;
  v33 = 0LL;
  v143 = a8;
  v34 = 0LL;
  v35 = 0;
  v151 = a11;
  v36 = 0LL;
  v160 = a14;
  v149 = a15;
  v137 = a17;
  v152 = a19;
  v153 = a22;
  v155 = a23;
  v159 = a24;
  v168 = a25;
  v147 = (__int64)a26;
  v163 = a27;
  *(_QWORD *)&v182 = a28;
  v179 = a29;
  v140 = a2;
  *(_QWORD *)&v181 = a30;
  v146 = a5;
  v150 = a6;
  LODWORD(v170) = 0;
  LODWORD(v172) = 0;
  LODWORD(v167) = 0;
  LODWORD(v174) = 0;
  v169 = 0LL;
  v171 = 0LL;
  v166 = 0LL;
  v173 = 0LL;
  v142 = a4;
  v178 = a18;
  v145 = 0;
  v162 = 0LL;
  Entry = 0LL;
  v176 = 0LL;
  v177 = 0LL;
  v135 = 0;
  *(_OWORD *)Size = 0LL;
  v144 = 0LL;
  v175 = 0LL;
  v139 = 0;
  v138 = 0;
  memset(SpinLocka, 0, sizeof(SpinLocka));
  v37 = (__int64)&WPP_GLOBAL_Control;
  v158 = 0LL;
  v164 = 0LL;
  *a26 = 0LL;
  P = 0LL;
  v165 = 0LL;
  v157 = 0LL;
  v161 = 0LL;
  if ( v137 && v30 && (!*(_DWORD *)(v30 + 464) || !*(_QWORD *)(v30 + 472)) )
  {
    v136 = 0;
    *v168 = 4097;
    inserted = -1073741790LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepAuthorizeSend",
        -1073741790);
    }
    goto LABEL_106;
  }
  KeInitializeSpinLock(SpinLocka);
  v39 = *((_DWORD *)SpinLock + 12);
  LODWORD(SpinLocka[1]) = 0;
  *(_OWORD *)&SpinLocka[2] = 0LL;
  if ( (v39 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x10u);
  if ( KeGetCurrentIrql() < 2u )
  {
    v139 = WfpRaiseIrqlToDispatchLevel();
    v138 = 1;
  }
  LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = 9 * v40;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
  {
    v34 = (PVOID)*((_QWORD *)gPerProcessorContext + v41 + 3);
    v36 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v41 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
    goto LABEL_28;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
  {
LABEL_20:
    v36 = 0LL;
    if ( v138 )
      WfpLowerIrqlFromDispatchLevel(v139);
    inserted = -1073741670LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepAuthorizeSend",
        -1073741670);
    }
    v136 = 0;
    goto LABEL_106;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v144) )
  {
    v42 = (char *)gIncomingValuesLookasideList
        + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v42[176] )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, (__int64)(v42 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v42 + 64), Entry);
    goto LABEL_20;
  }
  v34 = Entry;
  v36 = (_DWORD *)v144;
LABEL_28:
  memset(v34, 0, 0x2A0uLL);
  memset(v36, 0, 0x2A8uLL);
  *((_QWORD *)v36 + 79) = v36 + 156;
  *((_QWORD *)v36 + 78) = v36 + 156;
  v43 = SpinLock[60];
  LOWORD(v175) = v140;
  DWORD1(v175) = *a3;
  *((_QWORD *)&v175 + 1) = v34;
  v170 = *(_QWORD *)(v43 + 16);
  LODWORD(v169) = *(unsigned __int16 *)(v43 + 10);
  *((_DWORD *)v34 + 4 * a3[1]) = 12;
  *((_QWORD *)v34 + 2 * a3[1] + 1) = &v169;
  v44 = SpinLock[61];
  v167 = v44 + 224;
  LODWORD(v166) = *(_DWORD *)(v44 + 72);
  *((_DWORD *)v34 + 4 * a3[2]) = 16;
  *((_QWORD *)v34 + 2 * a3[2] + 1) = &v166;
  v45 = SpinLock[61];
  v46 = *(void **)(v45 + 280);
  if ( v46 )
  {
    if ( (*(_DWORD *)(v45 + 268) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x2000000u);
  }
  else
  {
    v46 = &gAleNullSid;
  }
  *((_DWORD *)v34 + 4 * a3[41]) = 16;
  *((_QWORD *)v34 + 2 * a3[41] + 1) = &v166;
  *((_QWORD *)v36 + 70) = SpinLock;
  *((_DWORD *)v34 + 4 * a3[37]) = 13;
  *((_QWORD *)v34 + 2 * a3[37] + 1) = v46;
  v47 = *(_QWORD *)(SpinLock[61] + 144);
  if ( v47 )
  {
    v48 = *(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL);
    LODWORD(v144) = (unsigned __int16)(*(_WORD *)(v48 + 8) + 2);
    LODWORD(Size[0]) = v144 + 8;
    inserted = WfpPoolAllocNonPaged((unsigned int)(v144 + 8), 0x63716641u, (__int64 *)&Size[1]);
    if ( inserted )
    {
      v136 = 1;
      v35 = 0;
      goto LABEL_106;
    }
    memset((void *)Size[1], 0, LODWORD(Size[0]));
    v49 = (unsigned __int16)v144;
    *(_QWORD *)Size[1] = *(_QWORD *)v48;
    memmove((void *)(Size[1] + 8), *(const void **)(v48 + 16), v49);
    v30 = v178;
  }
  v50 = v142;
  v51 = 2LL * a3[38];
  Entry = 0LL;
  *((_DWORD *)v34 + 2 * v51) = 12;
  *((_QWORD *)v34 + 2 * a3[38] + 1) = Size;
  v52 = a12;
  *((_OWORD *)v34 + a3[3]) = *a7;
  *((_OWORD *)v34 + a3[7]) = *v52;
  v53 = v146;
  *((_DWORD *)v34 + 4 * a3[6]) = 1;
  *((_BYTE *)v34 + 16 * a3[6] + 8) = v53;
  if ( v50 == 2 )
  {
    if ( v53 != 1 )
    {
LABEL_37:
      v54 = 2LL;
      v55 = __ROR2__(v143, 8);
      *((_DWORD *)v34 + 4 * a3[5]) = 2;
      *((_WORD *)v34 + 8 * a3[5] + 4) = v55;
      v56 = __ROR2__(v141, 8);
      *((_DWORD *)v34 + 4 * a3[8]) = 2;
      *((_WORD *)v34 + 8 * a3[8] + 4) = v56;
      goto LABEL_38;
    }
  }
  else if ( v50 != 23 || v53 != 58 )
  {
    goto LABEL_37;
  }
  v54 = 2LL;
  v60 = v160;
  *((_DWORD *)v34 + 4 * a3[5]) = 2;
  *((_WORD *)v34 + 8 * a3[5] + 4) = *(unsigned __int8 *)(v60 + 4);
  *((_DWORD *)v34 + 4 * a3[8]) = 2;
  *((_WORD *)v34 + 8 * a3[8] + 4) = *(unsigned __int8 *)(v60 + 5);
  *((_DWORD *)v34 + 4 * a3[34]) = 2;
  *((_WORD *)v34 + 8 * a3[34] + 4) = *(unsigned __int8 *)(v60 + 4);
  v61 = *(unsigned __int8 *)(v60 + 4);
  if ( v50 == 2 )
  {
    if ( (unsigned __int8)v61 <= 0x12u )
    {
      v62 = 418049;
      if ( _bittest(&v62, v61) )
      {
        *v36 |= 0x8000000u;
        v36[50] = *(_DWORD *)v60;
      }
    }
  }
  else if ( (unsigned __int8)(v61 + 0x80) <= 1u )
  {
    *v36 |= 0x8000000u;
    v36[50] = *(_DWORD *)v60;
  }
LABEL_38:
  v57 = v150;
  *((_DWORD *)v34 + 4 * a3[4]) = 1;
  *((_BYTE *)v34 + 16 * a3[4] + 8) = a9;
  *((_DWORD *)v34 + 4 * a3[12]) = 4;
  *((_QWORD *)v34 + 2 * a3[12] + 1) = &a10;
  *((_DWORD *)v34 + 4 * a3[13]) = 3;
  *((_DWORD *)v34 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 48LL) + 12LL);
  *((_DWORD *)v34 + 4 * a3[14]) = 3;
  *((_DWORD *)v34 + 4 * a3[14] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 48LL) + 16LL);
  v58 = a20;
  *((_DWORD *)v34 + 4 * a3[11]) = 1;
  *((_BYTE *)v34 + 16 * a3[11] + 8) = v58;
  *((_DWORD *)v34 + 4 * a3[19]) = 3;
  *((_DWORD *)v34 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(v57 + 8) + 8LL);
  ProfileIdFromInterface = (int)v149;
  if ( v149 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v149, v57, v57, (void *)v153, 0LL);
    v57 = v150;
  }
  v63 = (__int64)v179;
  *v179 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v63,
    a3,
    0LL,
    0LL,
    (__int64)v149,
    v57,
    (void *)v153,
    0,
    a16,
    ProfileIdFromInterface,
    0,
    (__int64)v34);
  if ( *((_DWORD *)v34 + 4 * a3[31]) )
    *(_DWORD *)v181 = *((_DWORD *)v34 + 4 * a3[31] + 2);
  v64 = (unsigned __int16)v141;
  v65 = v149 + 10;
  v66 = v151;
  v67 = v140;
  *((_DWORD *)v34 + 4 * a3[35]) = 4;
  *((_QWORD *)v34 + 2 * a3[35] + 1) = v65;
  if ( WfpAleFindPeerInformationForPeerName((__int64)SpinLock, v67, v66, v64, &v158) || (v68 = v158) == 0 )
  {
    v69 = 0;
  }
  else
  {
    *((_DWORD *)v34 + 4 * a3[33]) = 12;
    *((_QWORD *)v34 + 2 * a3[33] + 1) = *(_QWORD *)(v68 + 64);
    v69 = *(unsigned __int8 *)(v68 + 2);
  }
  v70 = v137;
  v136 = 1;
  if ( v137 && v30 )
  {
    v71 = v30;
    while ( *(_BYTE *)(v71 + 40) )
    {
      v71 = *(_QWORD *)(v71 + 48);
      if ( !v71 )
        goto LABEL_60;
    }
    OriginalAppId = AleGetOriginalAppId(v30);
    Entry = (PVOID)OriginalAppId;
    v72 = OriginalAppId;
    if ( OriginalAppId )
    {
      v172 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v171) = *(unsigned __int16 *)(OriginalAppId + 2);
      *((_DWORD *)v34 + 4 * a3[36]) = 12;
      *((_QWORD *)v34 + 2 * a3[36] + 1) = &v171;
      goto LABEL_62;
    }
  }
  else
  {
LABEL_60:
    v72 = 0LL;
  }
  *((_DWORD *)v34 + 4 * a3[36]) = 0;
LABEL_62:
  v73 = 0;
  *((_DWORD *)v34 + 4 * a3[16]) = 3;
  if ( SpinLock != (PKSPIN_LOCK)-168LL )
  {
    v73 = 2 * (SpinLock[25] & 1);
    if ( (SpinLock[25] & 0x800) != 0 )
      v73 = (2 * (SpinLock[25] & 1)) | 0x10000;
  }
  v74 = v73 | 1;
  if ( !v70 )
    v74 = v73;
  v75 = v74 | 0x10;
  if ( (SpinLock[6] & 0x10) == 0 )
    v75 = v74;
  v76 = v75 | 0x4000;
  if ( !v69 )
    v76 = v75;
  v77 = v76 | 0x100000;
  if ( !v30 )
    v77 = v76;
  v78 = v77 | 0x200000;
  if ( !v72 )
    v78 = v77;
  v79 = v150;
  *((_DWORD *)v34 + 4 * a3[16] + 2) = v78;
  *((_DWORD *)v34 + 4 * a3[40]) = 3;
  *((_DWORD *)v34 + 4 * a3[40] + 2) = ***(_DWORD ***)(v79 + 8);
  v80 = *((_DWORD *)SpinLock + 170) == 1;
  *((_QWORD *)&v176 + 1) = 0LL;
  v177 = 0LL;
  *(_QWORD *)&v176 = SpinLocka;
  if ( v80 )
    v36[1] |= 0x80000u;
  *v36 |= 0x80u;
  *((_QWORD *)v36 + 1) = &v176;
  *v36 |= 0x20u;
  v81 = a21;
  *((_QWORD *)v36 + 8) = *(_QWORD *)(SpinLock[60] + 32);
  *v36 |= 0x400u;
  v36[11] = v81;
  *v36 |= 0x800u;
  v82 = v152;
  v36[20] = ***(_DWORD ***)(v79 + 8);
  *v36 |= 0x4000u;
  *((_QWORD *)v36 + 13) = v82;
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
  v83 = SpinLock[60];
  v84 = v140;
  v174 = *(_QWORD *)(v83 + 16);
  LODWORD(v173) = *(unsigned __int16 *)(v83 + 10);
  *v36 |= 8u;
  *((_QWORD *)v36 + 6) = &v173;
  *v36 |= 0x10u;
  *((_QWORD *)v36 + 7) = *(_QWORD *)(SpinLock[61] + 64);
  *v36 |= 0x40000u;
  v36[35] = 0;
  WfpAleInitializeAleEpoch(v84, SpinLock + 45);
  if ( (SpinLock[6] & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x40u);
  KfdGetLayerCacheEpoch(v84, &v145);
  *v36 |= 0x8000u;
  v85 = v159;
  *((_QWORD *)v36 + 14) = *(_QWORD *)v159;
  if ( *(_QWORD *)(v85 + 48) )
  {
    *v36 |= 0x4000000u;
    *((_QWORD *)v36 + 24) = *(_QWORD *)(v85 + 48);
  }
  if ( *(_DWORD *)(v85 + 8) )
  {
    *v36 |= 0x20000u;
    v36[30] = *(_DWORD *)(v85 + 8);
  }
  if ( *(_QWORD *)(v85 + 16) )
  {
    *v36 |= 0x10000u;
    *((_QWORD *)v36 + 16) = *(_QWORD *)(v85 + 16);
    v36[34] = *(_DWORD *)(v85 + 24);
  }
  if ( *(_QWORD *)(v85 + 32) )
  {
    *v36 |= 0x800000u;
    *((_QWORD *)v36 + 18) = *(_QWORD *)(v85 + 32);
    v36[38] = *(_DWORD *)(v85 + 40);
  }
  LODWORD(SpinLocka[16]) = 1;
  WORD2(SpinLocka[16]) = 256;
  SpinLocka[17] = 0LL;
  SpinLocka[18] = 0LL;
  if ( !gAleDebugEnabled || WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)&SpinLocka[19]) )
  {
    v86 = 0xBADBADFABADBADFAuLL;
    SpinLocka[19] = 0xBADBADFABADBADFAuLL;
  }
  else
  {
    v86 = SpinLocka[19];
  }
  if ( gAleDebugEnabled && v86 != 0xBADBADFABADBADFAuLL )
    _InterlockedIncrement((volatile signed __int32 *)(v86 + 4));
  *(_QWORD *)&v181 = &SpinLocka[16];
  LODWORD(SpinLocka[16]) = (LODWORD(SpinLocka[16]) + 4) ^ (LODWORD(SpinLocka[16]) ^ (LODWORD(SpinLocka[16]) + 4)) & 3;
  KfdAleInitializeFlowTable(&SpinLocka[9], 0LL);
  if ( !KfdAleAcquireFlowHandleForFlow(SpinLock, SpinLocka, &v164) )
  {
    *v36 |= 2u;
    *((_QWORD *)v36 + 4) = v164;
    if ( v30 )
      *(_QWORD *)(v30 + 504) = v164;
    KfdAleReleaseFlowHandleForFlow(SpinLock);
  }
  v88 = v155;
  *((_BYTE *)v36 + 592) = *(_BYTE *)(SpinLock[61] + 152);
  *(_OWORD *)(v36 + 150) = *(_OWORD *)(SpinLock[61] + 160);
  *((_QWORD *)v36 + 77) = *(_QWORD *)(SpinLock[61] + 176);
  *(_OWORD *)(v36 + 162) = *(_OWORD *)(SpinLock[61] + 192);
  v134 = v168;
  *(_OWORD *)(v36 + 166) = *(_OWORD *)(SpinLock[61] + 208);
  v89 = WfpAleClassify((__int16 *)&v175, (__int64)v36, v88, 0, &v135, v134);
  v37 = v135;
  inserted = v89;
  v135 = v37;
  if ( (_BYTE)v37 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLocka[6], 0x8000u);
  }
  else if ( v89 )
  {
LABEL_105:
    v35 = v135;
    goto LABEL_106;
  }
  v92 = v150;
  v93 = 0;
  if ( (*((_DWORD *)SpinLock + 13) & 0x10) == 0 )
    SpinLock[59] = v150;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    v120 = v36[72];
    if ( !v120 || v120 == 3 && v36[74] != 1 )
    {
      v121 = 2;
      LODWORD(v144) = 0;
      v122 = (__int64 *)&v182;
      v155 = *(_QWORD *)v160;
      if ( v142 == 2 )
        v122 = &v144;
      v182 = 0LL;
      if ( v36[88] )
        v93 = v36[90];
      if ( v120 )
      {
        v121 = 2;
        if ( v36[74] == 2 )
          v121 = 10;
      }
      LODWORD(v155) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v142,
                   v146,
                   (__int64)v149,
                   v92,
                   v143,
                   v122,
                   0,
                   v137,
                   (__int64)&v155,
                   v84,
                   v145,
                   1,
                   v153,
                   0LL,
                   (__int64)SpinLocka,
                   v93,
                   0,
                   v121,
                   0,
                   (__int64)v36,
                   (PKSPIN_LOCK *)v147,
                   (_BYTE *)v163);
      if ( inserted )
        goto LABEL_105;
      if ( (*((_DWORD *)SpinLock + 12) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x80u);
    }
  }
  else
  {
    v94 = 0;
    v95 = 0;
    if ( v36[84] )
      v93 = v36[86];
    if ( v36[76] )
      v94 = v36[78] == 1;
    if ( v36[80] )
      v95 = v36[82] == 1;
    if ( v95 || v94 )
    {
      v96 = (__int64 *)&v181;
      v97 = 0;
      if ( v142 == 2 )
        v96 = &v144;
      LODWORD(v144) = 0;
      if ( !v95 )
        v97 = v141;
      v181 = 0LL;
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v142,
                   v146,
                   (__int64)v149,
                   v92,
                   v143,
                   v96,
                   v97,
                   v137,
                   v160,
                   v140,
                   v145,
                   1,
                   v153,
                   0LL,
                   (__int64)SpinLocka,
                   0,
                   0,
                   1,
                   v95 + 1,
                   (__int64)v36,
                   (PKSPIN_LOCK *)v147,
                   (_BYTE *)v163);
      if ( inserted )
        goto LABEL_105;
      if ( (*((_DWORD *)SpinLock + 12) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x80u);
      if ( v95 && (*((_DWORD *)SpinLock + 13) & 0x40000) == 0 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x40000u);
    }
    else
    {
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v142,
                   v146,
                   (__int64)v149,
                   v92,
                   v143,
                   (_DWORD *)v151,
                   v141,
                   v137,
                   v160,
                   v140,
                   v145,
                   1,
                   v153,
                   0LL,
                   (__int64)SpinLocka,
                   v93,
                   0,
                   1,
                   0,
                   (__int64)v36,
                   (PKSPIN_LOCK *)v147,
                   (_BYTE *)v163);
      if ( inserted )
        goto LABEL_105;
    }
    inserted = WfpAleOptionalSetPeerInformation(*(_QWORD *)v147, v158);
    if ( inserted )
      goto LABEL_105;
    v37 = v147;
    if ( (*(_DWORD *)(*(_QWORD *)v147 + 48LL) & 0x4000) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v147 + 48LL) & 0x8000) == 0 )
      {
        v98 = *(_QWORD *)v147;
        v99 = v152;
        v100 = v141;
        v101 = v151;
        v102 = v142;
        *(_QWORD *)(v152 + 16) = *(_QWORD *)v147;
        *(_QWORD *)(v98 + 288) = *(_QWORD *)(v99 + 64);
        if ( !WfpAleAcquirePeerInformation((__int64)SpinLock, v102, v101, v100, (_QWORD *)(v98 + 256)) )
          _InterlockedOr((volatile signed __int32 *)(v98 + 48), 0x10000u);
        v103 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v162);
        v33 = (__int128 *)v162;
        inserted = v103;
        if ( v103 )
          goto LABEL_105;
        memset(v162, 0, 0x150uLL);
        v104 = v159;
        v105 = *(_DWORD *)(v159 + 24);
        if ( v105 )
        {
          inserted = WfpPoolAllocNonPaged(v105, 0x55656C41u, (__int64 *)&v165);
          P = v165;
          if ( inserted )
            goto LABEL_105;
          v104 = v159;
        }
        v106 = *(_DWORD *)(v104 + 40);
        if ( v106 )
        {
          inserted = WfpPoolAllocNonPaged(v106, 0x55656C41u, (__int64 *)&v161);
          if ( inserted )
          {
            v157 = v161;
            goto LABEL_105;
          }
          v107 = v161;
          v104 = v159;
        }
        else
        {
          v107 = v157;
        }
        v108 = (__int128 *)v152;
        v109 = v33;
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
          --v54;
        }
        while ( v54 );
        *v109 = *v108;
        v109[1] = v108[1];
        v109[2] = v108[2];
        v109[3] = v108[3];
        v109[4] = v108[4];
        *((_QWORD *)v33 + 35) = v155;
        *((_QWORD *)v33 + 36) = P;
        *((_DWORD *)v33 + 74) = *(_DWORD *)(v104 + 24);
        *((_QWORD *)v33 + 38) = v107;
        *((_DWORD *)v33 + 78) = *(_DWORD *)(v104 + 40);
        v111 = *((_QWORD *)v33 + 35);
        v157 = 0LL;
        P = 0LL;
        NetioReferenceNetBufferList(v111);
        if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_1957067067__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
        v133 = v151;
        if ( IsEnabledDeviceUsageNoInline )
        {
          v113 = *(_DWORD *)(v98 + 48);
          _InterlockedOr((volatile signed __int32 *)(v98 + 48), 0x8000u);
          inserted = WfpAleSecureSocketAdd(
                       v98,
                       *(unsigned __int16 *)(v98 + 60),
                       (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                       (_DWORD)v33,
                       v133);
          if ( inserted )
          {
            v114 = (v113 & 0x8000) != 0;
            v35 = v135;
            if ( !v114 )
              _InterlockedAnd((volatile signed __int32 *)(v98 + 48), 0xFFFF7FFF);
            goto LABEL_106;
          }
        }
        else
        {
          inserted = WfpAleSecureSocketAdd(
                       v98,
                       *(unsigned __int16 *)(v98 + 60),
                       (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                       (_DWORD)v33,
                       v151);
          if ( inserted )
            goto LABEL_105;
        }
        v33 = 0LL;
        if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
          v115 = Feature_1957067067__private_featureState & 1;
        else
          v115 = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
        v37 = v147;
        if ( !v115 )
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v147 + 48LL), 0x8000u);
        v116 = (_BYTE *)v182;
        *(_BYTE *)(v152 + 81) = 1;
        v135 = 1;
        *v116 = 1;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v37 + 48LL), 0x100000u);
        goto LABEL_182;
      }
    }
    else if ( !v135 )
    {
      v117 = v152;
      v118 = *(_QWORD *)v147;
      _InterlockedIncrement(*(volatile signed __int32 **)(v152 + 48));
      v119 = *(volatile signed __int32 **)(v117 + 64);
      *(_QWORD *)(v118 + 288) = v119;
      _InterlockedIncrement(v119);
    }
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v37 + 48LL), 0x100000u);
  }
LABEL_182:
  if ( !*(_QWORD *)v147 )
    goto LABEL_105;
  v35 = v135;
  if ( Entry )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v147 + 52LL), 0x10000u);
LABEL_106:
  if ( Size[1] )
  {
    ExFreePoolWithTag((PVOID)Size[1], 0);
    Size[1] = 0LL;
    LODWORD(Size[0]) = 0;
  }
  if ( v33 )
  {
    v90 = *((_QWORD *)v33 + 35);
    if ( v90 )
      NetioDereferenceNetBufferList(v90, 0LL);
    v91 = (void *)*((_QWORD *)v33 + 36);
    if ( v91 )
    {
      ExFreePoolWithTag(v91, 0);
      *((_QWORD *)v33 + 36) = 0xBADBADFABADBADFAuLL;
    }
    v123 = (void *)*((_QWORD *)v33 + 38);
    if ( v123 )
    {
      ExFreePoolWithTag(v123, 0);
      *((_QWORD *)v33 + 38) = 0xBADBADFABADBADFAuLL;
    }
    v124 = (char *)authorizeContextPPLookasideList
         + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v124[176] )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, (__int64)(v124 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v124 + 64), v33);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v157 )
    ExFreePoolWithTag(v157, 0);
  v125 = v158;
  if ( v158 )
  {
    if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
    {
      WfpAleReleasePeerInformation(v158, v37);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v158 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation(v125);
    }
  }
  if ( SpinLocka[31] )
    WfpAlepFreePeerTokenInformation((void **)&SpinLocka[31]);
  if ( SpinLocka[12] )
    KfdAleNotifyFlowDeletion(&SpinLocka[9]);
  HIDWORD(v126) = 0;
  if ( v35 )
    inserted = 259LL;
  if ( v136 )
  {
    LODWORD(v126) = HIDWORD(KeGetPcr()[1].LockArray);
    v127 = gPerProcessorContext;
    v128 = 9 * v126;
    KfdReleaseTerminatingFilters(v36 + 156);
    if ( v34 == *(PVOID *)&v127[8 * v128 + 24] )
    {
      v127[8 * v128 + 32] = 0;
    }
    else
    {
      v129 = (char *)gMetadataLookasideList
           + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v129[176] )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, (__int64)(v129 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v129 + 64), v36);
      v130 = (char *)gIncomingValuesLookasideList
           + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v130[176] )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, (__int64)(v130 + 64));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v130 + 64), v34);
    }
    if ( v138 )
      WfpLowerIrqlFromDispatchLevel(v139);
  }
  if ( inserted
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    LODWORD(v132) = inserted;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAlepAuthorizeSend",
      v132);
  }
  return inserted;
}
