/*
 * XREFs of IppSendDatagramsCommon
 * Callers:
 *     InetFastSendDatagramsOnPathAf_scrap
 *     InetSendDatagramsAf
 *     InetSendDatagramsOnPathAf
 *     IpNlpSendDatagrams
 *     IppInspectInjectRawSend
 *     IppInspectInjectTlSend
 *     IppSendDatagrams
 *     IppSlowSendDatagrams
 *     TcpResetSend
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppBatchSendPacket
 *     IppCanonicalizeScopeId
 *     IppCleanupSendState
 *     IppCompleteAndFreePacketList
 *     IppDoesNeighborNeedResolution
 *     IppFillChecksumAtOffset
 *     IppFindNextHopAndSource
 *     IppFindPath
 *     IppGetNextHopFromPath
 *     IppGetPacketCount
 *     IppInspectLocalDatagramsOut
 *     IppIsFragNeededForNbl
 *     IppJoinPath
 *     IppLogSendDatagramsDiscard
 *     IppMoveParsedDataToControl
 *     IppPacketizeDatagrams
 *     IppParseSessionState
 *     IppPreparePacketChecksum
 *     IppProcessAncillaryData
 *     IppProcessDefaults
 *     IppProcessRawData
 *     IppProcessSessionState
 *     IppResolveNeighbor
 *     IppValidatePath
 *     IppValidateRouteLookup
 *     IsSessionStateFastPathCompatible
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     WfpTlShimInspectFastLoopbackSendDatagram
 */

void IppSendDatagramsCommon(char a1, char a2, __int64 a3, __int64 a4, ...)
{
  BOOL v4; // r15d
  __int64 v5; // rsi
  __int64 v6; // r12
  __int64 v8; // rbx
  char *v9; // r14
  KIRQL v10; // r13
  __int64 LockArray_high; // rdx
  int *v12; // r8
  __int64 v13; // rcx
  _DWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  KIRQL v19; // cl
  char v20; // cl
  char v21; // dl
  int IsEnabledDeviceUsageNoInline; // eax
  char v23; // bl
  char v24; // al
  char v25; // cl
  _DWORD *v26; // rdx
  int v27; // r13d
  int v28; // r15d
  __int64 v29; // r13
  int v30; // r12d
  int v31; // r8d
  __int64 v32; // rcx
  __int64 v33; // r8
  const void *v34; // rdx
  int v35; // eax
  unsigned int v36; // ecx
  unsigned __int64 v37; // r10
  unsigned __int64 *v38; // r13
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  int v42; // eax
  char v43; // bl
  unsigned __int64 v44; // rdx
  int v45; // r9d
  unsigned int v46; // eax
  __int64 *v47; // rdx
  int v48; // r8d
  char *v49; // rax
  __int64 v50; // r8
  char *v51; // rbx
  char *v52; // rax
  char *v53; // rbx
  char *v54; // rax
  char *v55; // rax
  unsigned int v56; // r9d
  __int64 *v57; // rdx
  int v58; // r8d
  const wchar_t *v59; // r9
  int v60; // eax
  int v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // r12
  __int64 v68; // r15
  int v69; // eax
  char v70; // bl
  int v71; // eax
  unsigned int v72; // ecx
  unsigned __int64 *v73; // r12
  unsigned __int64 v74; // r8
  int v75; // r13d
  unsigned __int64 v76; // rcx
  unsigned __int64 v77; // rax
  int v78; // eax
  int v79; // edx
  unsigned __int64 v80; // rdx
  unsigned int v81; // eax
  char *v82; // rax
  __int64 v83; // r8
  char *v84; // rbx
  char *v85; // rax
  char *v86; // rax
  char *v87; // rbx
  unsigned int v88; // r9d
  __int64 *v89; // rdx
  int v90; // r8d
  const wchar_t *v91; // r9
  int v92; // eax
  int v93; // ecx
  __int64 v94; // r8
  int v95; // eax
  __int64 v96; // r8
  const IN6_ADDR *v97; // rdx
  int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // r13
  __int64 *v103; // rcx
  unsigned int v104; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 NextHopFromPath; // rax
  _QWORD *v107; // rax
  int NextHopAndSource; // eax
  __int64 v109; // rax
  _OWORD *v110; // rbx
  __int64 v111; // r8
  __int64 v112; // rcx
  _QWORD *v113; // rcx
  __int64 v114; // rax
  _DWORD *v115; // rcx
  SIZE_T v116; // rbx
  __int64 v117; // rbx
  __int64 v118; // r9
  __int64 *v119; // rcx
  unsigned int v120; // eax
  __int64 v121; // rcx
  __int64 v122; // rdx
  _DWORD *v123; // rax
  int v124; // eax
  __int64 v125; // rcx
  char v126; // dl
  __int64 v127; // rdx
  __int64 v128; // rcx
  unsigned int v129; // eax
  __int64 v130; // rax
  __int64 v131; // rcx
  int v132; // eax
  int v133; // eax
  int v134; // eax
  int v135; // eax
  bool v136; // di
  __int64 v137; // rcx
  __int64 v138; // rax
  unsigned __int8 NetBufferListTrafficClass2; // al
  unsigned __int16 v140; // r15
  __int64 v141; // r8
  __int64 v142; // r8
  __int64 v143; // rcx
  __int64 v144; // r13
  __int64 v145; // rbx
  int v146; // r12d
  __int64 v147; // r15
  __int64 v148; // rcx
  __int64 v149; // rcx
  __int64 *v150; // rdx
  int v151; // r11d
  int v152; // eax
  bool v153; // zf
  int v154; // r11d
  int v155; // eax
  char v156; // cl
  int v157; // r11d
  int v158; // r11d
  int v159; // r11d
  int v160; // r8d
  int v161; // r12d
  unsigned int v162; // r8d
  int v163; // eax
  int v164; // ecx
  int *v165; // rbx
  int *v166; // r12
  int v167; // r11d
  int v168; // r11d
  __int64 v169; // rcx
  _DWORD *v170; // rcx
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-E0h]
  char v172; // [rsp+80h] [rbp-80h]
  unsigned __int16 v173; // [rsp+82h] [rbp-7Eh]
  char v174; // [rsp+84h] [rbp-7Ch]
  char v175; // [rsp+85h] [rbp-7Bh] BYREF
  _BYTE v176[2]; // [rsp+86h] [rbp-7Ah] BYREF
  _WORD v177[2]; // [rsp+88h] [rbp-78h] BYREF
  _WORD v178[2]; // [rsp+8Ch] [rbp-74h] BYREF
  char v179; // [rsp+90h] [rbp-70h]
  __int64 v180; // [rsp+94h] [rbp-6Ch]
  __int64 v181; // [rsp+A0h] [rbp-60h]
  KIRQL v182; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v183; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v184; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v185[2]; // [rsp+C0h] [rbp-40h] BYREF
  BOOL v186; // [rsp+C4h] [rbp-3Ch]
  PVOID P[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v188; // [rsp+D8h] [rbp-28h]
  __int128 v189; // [rsp+E8h] [rbp-18h]
  int v190; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v191; // [rsp+100h] [rbp+0h]
  int *v192; // [rsp+108h] [rbp+8h]
  void *v193; // [rsp+110h] [rbp+10h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+118h] [rbp+18h] BYREF
  POOL_EXTENDED_PARAMETER v195; // [rsp+128h] [rbp+28h] BYREF
  __int64 v196; // [rsp+138h] [rbp+38h]
  unsigned __int64 v197; // [rsp+140h] [rbp+40h]
  __int128 v198; // [rsp+150h] [rbp+50h] BYREF
  __int128 v199; // [rsp+160h] [rbp+60h]
  __int128 v200; // [rsp+170h] [rbp+70h]
  __int128 v201; // [rsp+180h] [rbp+80h]
  __int128 v202; // [rsp+190h] [rbp+90h]
  __int128 v203; // [rsp+1A0h] [rbp+A0h]
  __int64 v204; // [rsp+1B0h] [rbp+B0h]
  unsigned int v205; // [rsp+200h] [rbp+100h] BYREF
  __int64 v206; // [rsp+210h] [rbp+110h]
  __int64 v207; // [rsp+218h] [rbp+118h]
  __int64 v208; // [rsp+220h] [rbp+120h] BYREF
  va_list va1; // [rsp+228h] [rbp+128h] BYREF
  va_list va; // [rsp+220h] [rbp+120h]

  va_start(va1, a4);
  va_start(va, a4);
  v208 = va_arg(va1, _QWORD);
  v207 = a4;
  v206 = a3;
  LOBYTE(v205) = a1;
  v5 = v208;
  LOBYTE(v4) = 0;
  v204 = 0LL;
  v6 = a3;
  v186 = v4;
  v8 = *(_QWORD *)v208;
  v9 = 0LL;
  v190 = *(unsigned __int16 *)(v208 + 48);
  v181 = v8;
  v198 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  v202 = 0LL;
  v203 = 0LL;
  *(_OWORD *)P = 0LL;
  v188 = 0LL;
  v189 = 0LL;
  v182 = KfRaiseIrql(2u);
  v10 = v182;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v196 = LockArray_high;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + LockArray_high);
  v192 = v12;
  if ( *(_BYTE *)(v5 + 188) && IppBatchPerProcState )
  {
    v13 = 80LL;
    if ( (int *)v6 != &Ipv4Global )
    {
      v13 = 88LL;
    }
    v14 = *(_DWORD **)(v13 + *((_QWORD *)IppBatchPerProcState + LockArray_high));
    v15 = (unsigned int)*v14;
    if ( (unsigned int)v15 < IppMaxBatchSize )
    {
      *v14 = v15 + 1;
      v9 = (char *)v14 + ((336 * v15) | 8);
    }
    LOBYTE(v4) = v9 != 0LL;
    v186 = v9 != 0LL;
  }
  v16 = *v12;
  if ( (int)v16 >= 3 )
  {
    if ( !v4 )
    {
      v9 = (char *)PplAllocateFromLookasideList((__int64)IppControlPool);
      if ( !v9 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"control (IPNG)");
        }
        *(_DWORD *)(v8 + 140) = -1073741670;
        if ( unk_140236826 < 0 || byte_140231D10 )
        {
          IppLogSendDatagramsDiscard(v206, (_QWORD *)v5, 0LL, v8, 264, -536854176);
        }
        LOBYTE(v17) = 1;
        NetioDereferenceNetBufferListChain(v8, v17);
        v19 = v10;
        goto LABEL_500;
      }
    }
    v193 = 0LL;
    v179 = 1;
  }
  else
  {
    v179 = 0;
    if ( !v4 )
    {
      v9 = (char *)v12 + ((336 * v16) | 8);
    }
    *v12 = v16 + 1;
    v193 = &v12[40 * v16 + 254];
  }
  memset(v9, 0, 0x150uLL);
  v20 = v9[88];
  v21 = v9[185];
  v9[184] |= 0x10u;
  LODWORD(v180) = -1;
  *((_DWORD *)v9 + 9) = -1;
  *((_DWORD *)v9 + 10) = 255;
  *((_DWORD *)v9 + 27) = -1;
  v9[88] = v20 ^ (v20 ^ (2 * a2)) & 4;
  *((_QWORD *)v9 + 1) = v8;
  v9[185] = (v21 | 0x40) ^ ((v21 | 0x40) ^ (2 * a2)) & 8;
  v9[186] ^= (v9[186] ^ (2 * a2)) & 0x40;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)&v188 + 1) = 0xFFFFFFFFFFLL;
    HIDWORD(v180) = 255;
    v23 = 2 * (a2 & 2);
    LODWORD(v189) = -1;
    BYTE4(v189) = v23;
  }
  else
  {
    v23 = BYTE4(v189);
    v180 = *((_QWORD *)&v188 + 1);
  }
  v24 = v9[186];
  v25 = *(_BYTE *)(v5 + 184);
  LOBYTE(v208) = v23;
  v9[186] = v24 ^ (v24 ^ (4 * v25)) & 4;
  v26 = *(_DWORD **)(v5 + 16);
  v27 = *(unsigned __int16 *)(v6 + 28);
  v173 = *(_WORD *)(v6 + 28);
  if ( !v26 )
  {
    v28 = IppProcessRawData(v6, v5, (__int64)v9);
    if ( v28 < 0 )
    {
      v29 = v206;
      v30 = 269;
      v31 = -536854175;
      goto LABEL_349;
    }
    v174 = 1;
    if ( (unk_140236822 & 0x40) != 0 )
    {
      IppGetPacketCount(*(_QWORD *)v5);
      if ( v27 == 2 )
      {
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v33);
      }
      else
      {
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v32, &TCPIP_SEND_SLOW_PATH, v33);
      }
    }
    goto LABEL_40;
  }
  v28 = 0;
  v174 = 0;
  switch ( *(_WORD *)(v5 + 56) )
  {
    case 1:
      goto LABEL_38;
    case 6:
    case 0x11:
      *((_DWORD *)v9 + 47) = *v26;
      break;
    case 0x3A:
LABEL_38:
      *(_QWORD *)(v9 + 188) = *(_QWORD *)v26;
      break;
  }
  *((_DWORD *)v9 + 49) = *(_DWORD *)(v5 + 60);
LABEL_40:
  v34 = *(const void **)(v5 + 144);
  LOBYTE(v205) = 0;
  if ( !v34 )
  {
    v34 = *(const void **)(*(_QWORD *)(v5 + 32) + 16LL);
  }
  memmove(v9 + 232, v34, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL));
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    v35 = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    v35 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  v36 = *(_DWORD *)(v5 + 72);
  if ( !v36 )
  {
    goto LABEL_152;
  }
  if ( !v35 )
  {
    v174 = 1;
    if ( (unk_140236822 & 0x40) != 0 )
    {
      IppGetPacketCount(*(_QWORD *)v5);
      if ( v27 == 2 )
      {
        v64 = *(unsigned __int16 *)(v5 + 56);
      }
      McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v64, &TCPIP_SEND_SLOW_PATH, v65);
    }
    v28 = IppProcessAncillaryData(v6, *(_QWORD **)(v5 + 80), *(unsigned int *)(v5 + 72), 1, (__int64)v9);
    if ( v28 < 0 )
    {
      goto LABEL_138;
    }
    goto LABEL_152;
  }
  if ( (v9[184] & 2) != 0 )
  {
LABEL_152:
    v172 = BYTE12(v189);
    goto LABEL_153;
  }
  v37 = *(_QWORD *)(v5 + 8);
  v38 = *(unsigned __int64 **)(v5 + 80);
  v28 = 0;
  v183 = *(unsigned int *)(v5 + 72);
  v184 = v37;
  v39 = v36;
  v177[0] = 0;
  v185[0] = 0;
  v175 = 0;
  ExtendedParameters = 0LL;
  if ( v36 < 0x10 )
  {
    v172 = BYTE12(v189);
    goto LABEL_153;
  }
  v172 = BYTE12(v189);
  while ( 1 )
  {
    v40 = *v38;
    if ( *v38 < 0x10 )
    {
      v45 = 1;
      goto LABEL_130;
    }
    v41 = v40 + 7;
    if ( ((v40 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0
      || (v191 = v41 & 0xFFFFFFFFFFFFFFF8uLL, v39 < (v41 & 0xFFFFFFFFFFFFFFF8uLL)) )
    {
      v45 = 2;
LABEL_130:
      v43 = v205;
      goto LABEL_131;
    }
    v42 = *((_DWORD *)v38 + 2);
    if ( v42 == *(_DWORD *)(v6 + 24) )
    {
      break;
    }
    if ( v42 == 0xFFFF )
    {
      if ( *((_DWORD *)v38 + 3) != 12299 )
      {
        goto LABEL_113;
      }
      v43 = v205;
    }
    else
    {
      if ( v42 != 17 || *((_DWORD *)v38 + 3) != 2 )
      {
LABEL_113:
        v45 = 4;
        goto LABEL_130;
      }
      v43 = v205;
    }
LABEL_67:
    v39 -= v191;
    v183 = v39;
    if ( v39 < 0x10 )
    {
      goto LABEL_137;
    }
    v23 = v208;
    v38 = (unsigned __int64 *)((char *)v38 + v191);
  }
  v44 = v40 - 16;
  switch ( *((_DWORD *)v38 + 3) )
  {
    case 1:
      v43 = v205 | 1;
      LOBYTE(v205) = v205 | 1;
      if ( P[0] || v40 == 16 )
      {
        goto LABEL_66;
      }
      v28 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, unsigned __int16 *, _WORD *, char *))(v206 + 232))(
              (__int64 *)v38 + 2,
              v44,
              v185,
              v177,
              &v175);
      v172 = v172 & 0xFD | (2 * (v175 & 1));
      BYTE12(v189) = v172;
      if ( v28 < 0 )
      {
        v45 = 8;
        goto LABEL_132;
      }
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      ExtendedParameters.Reserved2 = 0LL;
      v49 = (char *)ExAllocatePool3(
                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                      v177[0],
                      'gnpI',
                      &ExtendedParameters,
                      1u);
      v51 = v49;
      if ( !v49 )
      {
        if ( unk_140236823 < 0 )
        {
          v59 = L"hop by hop options copy 3 (IPNG)";
          goto LABEL_124;
        }
        goto LABEL_125;
      }
      memmove(v49, v38 + 2, v177[0]);
      v39 = v183;
      v37 = v184;
      v6 = v206;
      WORD4(v189) = v177[0];
      P[0] = v51;
      if ( v185[0] )
      {
        *(_QWORD *)&v188 = &v51[v185[0]];
      }
      goto LABEL_94;
    case 3:
    case 0x27:
      if ( HIDWORD(v180) != 255 )
      {
        goto LABEL_65;
      }
      if ( v44 < 4 )
      {
        goto LABEL_114;
      }
      v46 = *((_DWORD *)v38 + 4);
      if ( v46 > 0xFF )
      {
        v45 = 7;
        goto LABEL_130;
      }
      if ( (v38[2] & 3) == 3 )
      {
        goto LABEL_117;
      }
      v47 = *(__int64 **)(v181 + 8);
      if ( v47 )
      {
        v48 = 0;
        if ( (v38[2] & 3) == 0 )
        {
          v48 = 4;
        }
        do
        {
          *((_DWORD *)v47 + 23) = v48 | (*((_DWORD *)v47 + 23) ^ ((unsigned __int8)*((_DWORD *)v47 + 23) ^ (unsigned __int8)v46) & 3) & 0xFFFFFFFB;
          v47 = (__int64 *)*v47;
        }
        while ( v47 );
        v39 = v183;
      }
      if ( ((((unsigned __int8)v46 >> 2) - 48) & 0xF7) == 0 && v37 && (*(_DWORD *)(v37 + 56) & 8) == 0 )
      {
        v43 = v205;
        v28 = -1073741790;
        v45 = 11;
        goto LABEL_132;
      }
      v6 = v206;
      if ( !*(_BYTE *)(v206 + 19731) )
      {
        HIDWORD(v180) = (unsigned __int8)v46 >> 2;
        HIDWORD(v188) = HIDWORD(v180);
      }
      v43 = v205;
      v28 = 0;
      goto LABEL_67;
    case 0xE:
      LOBYTE(v205) = v205 | 1;
      if ( (BYTE5(v189) & 8) != 0 )
      {
        goto LABEL_65;
      }
      if ( v44 < 4 )
      {
        goto LABEL_114;
      }
      LOBYTE(v208) = (*((_DWORD *)v38 + 4) != 0 ? 4 : 0) | v23 & 0xFB;
      BYTE5(v189) |= 8u;
      BYTE4(v189) = v208;
      goto LABEL_65;
    case 0x13:
    case 0x33:
      goto LABEL_65;
    case 0x15:
      if ( (_DWORD)v180 != -1 )
      {
        goto LABEL_65;
      }
      v43 = v205;
      if ( v44 < 4 )
      {
        v45 = 5;
        goto LABEL_131;
      }
      LODWORD(v180) = *((_DWORD *)v38 + 4);
      DWORD2(v188) = v180;
      if ( (unsigned int)v180 <= 0xFF )
      {
LABEL_66:
        v6 = v206;
        goto LABEL_67;
      }
      v45 = 6;
LABEL_131:
      v28 = -1073741811;
LABEL_132:
      if ( (unk_14023682D & 4) != 0 )
      {
        if ( v38 )
        {
          v60 = *((_DWORD *)v38 + 3);
          v61 = *((_DWORD *)v38 + 2);
        }
        else
        {
          LOBYTE(v60) = 0;
          LOBYTE(v61) = 0;
        }
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_INVALID_ANCILLARY_DATA,
          &MICROSOFT_TCPIP_PROVIDER,
          v45,
          v61,
          v60);
      }
LABEL_137:
      if ( v28 < 0 )
      {
LABEL_138:
        v29 = v206;
        v31 = -536854174;
        v30 = 268;
        goto LABEL_349;
      }
      if ( v43 && (v174 = 1, (unk_140236822 & 0x40) != 0) )
      {
        IppGetPacketCount(*(_QWORD *)v5);
        if ( v173 == 2 )
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v63);
        }
        else
        {
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v62, &TCPIP_SEND_SLOW_PATH, v63);
          v174 = 1;
        }
        LOBYTE(v205) = v43;
      }
      else
      {
        LOBYTE(v205) = v43;
      }
LABEL_153:
      v191 = 0LL;
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v66 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v66 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v67 = *(_QWORD *)(v5 + 24);
      if ( !v67 )
      {
        goto LABEL_165;
      }
      if ( !v66 )
      {
        v28 = IppProcessSessionState(v206, *(_QWORD *)(v5 + 24), (__int64)v9);
        if ( v28 < 0 )
        {
          v29 = v206;
          v30 = 270;
          v31 = -536854173;
          goto LABEL_349;
        }
        v191 = v67;
        goto LABEL_165;
      }
      if ( (v9[184] & 2) != 0 )
      {
LABEL_165:
        v70 = v208;
        goto LABEL_166;
      }
      v68 = v206;
      v69 = (*(__int64 (__fastcall **)(char *))(v206 + 176))(v9 + 232);
      v28 = IppParseSessionState(v68, v67, v69, 0, (__int64)P, 0LL);
      if ( v28 < 0 )
      {
        v29 = v206;
        v30 = 270;
        v31 = -536854173;
        goto LABEL_349;
      }
      v70 = BYTE4(v189);
      v172 = BYTE12(v189);
      v180 = *((_QWORD *)&v188 + 1);
      v191 = v67;
      LOBYTE(v208) = BYTE4(v189);
LABEL_166:
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v71 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v71 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v72 = *(_DWORD *)(v5 + 168);
      if ( v72 )
      {
        if ( v71 )
        {
          if ( (v9[184] & 2) == 0 )
          {
            v73 = *(unsigned __int64 **)(v5 + 176);
            v184 = *(unsigned int *)(v5 + 168);
            v178[0] = 0;
            v74 = v72;
            LOWORD(v183) = 0;
            v75 = 0;
            v176[0] = 0;
            v195 = 0LL;
            if ( v72 < 0x10 )
            {
              v28 = 0;
            }
            else
            {
              while ( 1 )
              {
                v76 = *v73;
                if ( *v73 < 0x10 )
                {
                  break;
                }
                v77 = v76 + 7;
                if ( ((v76 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0
                  || (v197 = v77 & 0xFFFFFFFFFFFFFFF8uLL, v74 < (v77 & 0xFFFFFFFFFFFFFFF8uLL)) )
                {
                  v79 = 2;
                  goto LABEL_237;
                }
                v78 = *((_DWORD *)v73 + 2);
                if ( v78 == *(_DWORD *)(v206 + 24) )
                {
                  v80 = v76 - 16;
                  switch ( *((_DWORD *)v73 + 3) )
                  {
                    case 1:
                      LOBYTE(v205) = v205 | 1;
                      if ( P[0] || v76 == 16 )
                      {
                        break;
                      }
                      v75 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, unsigned __int64 *, _WORD *, _BYTE *))(v206 + 232))(
                              (__int64 *)v73 + 2,
                              v80,
                              &v183,
                              v178,
                              v176);
                      v172 = v172 & 0xFD | (2 * (v176[0] & 1));
                      BYTE12(v189) = v172;
                      if ( v75 < 0 )
                      {
                        v79 = 8;
                        goto LABEL_238;
                      }
                      v195.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                      v195.Reserved2 = 0LL;
                      v82 = (char *)ExAllocatePool3(
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                      v178[0],
                                      'gnpI',
                                      &v195,
                                      1u);
                      v84 = v82;
                      if ( !v82 )
                      {
                        if ( unk_140236823 < 0 )
                        {
                          v91 = L"hop by hop options copy 3 (IPNG)";
                          goto LABEL_230;
                        }
                        goto LABEL_231;
                      }
                      memmove(v82, v73 + 2, v178[0]);
                      v74 = v184;
                      P[0] = v84;
                      WORD4(v189) = v178[0];
                      if ( !(_WORD)v183 )
                      {
                        goto LABEL_202;
                      }
                      v85 = &v84[(unsigned __int16)v183];
                      goto LABEL_201;
                    case 3:
                    case 0x27:
                      if ( HIDWORD(v180) != 255 )
                      {
                        break;
                      }
                      if ( v80 < 4 )
                      {
                        goto LABEL_223;
                      }
                      v81 = *((_DWORD *)v73 + 4);
                      if ( v81 > 0xFF )
                      {
                        v79 = 7;
                        goto LABEL_237;
                      }
                      HIDWORD(v180) = *((_DWORD *)v73 + 4);
                      HIDWORD(v188) = v81;
                      break;
                    case 0xE:
                      LOBYTE(v205) = v205 | 1;
                      if ( (BYTE5(v189) & 8) != 0 )
                      {
                        break;
                      }
                      if ( v80 < 4 )
                      {
                        goto LABEL_223;
                      }
                      v70 = v70 & 0xFB | (*((_DWORD *)v73 + 4) != 0 ? 4 : 0);
                      LOBYTE(v208) = v70;
                      BYTE5(v189) |= 8u;
                      BYTE4(v189) = v70;
                      break;
                    case 0x13:
                    case 0x33:
                      break;
                    case 0x15:
                      if ( (_DWORD)v180 != -1 )
                      {
                        break;
                      }
                      if ( v80 < 4 )
                      {
                        goto LABEL_223;
                      }
                      LODWORD(v180) = *((_DWORD *)v73 + 4);
                      DWORD2(v188) = v180;
                      if ( (unsigned int)v180 <= 0xFF )
                      {
                        break;
                      }
                      v79 = 6;
                      goto LABEL_237;
                    case 0x20:
                      LOBYTE(v205) = v205 | 1;
                      if ( P[1] || v76 == 16 )
                      {
                        break;
                      }
                      v75 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, _WORD *, _BYTE *))(v206 + 328))(
                              (__int64 *)v73 + 2,
                              v80,
                              v178,
                              v176);
                      v172 = v172 & 0xFD | (2 * (v176[0] & 1));
                      BYTE12(v189) = v172;
                      if ( v75 < 0 )
                      {
                        v79 = 9;
                        goto LABEL_238;
                      }
                      v195.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                      v195.Reserved2 = 0LL;
                      v86 = (char *)ExAllocatePool3(
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                      v178[0],
                                      'gnpI',
                                      &v195,
                                      1u);
                      v87 = v86;
                      if ( !v86 )
                      {
                        if ( unk_140236823 < 0 )
                        {
                          v91 = L"routing header copy 3 (IPNG)";
LABEL_230:
                          McTemplateK0z_EtwWriteTransfer(
                            MICROSOFT_TCPIP_PROVIDER_Context,
                            &TCPIP_MEMORY_FAILURES,
                            v83,
                            v91);
                        }
LABEL_231:
                        v29 = v206;
                        v28 = -1073741670;
                        v31 = -536854172;
                        v30 = 268;
LABEL_349:
                        v117 = v181;
LABEL_350:
                        if ( unk_140236826 < 0 || byte_140231D10 )
                        {
                          IppLogSendDatagramsDiscard(v29, (_QWORD *)v5, (__int64)v9, v117, v30, v31);
                        }
                        *(_DWORD *)(v117 + 140) = v28;
                        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                        {
                          v135 = Feature_5988_5730__private_featureState & 1;
                        }
                        else
                        {
                          v135 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                        }
                        if ( v135 )
                        {
                          if ( P[0] )
                          {
                            ExFreePoolWithTag(P[0], 0);
                          }
                          if ( P[1] )
                          {
                            ExFreePoolWithTag(P[1], 0);
                          }
                        }
                        IppCleanupSendState(v9);
                        IppCompleteAndFreePacketList(v9, 1u);
                        v136 = v186;
LABEL_486:
                        v165 = (int *)v206;
LABEL_487:
                        v166 = v192;
                        goto LABEL_488;
                      }
                      memmove(v86, v73 + 2, v178[0]);
                      v74 = v184;
                      P[1] = v87;
                      WORD5(v189) = v178[0];
                      if ( (int *)v206 == &Ipv4Global )
                      {
                        if ( v178[0] > 3u )
                        {
                          *(_QWORD *)&v188 = v87 + 3;
                        }
                      }
                      else
                      {
                        v85 = v87 + 8;
LABEL_201:
                        *(_QWORD *)&v188 = v85;
                      }
LABEL_202:
                      v70 = v208;
                      break;
                    case 0x32:
                      if ( !v181 )
                      {
                        break;
                      }
                      if ( v80 < 4 )
                      {
LABEL_223:
                        v79 = 5;
                        goto LABEL_237;
                      }
                      v88 = *((_DWORD *)v73 + 4);
                      if ( v88 >= 3 )
                      {
                        v79 = 10;
                        goto LABEL_237;
                      }
                      v89 = *(__int64 **)(v181 + 8);
                      if ( v89 )
                      {
                        v90 = 0;
                        if ( (v88 & 3) == 0 )
                        {
                          v90 = 4;
                        }
                        do
                        {
                          *((_DWORD *)v89 + 23) = (*((_DWORD *)v89 + 23) ^ ((unsigned __int8)v88 ^ (unsigned __int8)*((_DWORD *)v89 + 23)) & 3) & 0xFFFFFFFB | v90;
                          v89 = (__int64 *)*v89;
                        }
                        while ( v89 );
                        v74 = v184;
                      }
                      v75 = 0;
                      break;
                    case 0x3C:
                      LOBYTE(v205) = v205 | 1;
                      break;
                    default:
                      v79 = 3;
                      goto LABEL_237;
                  }
                }
                else if ( v78 == 0xFFFF )
                {
                  if ( *((_DWORD *)v73 + 3) != 12299 )
                  {
                    goto LABEL_179;
                  }
                }
                else if ( v78 != 17 || *((_DWORD *)v73 + 3) != 2 )
                {
LABEL_179:
                  v79 = 4;
                  goto LABEL_237;
                }
                v74 -= v197;
                v184 = v74;
                if ( v74 < 0x10 )
                {
                  goto LABEL_243;
                }
                v73 = (unsigned __int64 *)((char *)v73 + v197);
              }
              v79 = 1;
LABEL_237:
              v75 = -1073741811;
LABEL_238:
              if ( (unk_14023682D & 4) != 0 )
              {
                if ( v73 )
                {
                  v92 = *((_DWORD *)v73 + 3);
                  v93 = *((_DWORD *)v73 + 2);
                }
                else
                {
                  LOBYTE(v92) = 0;
                  LOBYTE(v93) = 0;
                }
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_INVALID_ANCILLARY_DATA,
                  &MICROSOFT_TCPIP_PROVIDER,
                  v79,
                  v93,
                  v92);
              }
LABEL_243:
              v28 = v75;
              if ( v75 < 0 )
              {
                v29 = v206;
                v31 = -536854172;
                v30 = 268;
                goto LABEL_349;
              }
            }
            if ( (_BYTE)v205 )
            {
              v174 = 1;
              if ( (unk_140236822 & 0x40) != 0 )
              {
                IppGetPacketCount(*(_QWORD *)v5);
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  *(unsigned __int16 *)(v5 + 56),
                  &TCPIP_SEND_SLOW_PATH,
                  v94);
                if ( v173 != 2 )
                {
                  v28 = v75;
                  v174 = 1;
                }
              }
            }
          }
          goto LABEL_250;
        }
        v174 = 1;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          IppGetPacketCount(*(_QWORD *)v5);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v96);
        }
        v29 = v206;
        v28 = IppProcessAncillaryData(v206, *(_QWORD **)(v5 + 176), *(unsigned int *)(v5 + 168), 0, (__int64)v9);
        if ( v28 < 0 )
        {
          v30 = 268;
          v31 = -536854172;
          goto LABEL_349;
        }
      }
      else
      {
LABEL_250:
        v29 = v206;
      }
      v30 = 294;
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v95 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v95 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v95 )
      {
        IppMoveParsedDataToControl((__int64)P, (__int64)v9);
        v180 = *((_QWORD *)&v188 + 1);
      }
      v97 = (const IN6_ADDR *)*((_QWORD *)v9 + 31);
      if ( !v97 )
      {
        *((_QWORD *)v9 + 31) = v9 + 232;
        v97 = (const IN6_ADDR *)(v9 + 232);
      }
      v98 = *(unsigned __int16 *)(v5 + 56);
      *((_DWORD *)v9 + 8) = v98;
      v99 = *(_QWORD *)(v5 + 32);
      *((_QWORD *)v9 + 26) = v99;
      if ( !v99 )
      {
        if ( *(_QWORD *)(v5 + 40) )
        {
          *((_QWORD *)v9 + 28) = *(_QWORD *)(v5 + 112);
          *((_QWORD *)v9 + 27) = *(_QWORD *)(v5 + 40);
          goto LABEL_295;
        }
        if ( v98 == 6 && !*(_DWORD *)(v5 + 72) )
        {
          v102 = *(_QWORD *)(v5 + 112);
          if ( v102 )
          {
            v103 = *(__int64 **)(v102 + 8);
            v205 = *(_DWORD *)(v5 + 136);
            v208 = 0LL;
            if ( IppCanonicalizeScopeId(*v103, v97, (int *)&v205) )
            {
              v28 = IppValidateRouteLookup(
                      **(_QWORD **)(v102 + 8),
                      *((_QWORD *)v9 + 31),
                      (int *)&v205,
                      *(_QWORD *)(v102 + 8),
                      v102);
              if ( v28 >= 0 )
              {
                v104 = v205;
                Path = IppFindPath(
                         **(_QWORD **)(v102 + 8),
                         0LL,
                         *((const void **)v9 + 31),
                         v205,
                         *(_LIST_ENTRY **)(v102 + 8),
                         (_LIST_ENTRY *)v102);
                *((_QWORD *)v9 + 26) = Path;
                if ( Path )
                {
                  v9[184] |= 0x20u;
                  NextHopFromPath = IppGetNextHopFromPath(Path);
                  v29 = v206;
                  *((_QWORD *)v9 + 27) = NextHopFromPath;
                  if ( NextHopFromPath )
                  {
                    v107 = (_QWORD *)*((_QWORD *)v9 + 26);
                    v9[184] |= 0x80u;
                    *((_QWORD *)v9 + 28) = *v107;
                    goto LABEL_295;
                  }
                  v28 = -1073741275;
                  v31 = -536854168;
                }
                else
                {
                  NextHopAndSource = IppFindNextHopAndSource(
                                       **(_QWORD **)(v102 + 8),
                                       *(_QWORD *)(v102 + 8),
                                       *((void **)v9 + 31),
                                       v104,
                                       v102,
                                       (int **)v9 + 27,
                                       (__int64 *)va,
                                       0LL,
                                       0LL);
                  v29 = v206;
                  v28 = NextHopAndSource;
                  if ( NextHopAndSource >= 0 )
                  {
                    v109 = v208;
                    v9[184] |= 0xC0u;
                    *((_QWORD *)v9 + 28) = v109;
                    goto LABEL_295;
                  }
                  v31 = -536854167;
                }
              }
              else
              {
                v29 = v206;
                v31 = -536854169;
              }
            }
            else
            {
              v29 = v206;
              v28 = -1073741305;
              v31 = -536854170;
            }
LABEL_299:
            v117 = v181;
            v118 = *(_QWORD *)(v181 + 160);
            v119 = *(__int64 **)(v181 + 8);
            if ( (_DWORD)v118 || (v120 = *(_DWORD *)(v181 + 320)) != 0 )
            {
              if ( !v118 )
              {
                LODWORD(v118) = *(_DWORD *)(v181 + 320);
              }
              v120 = (((unsigned int)v118 & 0xFFFFF) + *((_DWORD *)v119 + 21) - 1) / ((unsigned int)v118 & 0xFFFFF);
            }
            else
            {
              for ( ; v119; ++v120 )
              {
                v119 = (__int64 *)*v119;
              }
            }
            *(_DWORD *)(*(_QWORD *)(v29 + 20264) + (v196 << 8) + 164) += v120;
            if ( v30 == 294 )
            {
              v30 = 267;
            }
            goto LABEL_350;
          }
        }
        v110 = v193;
        if ( !v193 )
        {
          v193 = PplAllocateFromLookasideList((__int64)IppJoinPathArgsPool);
          v110 = v193;
          if ( !v193 )
          {
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v111,
                L"join path arguments (IPNG)");
            }
            v29 = v206;
            v28 = -1073741670;
            v30 = 264;
            v31 = -536854166;
            goto LABEL_299;
          }
        }
        memset(v110, 0, 0xA0uLL);
        v29 = v206;
        v112 = v206;
        *v110 = *(_OWORD *)(v5 + 152);
        *((_QWORD *)v110 + 2) = *(_QWORD *)(v5 + 24);
        *((_DWORD *)v110 + 6) = *(_DWORD *)(v5 + 72);
        *((_QWORD *)v110 + 4) = *(_QWORD *)(v5 + 80);
        *(_OWORD *)((char *)v110 + 40) = *(_OWORD *)(v5 + 96);
        *((_DWORD *)v110 + 14) = *(_DWORD *)(v5 + 136);
        *((_QWORD *)v110 + 8) = *((_QWORD *)v9 + 31);
        *(_OWORD *)((char *)v110 + 72) = *(_OWORD *)(v5 + 112);
        *((_QWORD *)v110 + 11) = *(_QWORD *)(v5 + 128);
        v28 = IppJoinPath(v112, (__int64)v110);
        if ( v28 < 0 )
        {
          v31 = -536854165;
          goto LABEL_299;
        }
        v113 = (_QWORD *)*((_QWORD *)v110 + 15);
        v9[184] |= 0x20u;
        *((_QWORD *)v9 + 26) = v113;
        *((_QWORD *)v9 + 28) = *v113;
        v114 = IppGetNextHopFromPath(v113);
        *((_QWORD *)v9 + 27) = v114;
        if ( !v114 )
        {
          v31 = -536854164;
          v28 = -1073741275;
          goto LABEL_299;
        }
LABEL_294:
        v9[184] |= 0x80u;
        goto LABEL_295;
      }
      *((_QWORD *)v9 + 28) = *(_QWORD *)v99;
      v100 = *(_QWORD *)(v5 + 40);
      if ( !v100 )
      {
        if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v99 + 8LL) + 20LL) != *(_DWORD *)(*((_QWORD *)v9 + 26) + 24LL) )
        {
          IppValidatePath(*((_QWORD *)v9 + 26));
        }
        v101 = IppGetNextHopFromPath(*((_QWORD **)v9 + 26));
        *((_QWORD *)v9 + 27) = v101;
        if ( !v101 )
        {
          v31 = -536854171;
          v28 = -1073741275;
          goto LABEL_299;
        }
        goto LABEL_294;
      }
      *((_QWORD *)v9 + 27) = v100;
LABEL_295:
      if ( (v9[185] & 0x10) != 0 )
      {
        v115 = (_DWORD *)*((_QWORD *)v9 + 27);
        if ( *v115 == 1701736521 )
        {
          v116 = *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL);
          if ( RtlCompareMemory(v115 + 42, *((const void **)v9 + 31), v116) != v116 )
          {
            v28 = -1073741811;
            v31 = -536854163;
            goto LABEL_299;
          }
        }
      }
      if ( *((_WORD *)v9 + 25) || *((_WORD *)v9 + 24) )
      {
        v121 = *(_QWORD *)(*(_QWORD *)v5 + 160LL);
        v122 = *(_QWORD *)(*((_QWORD *)v9 + 27) + 8LL);
        if ( (_DWORD)v121 && (v121 & 0x40000000) == 0 && (*(_DWORD *)(v122 + 836) & 0xC) != 4 )
        {
          v28 = -1073741637;
          v30 = 266;
          v31 = -536854162;
          goto LABEL_349;
        }
        if ( *(_DWORD *)(*(_QWORD *)v5 + 320LL) && (*(_DWORD *)(v122 + 892) & 3) != 1 )
        {
          v28 = -1073741637;
          v30 = 266;
          v31 = -536854161;
          goto LABEL_349;
        }
      }
      *((_QWORD *)v9 + 25) = **(_QWORD **)(*((_QWORD *)v9 + 28) + 8LL);
      v123 = (_DWORD *)*((_QWORD *)v9 + 27);
      if ( *v123 == 1634496585 || *v123 == 1701736521 )
      {
        v124 = v123[6];
      }
      else
      {
        v124 = 3;
      }
      v125 = (unsigned __int8)v9[187];
      *((_DWORD *)v9 + 64) = v124;
      v126 = *(_BYTE *)(v5 + 192);
      v9[187] = v125 ^ (v125 ^ (2 * v126)) & 2;
      if ( (v126 & 1) != 0 )
      {
        v127 = *((_QWORD *)v9 + 1);
        v125 = *(_QWORD *)(v127 + 320);
        if ( (_DWORD)v125 )
        {
          *(_DWORD *)(v127 + 320) = v125 & 0xC00FFFFF;
          if ( !*((_DWORD *)v9 + 11) )
          {
            v128 = **(_QWORD **)(*((_QWORD *)v9 + 28) + 16LL);
            if ( !v128 || *((_DWORD *)v9 + 8) == 1 )
            {
              v129 = 0;
            }
            else
            {
              LODWORD(ExtendedParametersCount) = *((_DWORD *)v9 + 8);
              v129 = NetioPhComputePseudoHeaderChecksum(
                       v128,
                       (__int64)(v9 + 232),
                       *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL),
                       0LL,
                       ExtendedParametersCount);
            }
            IppFillChecksumAtOffset(
              v129 + HIWORD(v129) + ((unsigned int)((unsigned __int16)v129 + HIWORD(v129)) >> 16),
              6u,
              *(_QWORD *)(*((_QWORD *)v9 + 1) + 8LL));
          }
          v130 = *((_QWORD *)v9 + 1);
          v125 = 0xFFFFLL;
          *((_WORD *)v9 + 46) = -1;
          v190 = 0xFFFF;
          *(_QWORD *)(v130 + 144) = 0LL;
        }
      }
      IppProcessDefaults(v125, *(_WORD *)(v5 + 64), *(_WORD *)(v5 + 56), (__int64)v9);
      if ( *(_BYTE *)(v5 + 186) )
      {
        goto LABEL_362;
      }
      *(_QWORD *)&v198 = *((_QWORD *)v9 + 28);
      *((_QWORD *)&v198 + 1) = v9 + 232;
      LODWORD(v199) = *((_DWORD *)v9 + 64);
      *((_QWORD *)&v199 + 1) = *((_QWORD *)v9 + 27);
      *(_QWORD *)&v200 = *(_QWORD *)(*((_QWORD *)v9 + 27) + 8LL);
      v131 = *((_QWORD *)v9 + 27);
      if ( *(_DWORD *)v131 == 1701736521 )
      {
        v132 = *(_DWORD *)(*(_QWORD *)(v131 + 16) + 24LL);
      }
      else
      {
        v132 = 0;
      }
      DWORD2(v200) = v132;
      if ( **((_DWORD **)v9 + 27) != 1634496585 )
      {
LABEL_338:
        BYTE12(v200) = 0;
        goto LABEL_339;
      }
      v133 = *((_DWORD *)v9 + 64);
      if ( v133 != 3 )
      {
        if ( v133 != 4 || (v9[186] & 0x20) != 0 )
        {
          goto LABEL_347;
        }
        goto LABEL_338;
      }
      if ( (v9[186] & 0x10) == 0 )
      {
        goto LABEL_338;
      }
LABEL_347:
      BYTE12(v200) = 1;
LABEL_339:
      *((_QWORD *)&v201 + 1) = *((_QWORD *)v9 + 26);
      LODWORD(v202) = *(_DWORD *)(v5 + 136);
      *((_QWORD *)&v202 + 1) = *(_QWORD *)(v5 + 80);
      LODWORD(v203) = *(_DWORD *)(v5 + 72);
      *((_QWORD *)&v203 + 1) = *((_QWORD *)v9 + 8);
      LODWORD(v204) = *((_DWORD *)v9 + 11);
      if ( *((_DWORD *)v9 + 8) != 6 || (v153 = *(_QWORD *)(v5 + 16) == 0LL, BYTE4(v203) = 1, v153) )
      {
        BYTE4(v203) = 0;
      }
      *(_QWORD *)&v201 = *((_QWORD *)v9 + 1);
      v134 = IppInspectLocalDatagramsOut(
               *(_DWORD *)(v29 + 24),
               (__int64)&v198,
               *((_DWORD *)v9 + 8),
               v207,
               (__int16 *)v9 + 94,
               *((_DWORD *)v9 + 49));
      if ( v134 >= 1 )
      {
        v31 = -536854160;
        if ( (unsigned int)(v134 - 1) <= 1 )
        {
          v28 = -1073741285;
          v30 = 9;
        }
        else
        {
          v30 = 257;
        }
        goto LABEL_349;
      }
LABEL_362:
      if ( (v9[186] & 2) == 0 )
      {
        v137 = *((_QWORD *)v9 + 1);
        if ( *(_QWORD *)(v137 + 168) )
        {
          v138 = *((_QWORD *)v9 + 27);
          LOBYTE(v205) = 0;
          NetBufferListTrafficClass2 = NetioQueryNetBufferListTrafficClass2(
                                         v137,
                                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v138 + 8) + 48LL) + 56LL),
                                         (__int64)&v205);
          if ( !(_BYTE)v205 )
          {
            v9[186] |= 2u;
            *((_DWORD *)v9 + 10) = NetBufferListTrafficClass2;
          }
        }
        if ( (v9[186] & 2) == 0 )
        {
          goto LABEL_369;
        }
      }
      v174 = 1;
      if ( (unk_140236822 & 0x40) != 0 )
      {
        v140 = v173;
        IppGetPacketCount(*(_QWORD *)v5);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v141);
      }
      else
      {
LABEL_369:
        v140 = v173;
      }
      if ( !*(_BYTE *)(v5 + 185) )
      {
        goto LABEL_483;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v9 + 1) + 136LL) & 0x400000) != 0 )
      {
        if ( (unk_140236822 & 0x40) != 0 )
        {
          goto LABEL_373;
        }
LABEL_483:
        v136 = v186;
        *((_DWORD *)v9 + 24) = *(_DWORD *)(v5 + 52);
        *((_WORD *)v9 + 46) = v190;
        *((_WORD *)v9 + 52) = *(_WORD *)(v5 + 56);
        *((_DWORD *)v9 + 25) = *(_DWORD *)(v5 + 68);
        if ( !v136
          || (int)IppBatchSendPacket((__int64)v9, *(_BYTE *)(v5 + 189), *(_BYTE *)(v5 + 190), *(_BYTE *)(v5 + 191)) < 0 )
        {
          IppPacketizeDatagrams((__int64)v9, 0);
        }
        goto LABEL_486;
      }
      v144 = *(_QWORD *)(v5 + 40);
      v145 = *(_QWORD *)(v5 + 32);
      if ( !v144 || !v145 )
      {
        if ( (unk_140236822 & 0x40) == 0 )
        {
          goto LABEL_483;
        }
        if ( v140 == 2 )
        {
LABEL_373:
          IppGetPacketCount(*(_QWORD *)v5);
          v143 = *(unsigned __int16 *)(v5 + 56);
        }
        else
        {
          IppGetPacketCount(*(_QWORD *)v5);
          v143 = v140;
        }
        goto LABEL_482;
      }
      v153 = *(_DWORD *)v144 == 1701736521;
      v146 = *(_DWORD *)(v144 + 24);
      v147 = *(_QWORD *)(v144 + 8);
      LODWORD(v183) = v146;
      if ( !v153 )
      {
        if ( v146 == 1 && *(_BYTE *)(v5 + 187) )
        {
          LOBYTE(v205) = 1;
          goto LABEL_396;
        }
LABEL_385:
        if ( (unk_140236822 & 0x40) == 0 )
        {
          goto LABEL_483;
        }
        IppGetPacketCount(*(_QWORD *)v5);
        v149 = *(_QWORD *)v145;
        v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
        if ( v151 != 2 )
        {
LABEL_451:
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v149, &TCPIP_SEND_SLOW_PATH, *(unsigned __int16 *)(v5 + 56));
          goto LABEL_483;
        }
LABEL_387:
        v143 = *v150;
LABEL_482:
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v143, &TCPIP_SEND_SLOW_PATH, v142);
        goto LABEL_483;
      }
      if ( v146 == 1 )
      {
        if ( IppDoesNeighborNeedResolution((_DWORD *)v144, v147) )
        {
          if ( *(_DWORD *)(v144 + 28) < 2u )
          {
            goto LABEL_385;
          }
          IppResolveNeighbor(v144, 0LL, 0, 0);
        }
      }
      else
      {
        if ( v146 != 3 )
        {
          goto LABEL_385;
        }
        if ( *(_DWORD *)(v144 + 28) != 6 )
        {
          goto LABEL_385;
        }
        if ( *(int *)(v206 + 19696) < 1 )
        {
          goto LABEL_385;
        }
        v148 = *(_QWORD *)(*(_QWORD *)v145 + 8LL);
        if ( v147 != v148 || (*(_BYTE *)(v148 + 394) & 8) != 0 || *(_DWORD *)(v147 + 40) > 1u || !*((_DWORD *)v9 + 9) )
        {
          goto LABEL_385;
        }
      }
      v146 = *(_DWORD *)(v144 + 24);
      LODWORD(v183) = v146;
      LOBYTE(v205) = 0;
LABEL_396:
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v152 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v152 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v152 )
      {
        v153 = IsSessionStateFastPathCompatible(v191, v146) == 0;
        goto LABEL_401;
      }
      if ( v191 )
      {
        v155 = *(_DWORD *)(v191 + 44) >> 8;
        if ( v146 == 1 )
        {
          v153 = (v155 & 0x10) == 0;
          goto LABEL_401;
        }
        if ( v146 != 3 )
        {
          goto LABEL_402;
        }
        v153 = (v155 & 0x20) == 0;
LABEL_401:
        if ( v153 )
        {
LABEL_402:
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_483;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v149 = *(_QWORD *)v145;
          v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
          if ( v154 != 2 )
          {
            goto LABEL_451;
          }
          goto LABEL_387;
        }
      }
      v208 = 9LL * (v173 & 1);
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD5A[9 * (v173 & 1)])
        || **(_DWORD **)(v5 + 40) == 1634496585
        && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD58[9 * (v173 & 1)]) )
      {
        if ( (unk_140236822 & 0x40) == 0 )
        {
          goto LABEL_483;
        }
        IppGetPacketCount(*(_QWORD *)v5);
        v149 = *(_QWORD *)v145;
        v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
        if ( v168 != 2 )
        {
          goto LABEL_451;
        }
        goto LABEL_387;
      }
      v156 = v205;
      if ( !(_BYTE)v205 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v147 + 48) + 12LL) != 6 )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_483;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v149 = *(_QWORD *)v145;
          v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
          if ( v157 != 2 )
          {
            goto LABEL_451;
          }
          goto LABEL_387;
        }
        if ( *(_WORD *)(v5 + 56) == 6 )
        {
          if ( (*(_BYTE *)(v147 + 128) & 0x20) == 0 )
          {
            if ( (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_483;
            }
            IppGetPacketCount(*(_QWORD *)v5);
            v143 = *(_QWORD *)v145;
            if ( v158 == 2 )
            {
              v143 = **(_QWORD **)(*(_QWORD *)v145 + 16LL);
            }
            goto LABEL_482;
          }
        }
        else if ( (*(_BYTE *)(v147 + 395) & 4) == 0 )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_483;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v143 = *(_QWORD *)v145;
          if ( v173 == 2 )
          {
            v143 = **(_QWORD **)(*(_QWORD *)v145 + 16LL);
          }
          goto LABEL_482;
        }
        v156 = v205;
      }
      if ( *(_DWORD *)(v147 + 416) )
      {
        if ( (unk_140236822 & 0x40) == 0 )
        {
          goto LABEL_483;
        }
        IppGetPacketCount(*(_QWORD *)v5);
        v149 = *(_QWORD *)v145;
        v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
        if ( v159 != 2 )
        {
          goto LABEL_451;
        }
        goto LABEL_387;
      }
      if ( !v181 || *(_QWORD *)v181 || *(_QWORD *)(v181 + 112) || !*(_QWORD *)(v181 + 8) || *(_DWORD *)(v181 + 140) )
      {
        if ( (unk_140236822 & 0x40) == 0 )
        {
          goto LABEL_483;
        }
        IppGetPacketCount(*(_QWORD *)v5);
        v149 = *(_QWORD *)v145;
        v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
        if ( v167 != 2 )
        {
          goto LABEL_451;
        }
        goto LABEL_387;
      }
      v160 = (unsigned __int8)byte_14022CD52[2 * v208];
      v161 = *(unsigned __int16 *)(v206 + 28);
      LODWORD(v208) = v160;
      if ( v156 )
      {
        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v5 + 8), v161, v181) )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_483;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v149 = *(_QWORD *)v145;
          v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
          if ( v161 != 2 )
          {
            goto LABEL_451;
          }
          goto LABEL_387;
        }
      }
      else
      {
        if ( *(_DWORD *)(v145 + 112) < *(_DWORD *)(*(_QWORD *)(v144 + 16) + 92LL) )
        {
          if ( (int *)v206 != &Ipv4Global || (v162 = 240, (*(_BYTE *)(v145 + 40) & 8) != 0) )
          {
            v162 = *(_DWORD *)(v147 + 444);
          }
          if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4)
             - *(_DWORD *)(v145 + 116) < v162 )
          {
            v160 = v208;
            goto LABEL_446;
          }
LABEL_448:
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_483;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v149 = *(_QWORD *)v145;
          v150 = *(__int64 **)(*(_QWORD *)v145 + 16LL);
          if ( v161 != 2 )
          {
            goto LABEL_451;
          }
          v142 = 4LL;
          goto LABEL_387;
        }
LABEL_446:
        if ( *(_WORD *)(v5 + 56) == 17 && IppIsFragNeededForNbl(v181, *(_DWORD *)(v145 + 112) - v160) )
        {
          goto LABEL_448;
        }
      }
      if ( v174 )
      {
        goto LABEL_483;
      }
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        v163 = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        v163 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v163 )
      {
        if ( (_DWORD)v180 == -1 )
        {
          if ( (_DWORD)v183 == 3 )
          {
            DWORD2(v188) = 1;
          }
          else if ( *(_BYTE *)(v147 + 448) )
          {
            DWORD2(v188) = *(unsigned __int8 *)(v147 + 448);
          }
          else
          {
            DWORD2(v188) = *(unsigned __int8 *)(*(_QWORD *)v147 + 65LL);
          }
        }
        v164 = HIDWORD(v180);
        if ( HIDWORD(v180) == 255 )
        {
          v164 = 0;
        }
        HIDWORD(v188) = v164;
      }
      v165 = (int *)v206;
      if ( !(_BYTE)v205 )
      {
        IpNlpFastContinueSendDatagrams(0LL, v208, v147, v5, v206, v144, a2, *((_DWORD *)v9 + 9), 0, (__int64)P);
        v136 = v186;
        goto LABEL_487;
      }
      *((_DWORD *)v9 + 24) = *(_DWORD *)(v5 + 52);
      *((_WORD *)v9 + 46) = v190;
      IppPreparePacketChecksum((__int64)v165, (__int64)v9);
      v166 = v192;
      IpNlpFastContinueSendLoopbackDatagrams(
        0LL,
        v208,
        v147,
        v5,
        (__int64)v165,
        a2,
        *((_DWORD *)v9 + 9),
        v192,
        v9,
        (UINT8 *)P);
      v136 = v186;
LABEL_488:
      if ( v179 )
      {
        if ( !v136 )
        {
          PplFreeToLookasideList((__int64)IppControlPool, v9);
        }
        if ( v193 )
        {
          PplFreeToLookasideList((__int64)IppJoinPathArgsPool, v193);
        }
      }
      else
      {
        --*v166;
      }
      if ( v136 && IppBatchPerProcState )
      {
        v169 = 80LL;
        if ( v165 != &Ipv4Global )
        {
          v169 = 88LL;
        }
        v170 = *(_DWORD **)(v169 + *((_QWORD *)IppBatchPerProcState + v196));
        --*v170;
      }
      v19 = v182;
LABEL_500:
      KeLowerIrql(v19);
      return;
    case 0x20:
      v43 = v205 | 1;
      LOBYTE(v205) = v205 | 1;
      if ( P[1] || v40 == 16 )
      {
        goto LABEL_66;
      }
      v28 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, _WORD *, char *))(v206 + 328))(
              (__int64 *)v38 + 2,
              v44,
              v177,
              &v175);
      v172 = v172 & 0xFD | (2 * (v175 & 1));
      BYTE12(v189) = v172;
      if ( v28 < 0 )
      {
        v45 = 9;
        goto LABEL_132;
      }
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      ExtendedParameters.Reserved2 = 0LL;
      v52 = (char *)ExAllocatePool3(
                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                      v177[0],
                      'gnpI',
                      &ExtendedParameters,
                      1u);
      v53 = v52;
      if ( !v52 )
      {
        if ( unk_140236823 < 0 )
        {
          v59 = L"routing header copy 3 (IPNG)";
LABEL_124:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v50, v59);
        }
LABEL_125:
        v28 = -1073741670;
        goto LABEL_138;
      }
      memmove(v52, v38 + 2, v177[0]);
      v6 = v206;
      v39 = v183;
      v37 = v184;
      P[1] = v53;
      WORD5(v189) = v177[0];
      if ( (int *)v206 == &Ipv4Global )
      {
        if ( v177[0] <= 3u )
        {
LABEL_94:
          v43 = v205;
        }
        else
        {
          v54 = v53 + 3;
          v43 = v205;
          *(_QWORD *)&v188 = v54;
        }
      }
      else
      {
        v55 = v53 + 8;
        v43 = v205;
        *(_QWORD *)&v188 = v55;
      }
      goto LABEL_67;
    case 0x32:
      if ( !v181 )
      {
        goto LABEL_65;
      }
      if ( v44 < 4 )
      {
LABEL_114:
        v45 = 5;
        goto LABEL_130;
      }
      v56 = *((_DWORD *)v38 + 4);
      if ( v56 >= 3 )
      {
LABEL_117:
        v45 = 10;
        goto LABEL_130;
      }
      v57 = *(__int64 **)(v181 + 8);
      if ( v57 )
      {
        v58 = 0;
        if ( (v56 & 3) == 0 )
        {
          v58 = 4;
        }
        do
        {
          *((_DWORD *)v57 + 23) = v58 | (*((_DWORD *)v57 + 23) ^ ((unsigned __int8)*((_DWORD *)v57 + 23) ^ (unsigned __int8)v56) & 3) & 0xFFFFFFFB;
          v57 = (__int64 *)*v57;
        }
        while ( v57 );
        v39 = v183;
      }
      v28 = 0;
LABEL_65:
      v43 = v205;
      goto LABEL_66;
    case 0x3C:
      v43 = v205 | 1;
      LOBYTE(v205) = v205 | 1;
      goto LABEL_66;
    default:
      v45 = 3;
      goto LABEL_130;
  }
}
