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
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // r10
  unsigned __int64 *v39; // r13
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rax
  int v43; // eax
  char v44; // bl
  int v45; // r9d
  unsigned int v46; // eax
  int v47; // r8d
  char *v48; // rax
  __int64 v49; // r8
  char *v50; // rbx
  char *v51; // rax
  char *v52; // rbx
  char *v53; // rax
  char *v54; // rax
  unsigned int v55; // r9d
  __int64 *v56; // rdx
  int v57; // r8d
  const wchar_t *v58; // r9
  int v59; // eax
  int v60; // ecx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // r12
  __int64 v67; // r15
  int v68; // eax
  char v69; // bl
  int v70; // eax
  unsigned int v71; // ecx
  unsigned __int64 *v72; // r12
  unsigned __int64 v73; // r8
  int v74; // r13d
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rax
  int v77; // eax
  unsigned int v78; // eax
  char *v79; // rax
  __int64 v80; // r8
  char *v81; // rbx
  char *v82; // rax
  char *v83; // rax
  char *v84; // rbx
  unsigned int v85; // r9d
  int v86; // r8d
  const wchar_t *v87; // r9
  int v88; // eax
  int v89; // ecx
  __int64 v90; // r8
  int v91; // eax
  __int64 v92; // r8
  const IN6_ADDR *v93; // rdx
  int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // r13
  __int64 *v99; // rcx
  unsigned int v100; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 NextHopFromPath; // rax
  _QWORD *v103; // rax
  int NextHopAndSource; // eax
  __int64 v105; // rax
  _OWORD *v106; // rbx
  __int64 v107; // r8
  __int64 v108; // rcx
  _QWORD *v109; // rcx
  __int64 v110; // rax
  _DWORD *v111; // rcx
  SIZE_T v112; // rbx
  __int64 v113; // rbx
  __int64 v114; // r9
  __int64 *v115; // rcx
  unsigned int v116; // eax
  __int64 v117; // rcx
  __int64 v118; // rdx
  _DWORD *v119; // rax
  int v120; // eax
  __int64 v121; // rcx
  char v122; // dl
  __int64 v123; // rdx
  __int64 v124; // rcx
  unsigned int v125; // eax
  __int64 v126; // rax
  __int64 v127; // rcx
  int v128; // eax
  int v129; // eax
  int v130; // eax
  int v131; // eax
  bool v132; // di
  __int64 v133; // rcx
  __int64 v134; // rax
  unsigned __int8 NetBufferListTrafficClass2; // al
  unsigned __int16 v136; // r15
  __int64 v137; // r8
  __int64 v138; // r8
  __int64 v139; // rcx
  __int64 v140; // r13
  __int64 v141; // rbx
  int v142; // r12d
  __int64 v143; // r15
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int64 *v146; // rdx
  int v147; // r11d
  int v148; // eax
  bool v149; // zf
  int v150; // r11d
  int v151; // eax
  char v152; // cl
  int v153; // r11d
  int v154; // r11d
  int v155; // r11d
  int v156; // r8d
  int v157; // r12d
  unsigned int v158; // r8d
  int v159; // eax
  int v160; // ecx
  int *v161; // rbx
  int *v162; // r12
  int v163; // r11d
  int v164; // r11d
  __int64 v165; // rcx
  _DWORD *v166; // rcx
  __int64 ExtendedParametersCount; // [rsp+20h] [rbp-E0h]
  char v168; // [rsp+80h] [rbp-80h]
  unsigned __int16 v169; // [rsp+82h] [rbp-7Eh]
  char v170; // [rsp+84h] [rbp-7Ch]
  char v171; // [rsp+85h] [rbp-7Bh] BYREF
  _BYTE v172[2]; // [rsp+86h] [rbp-7Ah] BYREF
  _WORD v173[2]; // [rsp+88h] [rbp-78h] BYREF
  _WORD v174[2]; // [rsp+8Ch] [rbp-74h] BYREF
  char v175; // [rsp+90h] [rbp-70h]
  __int64 v176; // [rsp+94h] [rbp-6Ch]
  __int64 v177; // [rsp+A0h] [rbp-60h]
  KIRQL v178; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v179; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v180; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v181[2]; // [rsp+C0h] [rbp-40h] BYREF
  BOOL v182; // [rsp+C4h] [rbp-3Ch]
  PVOID P[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v184; // [rsp+D8h] [rbp-28h]
  __int128 v185; // [rsp+E8h] [rbp-18h]
  int v186; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v187; // [rsp+100h] [rbp+0h]
  int *v188; // [rsp+108h] [rbp+8h]
  void *v189; // [rsp+110h] [rbp+10h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+118h] [rbp+18h] BYREF
  POOL_EXTENDED_PARAMETER v191; // [rsp+128h] [rbp+28h] BYREF
  __int64 v192; // [rsp+138h] [rbp+38h]
  unsigned __int64 v193; // [rsp+140h] [rbp+40h]
  __int128 v194; // [rsp+150h] [rbp+50h] BYREF
  __int128 v195; // [rsp+160h] [rbp+60h]
  __int128 v196; // [rsp+170h] [rbp+70h]
  __int128 v197; // [rsp+180h] [rbp+80h]
  __int128 v198; // [rsp+190h] [rbp+90h]
  __int128 v199; // [rsp+1A0h] [rbp+A0h]
  __int64 v200; // [rsp+1B0h] [rbp+B0h]
  unsigned int v201; // [rsp+200h] [rbp+100h] BYREF
  __int64 v202; // [rsp+210h] [rbp+110h]
  __int64 v203; // [rsp+218h] [rbp+118h]
  __int64 v204; // [rsp+220h] [rbp+120h] BYREF
  va_list va; // [rsp+220h] [rbp+120h]
  va_list va1; // [rsp+228h] [rbp+128h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v204 = va_arg(va1, _QWORD);
  v203 = a4;
  v202 = a3;
  LOBYTE(v201) = a1;
  v5 = v204;
  LOBYTE(v4) = 0;
  v200 = 0LL;
  v6 = a3;
  v182 = v4;
  v8 = *(_QWORD *)v204;
  v9 = 0LL;
  v186 = *(unsigned __int16 *)(v204 + 48);
  v177 = v8;
  v194 = 0LL;
  v195 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  *(_OWORD *)P = 0LL;
  v184 = 0LL;
  v185 = 0LL;
  v178 = KfRaiseIrql(2u);
  v10 = v178;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v192 = LockArray_high;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + LockArray_high);
  v188 = v12;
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
    v182 = v9 != 0LL;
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
          IppLogSendDatagramsDiscard(v202, (_QWORD *)v5, 0LL, v8, 264, -536854176);
        }
        LOBYTE(v17) = 1;
        NetioDereferenceNetBufferListChain(v8, v17);
        v19 = v10;
        goto LABEL_501;
      }
    }
    v189 = 0LL;
    v175 = 1;
  }
  else
  {
    v175 = 0;
    if ( !v4 )
    {
      v9 = (char *)v12 + ((336 * v16) | 8);
    }
    *v12 = v16 + 1;
    v189 = &v12[40 * v16 + 254];
  }
  memset(v9, 0, 0x150uLL);
  v20 = v9[88];
  v21 = v9[185];
  v9[184] |= 0x10u;
  LODWORD(v176) = -1;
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
    *((_QWORD *)&v184 + 1) = 0xFFFFFFFFFFLL;
    HIDWORD(v176) = 255;
    v23 = 2 * (a2 & 2);
    LODWORD(v185) = -1;
    BYTE4(v185) = v23;
  }
  else
  {
    v23 = BYTE4(v185);
    v176 = *((_QWORD *)&v184 + 1);
  }
  v24 = v9[186];
  v25 = *(_BYTE *)(v5 + 184);
  LOBYTE(v204) = v23;
  v9[186] = v24 ^ (v24 ^ (4 * v25)) & 4;
  v26 = *(_DWORD **)(v5 + 16);
  v27 = *(unsigned __int16 *)(v6 + 28);
  v169 = *(_WORD *)(v6 + 28);
  if ( !v26 )
  {
    v28 = IppProcessRawData(v6, v5, (__int64)v9);
    if ( v28 < 0 )
    {
      v29 = v202;
      v30 = 269;
      v31 = -536854175;
      goto LABEL_350;
    }
    v170 = 1;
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
  v170 = 0;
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
  LOBYTE(v201) = 0;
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
  v37 = 0xFFFFLL;
  if ( !v36 )
  {
    goto LABEL_153;
  }
  if ( !v35 )
  {
    v170 = 1;
    if ( (unk_140236822 & 0x40) != 0 )
    {
      IppGetPacketCount(*(_QWORD *)v5, 0xFFFFLL);
      if ( v27 == 2 )
      {
        v63 = *(unsigned __int16 *)(v5 + 56);
      }
      McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v63, &TCPIP_SEND_SLOW_PATH, v64);
    }
    v28 = IppProcessAncillaryData(v6, *(_QWORD **)(v5 + 80), *(unsigned int *)(v5 + 72), 1, (__int64)v9);
    if ( v28 < 0 )
    {
      goto LABEL_139;
    }
    goto LABEL_153;
  }
  if ( (v9[184] & 2) != 0 )
  {
LABEL_153:
    v168 = BYTE12(v185);
    goto LABEL_154;
  }
  v38 = *(_QWORD *)(v5 + 8);
  v39 = *(unsigned __int64 **)(v5 + 80);
  v28 = 0;
  v179 = *(unsigned int *)(v5 + 72);
  v180 = v38;
  v40 = v36;
  v173[0] = 0;
  v181[0] = 0;
  v171 = 0;
  ExtendedParameters = 0LL;
  if ( v36 < 0x10 )
  {
    v168 = BYTE12(v185);
    goto LABEL_154;
  }
  v168 = BYTE12(v185);
  while ( 2 )
  {
    v41 = *v39;
    if ( *v39 < 0x10 )
    {
      v45 = 1;
      goto LABEL_131;
    }
    v42 = v41 + 7;
    if ( ((v41 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0
      || (v187 = v42 & 0xFFFFFFFFFFFFFFF8uLL, v40 < (v42 & 0xFFFFFFFFFFFFFFF8uLL)) )
    {
      v45 = 2;
LABEL_131:
      v44 = v201;
      goto LABEL_132;
    }
    v43 = *((_DWORD *)v39 + 2);
    if ( v43 != *(_DWORD *)(v6 + 24) )
    {
      if ( v43 == 0xFFFF )
      {
        if ( *((_DWORD *)v39 + 3) != 12299 )
        {
          goto LABEL_114;
        }
        v44 = v201;
      }
      else
      {
        if ( v43 != 17 || *((_DWORD *)v39 + 3) != 2 )
        {
LABEL_114:
          v45 = 4;
          goto LABEL_131;
        }
        v44 = v201;
      }
      goto LABEL_68;
    }
    v37 = v41 - 16;
    switch ( *((_DWORD *)v39 + 3) )
    {
      case 1:
        v44 = v201 | 1;
        LOBYTE(v201) = v201 | 1;
        if ( P[0] || v41 == 16 )
        {
          goto LABEL_66;
        }
        v28 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, unsigned __int16 *, _WORD *, char *))(v202 + 232))(
                (__int64 *)v39 + 2,
                v37,
                v181,
                v173,
                &v171);
        v168 = v168 & 0xFD | (2 * (v171 & 1));
        BYTE12(v185) = v168;
        if ( v28 < 0 )
        {
          v45 = 8;
          goto LABEL_133;
        }
        ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
        ExtendedParameters.Reserved2 = 0LL;
        v48 = (char *)ExAllocatePool3(
                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                        v173[0],
                        'gnpI',
                        &ExtendedParameters,
                        1u);
        v50 = v48;
        if ( !v48 )
        {
          if ( unk_140236823 < 0 )
          {
            v58 = L"hop by hop options copy 3 (IPNG)";
            goto LABEL_125;
          }
          goto LABEL_126;
        }
        memmove(v48, v39 + 2, v173[0]);
        v40 = v179;
        v37 = 0xFFFFLL;
        v38 = v180;
        v6 = v202;
        WORD4(v185) = v173[0];
        P[0] = v50;
        if ( v181[0] )
        {
          *(_QWORD *)&v184 = &v50[v181[0]];
        }
        goto LABEL_95;
      case 3:
      case 0x27:
        if ( HIDWORD(v176) != 255 )
        {
          goto LABEL_65;
        }
        if ( v37 < 4 )
        {
          goto LABEL_115;
        }
        v46 = *((_DWORD *)v39 + 4);
        if ( v46 > 0xFF )
        {
          v45 = 7;
          goto LABEL_131;
        }
        if ( (v39[2] & 3) == 3 )
        {
          goto LABEL_118;
        }
        v37 = *(_QWORD *)(v177 + 8);
        if ( v37 )
        {
          v47 = 0;
          if ( (v39[2] & 3) == 0 )
          {
            v47 = 4;
          }
          do
          {
            *(_DWORD *)(v37 + 92) = v47 | (*(_DWORD *)(v37 + 92) ^ ((unsigned __int8)*(_DWORD *)(v37 + 92) ^ (unsigned __int8)v46) & 3) & 0xFFFFFFFB;
            v37 = *(_QWORD *)v37;
          }
          while ( v37 );
          v40 = v179;
        }
        if ( ((((unsigned __int8)v46 >> 2) - 48) & 0xF7) == 0 && v38 && (*(_DWORD *)(v38 + 56) & 8) == 0 )
        {
          v44 = v201;
          v28 = -1073741790;
          v45 = 11;
          goto LABEL_133;
        }
        v6 = v202;
        if ( !*(_BYTE *)(v202 + 19731) )
        {
          HIDWORD(v176) = (unsigned __int8)v46 >> 2;
          HIDWORD(v184) = HIDWORD(v176);
        }
        v44 = v201;
        v28 = 0;
        goto LABEL_67;
      case 0xE:
        LOBYTE(v201) = v201 | 1;
        if ( (BYTE5(v185) & 8) != 0 )
        {
          goto LABEL_65;
        }
        if ( v37 < 4 )
        {
          goto LABEL_115;
        }
        LOBYTE(v204) = (*((_DWORD *)v39 + 4) != 0 ? 4 : 0) | v23 & 0xFB;
        BYTE5(v185) |= 8u;
        BYTE4(v185) = v204;
        goto LABEL_65;
      case 0x13:
      case 0x33:
        goto LABEL_65;
      case 0x15:
        if ( (_DWORD)v176 != -1 )
        {
          goto LABEL_65;
        }
        v44 = v201;
        if ( v37 < 4 )
        {
          v45 = 5;
          goto LABEL_132;
        }
        LODWORD(v176) = *((_DWORD *)v39 + 4);
        DWORD2(v184) = v176;
        if ( (unsigned int)v176 <= 0xFF )
        {
LABEL_66:
          v6 = v202;
LABEL_67:
          v37 = 0xFFFFLL;
LABEL_68:
          v40 -= v187;
          v179 = v40;
          if ( v40 < 0x10 )
          {
            goto LABEL_138;
          }
          v23 = v204;
          v39 = (unsigned __int64 *)((char *)v39 + v187);
          continue;
        }
        v45 = 6;
LABEL_132:
        v28 = -1073741811;
LABEL_133:
        if ( (unk_14023682D & 4) != 0 )
        {
          if ( v39 )
          {
            v59 = *((_DWORD *)v39 + 3);
            v60 = *((_DWORD *)v39 + 2);
          }
          else
          {
            LOBYTE(v59) = 0;
            LOBYTE(v60) = 0;
          }
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_INVALID_ANCILLARY_DATA,
            &MICROSOFT_TCPIP_PROVIDER,
            v45,
            v60,
            v59);
        }
LABEL_138:
        if ( v28 < 0 )
        {
LABEL_139:
          v29 = v202;
          v31 = -536854174;
          v30 = 268;
          goto LABEL_350;
        }
        if ( v44 && (v170 = 1, (unk_140236822 & 0x40) != 0) )
        {
          IppGetPacketCount(*(_QWORD *)v5, v37);
          if ( v169 == 2 )
          {
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v62);
          }
          else
          {
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v61, &TCPIP_SEND_SLOW_PATH, v62);
            v170 = 1;
          }
          LOBYTE(v201) = v44;
        }
        else
        {
          LOBYTE(v201) = v44;
        }
LABEL_154:
        v187 = 0LL;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v65 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v65 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        v66 = *(_QWORD *)(v5 + 24);
        if ( !v66 )
        {
          goto LABEL_166;
        }
        if ( !v65 )
        {
          v28 = IppProcessSessionState(v202, *(_QWORD *)(v5 + 24), (__int64)v9);
          if ( v28 < 0 )
          {
            v29 = v202;
            v30 = 270;
            v31 = -536854173;
            goto LABEL_350;
          }
          v187 = v66;
          goto LABEL_166;
        }
        if ( (v9[184] & 2) != 0 )
        {
LABEL_166:
          v69 = v204;
          goto LABEL_167;
        }
        v67 = v202;
        v68 = (*(__int64 (__fastcall **)(char *))(v202 + 176))(v9 + 232);
        v28 = IppParseSessionState(v67, v66, v68, 0, (__int64)P, 0LL);
        if ( v28 < 0 )
        {
          v29 = v202;
          v30 = 270;
          v31 = -536854173;
          goto LABEL_350;
        }
        v69 = BYTE4(v185);
        v168 = BYTE12(v185);
        v176 = *((_QWORD *)&v184 + 1);
        v187 = v66;
        LOBYTE(v204) = BYTE4(v185);
LABEL_167:
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v70 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v70 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        v71 = *(_DWORD *)(v5 + 168);
        if ( v71 )
        {
          if ( v70 )
          {
            if ( (v9[184] & 2) == 0 )
            {
              v72 = *(unsigned __int64 **)(v5 + 176);
              v180 = *(unsigned int *)(v5 + 168);
              v174[0] = 0;
              v73 = v71;
              LOWORD(v179) = 0;
              v74 = 0;
              v172[0] = 0;
              v191 = 0LL;
              if ( v71 < 0x10 )
              {
                v28 = 0;
              }
              else
              {
                while ( 1 )
                {
                  v75 = *v72;
                  if ( *v72 < 0x10 )
                  {
                    break;
                  }
                  v76 = v75 + 7;
                  if ( ((v75 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0
                    || (v193 = v76 & 0xFFFFFFFFFFFFFFF8uLL, v73 < (v76 & 0xFFFFFFFFFFFFFFF8uLL)) )
                  {
                    v37 = 2LL;
                    goto LABEL_238;
                  }
                  v77 = *((_DWORD *)v72 + 2);
                  if ( v77 == *(_DWORD *)(v202 + 24) )
                  {
                    v37 = v75 - 16;
                    switch ( *((_DWORD *)v72 + 3) )
                    {
                      case 1:
                        LOBYTE(v201) = v201 | 1;
                        if ( P[0] || v75 == 16 )
                        {
                          break;
                        }
                        v74 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, unsigned __int64 *, _WORD *, _BYTE *))(v202 + 232))(
                                (__int64 *)v72 + 2,
                                v37,
                                &v179,
                                v174,
                                v172);
                        v168 = v168 & 0xFD | (2 * (v172[0] & 1));
                        BYTE12(v185) = v168;
                        if ( v74 < 0 )
                        {
                          v37 = 8LL;
                          goto LABEL_239;
                        }
                        v191.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                        v191.Reserved2 = 0LL;
                        v79 = (char *)ExAllocatePool3(
                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                        v174[0],
                                        'gnpI',
                                        &v191,
                                        1u);
                        v81 = v79;
                        if ( !v79 )
                        {
                          if ( unk_140236823 < 0 )
                          {
                            v87 = L"hop by hop options copy 3 (IPNG)";
                            goto LABEL_231;
                          }
                          goto LABEL_232;
                        }
                        memmove(v79, v72 + 2, v174[0]);
                        v73 = v180;
                        P[0] = v81;
                        WORD4(v185) = v174[0];
                        if ( !(_WORD)v179 )
                        {
                          goto LABEL_203;
                        }
                        v82 = &v81[(unsigned __int16)v179];
                        goto LABEL_202;
                      case 3:
                      case 0x27:
                        if ( HIDWORD(v176) != 255 )
                        {
                          break;
                        }
                        if ( v37 < 4 )
                        {
                          goto LABEL_224;
                        }
                        v78 = *((_DWORD *)v72 + 4);
                        if ( v78 > 0xFF )
                        {
                          v37 = 7LL;
                          goto LABEL_238;
                        }
                        HIDWORD(v176) = *((_DWORD *)v72 + 4);
                        HIDWORD(v184) = v78;
                        break;
                      case 0xE:
                        LOBYTE(v201) = v201 | 1;
                        if ( (BYTE5(v185) & 8) != 0 )
                        {
                          break;
                        }
                        if ( v37 < 4 )
                        {
                          goto LABEL_224;
                        }
                        v69 = v69 & 0xFB | (*((_DWORD *)v72 + 4) != 0 ? 4 : 0);
                        LOBYTE(v204) = v69;
                        BYTE5(v185) |= 8u;
                        BYTE4(v185) = v69;
                        break;
                      case 0x13:
                      case 0x33:
                        break;
                      case 0x15:
                        if ( (_DWORD)v176 != -1 )
                        {
                          break;
                        }
                        if ( v37 < 4 )
                        {
                          goto LABEL_224;
                        }
                        LODWORD(v176) = *((_DWORD *)v72 + 4);
                        DWORD2(v184) = v176;
                        if ( (unsigned int)v176 <= 0xFF )
                        {
                          break;
                        }
                        v37 = 6LL;
                        goto LABEL_238;
                      case 0x20:
                        LOBYTE(v201) = v201 | 1;
                        if ( P[1] || v75 == 16 )
                        {
                          break;
                        }
                        v74 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, _WORD *, _BYTE *))(v202 + 328))(
                                (__int64 *)v72 + 2,
                                v37,
                                v174,
                                v172);
                        v168 = v168 & 0xFD | (2 * (v172[0] & 1));
                        BYTE12(v185) = v168;
                        if ( v74 < 0 )
                        {
                          v37 = 9LL;
                          goto LABEL_239;
                        }
                        v191.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                        v191.Reserved2 = 0LL;
                        v83 = (char *)ExAllocatePool3(
                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                        v174[0],
                                        'gnpI',
                                        &v191,
                                        1u);
                        v84 = v83;
                        if ( !v83 )
                        {
                          if ( unk_140236823 < 0 )
                          {
                            v87 = L"routing header copy 3 (IPNG)";
LABEL_231:
                            McTemplateK0z_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v80,
                              v87);
                          }
LABEL_232:
                          v29 = v202;
                          v28 = -1073741670;
                          v31 = -536854172;
                          v30 = 268;
LABEL_350:
                          v113 = v177;
LABEL_351:
                          if ( unk_140236826 < 0 || byte_140231D10 )
                          {
                            IppLogSendDatagramsDiscard(v29, (_QWORD *)v5, (__int64)v9, v113, v30, v31);
                          }
                          *(_DWORD *)(v113 + 140) = v28;
                          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                          {
                            v131 = Feature_5988_5730__private_featureState & 1;
                          }
                          else
                          {
                            v131 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
                          }
                          if ( v131 )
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
                          v132 = v182;
LABEL_487:
                          v161 = (int *)v202;
LABEL_488:
                          v162 = v188;
                          goto LABEL_489;
                        }
                        memmove(v83, v72 + 2, v174[0]);
                        v73 = v180;
                        P[1] = v84;
                        WORD5(v185) = v174[0];
                        if ( (int *)v202 == &Ipv4Global )
                        {
                          if ( v174[0] > 3u )
                          {
                            *(_QWORD *)&v184 = v84 + 3;
                          }
                        }
                        else
                        {
                          v82 = v84 + 8;
LABEL_202:
                          *(_QWORD *)&v184 = v82;
                        }
LABEL_203:
                        v69 = v204;
                        break;
                      case 0x32:
                        if ( !v177 )
                        {
                          break;
                        }
                        if ( v37 < 4 )
                        {
LABEL_224:
                          v37 = 5LL;
                          goto LABEL_238;
                        }
                        v85 = *((_DWORD *)v72 + 4);
                        if ( v85 >= 3 )
                        {
                          v37 = 10LL;
                          goto LABEL_238;
                        }
                        v37 = *(_QWORD *)(v177 + 8);
                        if ( v37 )
                        {
                          v86 = 0;
                          if ( (v85 & 3) == 0 )
                          {
                            v86 = 4;
                          }
                          do
                          {
                            *(_DWORD *)(v37 + 92) = (*(_DWORD *)(v37 + 92) ^ ((unsigned __int8)v85 ^ (unsigned __int8)*(_DWORD *)(v37 + 92)) & 3) & 0xFFFFFFFB | v86;
                            v37 = *(_QWORD *)v37;
                          }
                          while ( v37 );
                          v73 = v180;
                        }
                        v74 = 0;
                        break;
                      case 0x3C:
                        LOBYTE(v201) = v201 | 1;
                        break;
                      default:
                        v37 = 3LL;
                        goto LABEL_238;
                    }
                  }
                  else if ( v77 == 0xFFFF )
                  {
                    if ( *((_DWORD *)v72 + 3) != 12299 )
                    {
                      goto LABEL_180;
                    }
                  }
                  else if ( v77 != 17 || *((_DWORD *)v72 + 3) != 2 )
                  {
LABEL_180:
                    v37 = 4LL;
                    goto LABEL_238;
                  }
                  v73 -= v193;
                  v180 = v73;
                  if ( v73 < 0x10 )
                  {
                    goto LABEL_244;
                  }
                  v72 = (unsigned __int64 *)((char *)v72 + v193);
                }
                v37 = 1LL;
LABEL_238:
                v74 = -1073741811;
LABEL_239:
                if ( (unk_14023682D & 4) != 0 )
                {
                  if ( v72 )
                  {
                    v88 = *((_DWORD *)v72 + 3);
                    v89 = *((_DWORD *)v72 + 2);
                  }
                  else
                  {
                    LOBYTE(v88) = 0;
                    LOBYTE(v89) = 0;
                  }
                  McTemplateK0qqq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCPIP_IP_INVALID_ANCILLARY_DATA,
                    &MICROSOFT_TCPIP_PROVIDER,
                    v37,
                    v89,
                    v88);
                }
LABEL_244:
                v28 = v74;
                if ( v74 < 0 )
                {
                  v29 = v202;
                  v31 = -536854172;
                  v30 = 268;
                  goto LABEL_350;
                }
              }
              if ( (_BYTE)v201 )
              {
                v170 = 1;
                if ( (unk_140236822 & 0x40) != 0 )
                {
                  IppGetPacketCount(*(_QWORD *)v5, v37, v73);
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *(unsigned __int16 *)(v5 + 56),
                    &TCPIP_SEND_SLOW_PATH,
                    v90);
                  if ( v169 != 2 )
                  {
                    v28 = v74;
                    v170 = 1;
                  }
                }
              }
            }
            goto LABEL_251;
          }
          v170 = 1;
          if ( (unk_140236822 & 0x40) != 0 )
          {
            IppGetPacketCount(*(_QWORD *)v5);
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v92);
          }
          v29 = v202;
          v28 = IppProcessAncillaryData(v202, *(_QWORD **)(v5 + 176), *(unsigned int *)(v5 + 168), 0, (__int64)v9);
          if ( v28 < 0 )
          {
            v30 = 268;
            v31 = -536854172;
            goto LABEL_350;
          }
        }
        else
        {
LABEL_251:
          v29 = v202;
        }
        v30 = 294;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v91 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v91 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v91 )
        {
          IppMoveParsedDataToControl((__int64)P, (__int64)v9);
          v176 = *((_QWORD *)&v184 + 1);
        }
        v93 = (const IN6_ADDR *)*((_QWORD *)v9 + 31);
        if ( !v93 )
        {
          *((_QWORD *)v9 + 31) = v9 + 232;
          v93 = (const IN6_ADDR *)(v9 + 232);
        }
        v94 = *(unsigned __int16 *)(v5 + 56);
        *((_DWORD *)v9 + 8) = v94;
        v95 = *(_QWORD *)(v5 + 32);
        *((_QWORD *)v9 + 26) = v95;
        if ( !v95 )
        {
          if ( *(_QWORD *)(v5 + 40) )
          {
            *((_QWORD *)v9 + 28) = *(_QWORD *)(v5 + 112);
            *((_QWORD *)v9 + 27) = *(_QWORD *)(v5 + 40);
            goto LABEL_296;
          }
          if ( v94 == 6 && !*(_DWORD *)(v5 + 72) )
          {
            v98 = *(_QWORD *)(v5 + 112);
            if ( v98 )
            {
              v99 = *(__int64 **)(v98 + 8);
              v201 = *(_DWORD *)(v5 + 136);
              v204 = 0LL;
              if ( IppCanonicalizeScopeId(*v99, v93, (int *)&v201) )
              {
                v28 = IppValidateRouteLookup(
                        **(_QWORD **)(v98 + 8),
                        *((_QWORD *)v9 + 31),
                        (int *)&v201,
                        *(_QWORD *)(v98 + 8),
                        v98);
                if ( v28 >= 0 )
                {
                  v100 = v201;
                  Path = IppFindPath(
                           **(_QWORD **)(v98 + 8),
                           0LL,
                           *((const void **)v9 + 31),
                           v201,
                           *(_LIST_ENTRY **)(v98 + 8),
                           (_LIST_ENTRY *)v98);
                  *((_QWORD *)v9 + 26) = Path;
                  if ( Path )
                  {
                    v9[184] |= 0x20u;
                    NextHopFromPath = IppGetNextHopFromPath(Path, v9 + 216);
                    v29 = v202;
                    *((_QWORD *)v9 + 27) = NextHopFromPath;
                    if ( NextHopFromPath )
                    {
                      v103 = (_QWORD *)*((_QWORD *)v9 + 26);
                      v9[184] |= 0x80u;
                      *((_QWORD *)v9 + 28) = *v103;
                      goto LABEL_296;
                    }
                    v28 = -1073741275;
                    v31 = -536854168;
                  }
                  else
                  {
                    NextHopAndSource = IppFindNextHopAndSource(
                                         **(_QWORD **)(v98 + 8),
                                         *(_QWORD *)(v98 + 8),
                                         *((_QWORD *)v9 + 31),
                                         v100,
                                         v98,
                                         v9 + 216,
                                         (__int64 *)va,
                                         0LL,
                                         0LL);
                    v29 = v202;
                    v28 = NextHopAndSource;
                    if ( NextHopAndSource >= 0 )
                    {
                      v105 = v204;
                      v9[184] |= 0xC0u;
                      *((_QWORD *)v9 + 28) = v105;
                      goto LABEL_296;
                    }
                    v31 = -536854167;
                  }
                }
                else
                {
                  v29 = v202;
                  v31 = -536854169;
                }
              }
              else
              {
                v29 = v202;
                v28 = -1073741305;
                v31 = -536854170;
              }
LABEL_300:
              v113 = v177;
              v114 = *(_QWORD *)(v177 + 160);
              v115 = *(__int64 **)(v177 + 8);
              if ( (_DWORD)v114 || (v116 = *(_DWORD *)(v177 + 320)) != 0 )
              {
                if ( !v114 )
                {
                  LODWORD(v114) = *(_DWORD *)(v177 + 320);
                }
                v116 = (((unsigned int)v114 & 0xFFFFF) + *((_DWORD *)v115 + 21) - 1) / ((unsigned int)v114 & 0xFFFFF);
              }
              else
              {
                for ( ; v115; ++v116 )
                {
                  v115 = (__int64 *)*v115;
                }
              }
              *(_DWORD *)(*(_QWORD *)(v29 + 20264) + (v192 << 8) + 164) += v116;
              if ( v30 == 294 )
              {
                v30 = 267;
              }
              goto LABEL_351;
            }
          }
          v106 = v189;
          if ( !v189 )
          {
            v189 = PplAllocateFromLookasideList((__int64)IppJoinPathArgsPool);
            v106 = v189;
            if ( !v189 )
            {
              if ( unk_140236823 < 0 )
              {
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v107,
                  L"join path arguments (IPNG)");
              }
              v29 = v202;
              v28 = -1073741670;
              v30 = 264;
              v31 = -536854166;
              goto LABEL_300;
            }
          }
          memset(v106, 0, 0xA0uLL);
          v29 = v202;
          v108 = v202;
          *v106 = *(_OWORD *)(v5 + 152);
          *((_QWORD *)v106 + 2) = *(_QWORD *)(v5 + 24);
          *((_DWORD *)v106 + 6) = *(_DWORD *)(v5 + 72);
          *((_QWORD *)v106 + 4) = *(_QWORD *)(v5 + 80);
          *(_OWORD *)((char *)v106 + 40) = *(_OWORD *)(v5 + 96);
          *((_DWORD *)v106 + 14) = *(_DWORD *)(v5 + 136);
          *((_QWORD *)v106 + 8) = *((_QWORD *)v9 + 31);
          *(_OWORD *)((char *)v106 + 72) = *(_OWORD *)(v5 + 112);
          *((_QWORD *)v106 + 11) = *(_QWORD *)(v5 + 128);
          v28 = IppJoinPath(v108, (__int64)v106);
          if ( v28 < 0 )
          {
            v31 = -536854165;
            goto LABEL_300;
          }
          v109 = (_QWORD *)*((_QWORD *)v106 + 15);
          v9[184] |= 0x20u;
          *((_QWORD *)v9 + 26) = v109;
          *((_QWORD *)v9 + 28) = *v109;
          v110 = IppGetNextHopFromPath(v109);
          *((_QWORD *)v9 + 27) = v110;
          if ( !v110 )
          {
            v31 = -536854164;
            v28 = -1073741275;
            goto LABEL_300;
          }
LABEL_295:
          v9[184] |= 0x80u;
          goto LABEL_296;
        }
        *((_QWORD *)v9 + 28) = *(_QWORD *)v95;
        v96 = *(_QWORD *)(v5 + 40);
        if ( !v96 )
        {
          if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v95 + 8LL) + 20LL) != *(_DWORD *)(*((_QWORD *)v9 + 26) + 24LL) )
          {
            IppValidatePath(*((_QWORD *)v9 + 26));
          }
          v97 = IppGetNextHopFromPath(*((_QWORD **)v9 + 26));
          *((_QWORD *)v9 + 27) = v97;
          if ( !v97 )
          {
            v31 = -536854171;
            v28 = -1073741275;
            goto LABEL_300;
          }
          goto LABEL_295;
        }
        *((_QWORD *)v9 + 27) = v96;
LABEL_296:
        if ( (v9[185] & 0x10) != 0 )
        {
          v111 = (_DWORD *)*((_QWORD *)v9 + 27);
          if ( *v111 == 1701736521 )
          {
            v112 = *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL);
            if ( RtlCompareMemory(v111 + 42, *((const void **)v9 + 31), v112) != v112 )
            {
              v28 = -1073741811;
              v31 = -536854163;
              goto LABEL_300;
            }
          }
        }
        if ( *((_WORD *)v9 + 25) || *((_WORD *)v9 + 24) )
        {
          v117 = *(_QWORD *)(*(_QWORD *)v5 + 160LL);
          v118 = *(_QWORD *)(*((_QWORD *)v9 + 27) + 8LL);
          if ( (_DWORD)v117 && (v117 & 0x40000000) == 0 && (*(_DWORD *)(v118 + 836) & 0xC) != 4 )
          {
            v28 = -1073741637;
            v30 = 266;
            v31 = -536854162;
            goto LABEL_350;
          }
          if ( *(_DWORD *)(*(_QWORD *)v5 + 320LL) && (*(_DWORD *)(v118 + 892) & 3) != 1 )
          {
            v28 = -1073741637;
            v30 = 266;
            v31 = -536854161;
            goto LABEL_350;
          }
        }
        *((_QWORD *)v9 + 25) = **(_QWORD **)(*((_QWORD *)v9 + 28) + 8LL);
        v119 = (_DWORD *)*((_QWORD *)v9 + 27);
        if ( *v119 == 1634496585 || *v119 == 1701736521 )
        {
          v120 = v119[6];
        }
        else
        {
          v120 = 3;
        }
        v121 = (unsigned __int8)v9[187];
        *((_DWORD *)v9 + 64) = v120;
        v122 = *(_BYTE *)(v5 + 192);
        v9[187] = v121 ^ (v121 ^ (2 * v122)) & 2;
        if ( (v122 & 1) != 0 )
        {
          v123 = *((_QWORD *)v9 + 1);
          v121 = *(_QWORD *)(v123 + 320);
          if ( (_DWORD)v121 )
          {
            *(_DWORD *)(v123 + 320) = v121 & 0xC00FFFFF;
            if ( !*((_DWORD *)v9 + 11) )
            {
              v124 = **(_QWORD **)(*((_QWORD *)v9 + 28) + 16LL);
              if ( !v124 || *((_DWORD *)v9 + 8) == 1 )
              {
                v125 = 0;
              }
              else
              {
                LODWORD(ExtendedParametersCount) = *((_DWORD *)v9 + 8);
                v125 = NetioPhComputePseudoHeaderChecksum(
                         v124,
                         (__int64)(v9 + 232),
                         *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL),
                         0LL,
                         ExtendedParametersCount);
              }
              IppFillChecksumAtOffset(
                v125 + HIWORD(v125) + ((unsigned int)((unsigned __int16)v125 + HIWORD(v125)) >> 16),
                6u,
                *(_QWORD *)(*((_QWORD *)v9 + 1) + 8LL));
            }
            v126 = *((_QWORD *)v9 + 1);
            v121 = 0xFFFFLL;
            *((_WORD *)v9 + 46) = -1;
            v186 = 0xFFFF;
            *(_QWORD *)(v126 + 144) = 0LL;
          }
        }
        IppProcessDefaults(v121, *(_WORD *)(v5 + 64), *(_WORD *)(v5 + 56), (__int64)v9);
        if ( *(_BYTE *)(v5 + 186) )
        {
          goto LABEL_363;
        }
        *(_QWORD *)&v194 = *((_QWORD *)v9 + 28);
        *((_QWORD *)&v194 + 1) = v9 + 232;
        LODWORD(v195) = *((_DWORD *)v9 + 64);
        *((_QWORD *)&v195 + 1) = *((_QWORD *)v9 + 27);
        *(_QWORD *)&v196 = *(_QWORD *)(*((_QWORD *)v9 + 27) + 8LL);
        v127 = *((_QWORD *)v9 + 27);
        if ( *(_DWORD *)v127 == 1701736521 )
        {
          v128 = *(_DWORD *)(*(_QWORD *)(v127 + 16) + 24LL);
        }
        else
        {
          v128 = 0;
        }
        DWORD2(v196) = v128;
        if ( **((_DWORD **)v9 + 27) != 1634496585 )
        {
LABEL_339:
          BYTE12(v196) = 0;
          goto LABEL_340;
        }
        v129 = *((_DWORD *)v9 + 64);
        if ( v129 != 3 )
        {
          if ( v129 != 4 || (v9[186] & 0x20) != 0 )
          {
            goto LABEL_348;
          }
          goto LABEL_339;
        }
        if ( (v9[186] & 0x10) == 0 )
        {
          goto LABEL_339;
        }
LABEL_348:
        BYTE12(v196) = 1;
LABEL_340:
        *((_QWORD *)&v197 + 1) = *((_QWORD *)v9 + 26);
        LODWORD(v198) = *(_DWORD *)(v5 + 136);
        *((_QWORD *)&v198 + 1) = *(_QWORD *)(v5 + 80);
        LODWORD(v199) = *(_DWORD *)(v5 + 72);
        *((_QWORD *)&v199 + 1) = *((_QWORD *)v9 + 8);
        LODWORD(v200) = *((_DWORD *)v9 + 11);
        if ( *((_DWORD *)v9 + 8) != 6 || (v149 = *(_QWORD *)(v5 + 16) == 0LL, BYTE4(v199) = 1, v149) )
        {
          BYTE4(v199) = 0;
        }
        *(_QWORD *)&v197 = *((_QWORD *)v9 + 1);
        v130 = IppInspectLocalDatagramsOut(
                 *(_DWORD *)(v29 + 24),
                 (__int64)&v194,
                 *((_DWORD *)v9 + 8),
                 v203,
                 (__int16 *)v9 + 94,
                 *((_DWORD *)v9 + 49));
        if ( v130 >= 1 )
        {
          v31 = -536854160;
          if ( (unsigned int)(v130 - 1) <= 1 )
          {
            v28 = -1073741285;
            v30 = 9;
          }
          else
          {
            v30 = 257;
          }
          goto LABEL_350;
        }
LABEL_363:
        if ( (v9[186] & 2) == 0 )
        {
          v133 = *((_QWORD *)v9 + 1);
          if ( *(_QWORD *)(v133 + 168) )
          {
            v134 = *((_QWORD *)v9 + 27);
            LOBYTE(v201) = 0;
            NetBufferListTrafficClass2 = NetioQueryNetBufferListTrafficClass2(
                                           v133,
                                           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v134 + 8) + 48LL) + 56LL),
                                           (__int64)&v201);
            if ( !(_BYTE)v201 )
            {
              v9[186] |= 2u;
              *((_DWORD *)v9 + 10) = NetBufferListTrafficClass2;
            }
          }
          if ( (v9[186] & 2) == 0 )
          {
            goto LABEL_370;
          }
        }
        v170 = 1;
        if ( (unk_140236822 & 0x40) != 0 )
        {
          v136 = v169;
          IppGetPacketCount(*(_QWORD *)v5);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v137);
        }
        else
        {
LABEL_370:
          v136 = v169;
        }
        if ( !*(_BYTE *)(v5 + 185) )
        {
          goto LABEL_484;
        }
        if ( (*(_DWORD *)(*((_QWORD *)v9 + 1) + 136LL) & 0x400000) != 0 )
        {
          if ( (unk_140236822 & 0x40) != 0 )
          {
            goto LABEL_374;
          }
LABEL_484:
          v132 = v182;
          *((_DWORD *)v9 + 24) = *(_DWORD *)(v5 + 52);
          *((_WORD *)v9 + 46) = v186;
          *((_WORD *)v9 + 52) = *(_WORD *)(v5 + 56);
          *((_DWORD *)v9 + 25) = *(_DWORD *)(v5 + 68);
          if ( !v132
            || (int)IppBatchSendPacket((__int64)v9, *(_BYTE *)(v5 + 189), *(_BYTE *)(v5 + 190), *(_BYTE *)(v5 + 191)) < 0 )
          {
            IppPacketizeDatagrams((__int64)v9, 0);
          }
          goto LABEL_487;
        }
        v140 = *(_QWORD *)(v5 + 40);
        v141 = *(_QWORD *)(v5 + 32);
        if ( !v140 || !v141 )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_484;
          }
          if ( v136 == 2 )
          {
LABEL_374:
            IppGetPacketCount(*(_QWORD *)v5);
            v139 = *(unsigned __int16 *)(v5 + 56);
          }
          else
          {
            IppGetPacketCount(*(_QWORD *)v5);
            v139 = v136;
          }
          goto LABEL_483;
        }
        v149 = *(_DWORD *)v140 == 1701736521;
        v142 = *(_DWORD *)(v140 + 24);
        v143 = *(_QWORD *)(v140 + 8);
        LODWORD(v179) = v142;
        if ( !v149 )
        {
          if ( v142 == 1 && *(_BYTE *)(v5 + 187) )
          {
            LOBYTE(v201) = 1;
            goto LABEL_397;
          }
LABEL_386:
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_484;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v145 = *(_QWORD *)v141;
          v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
          if ( v147 != 2 )
          {
LABEL_452:
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v145, &TCPIP_SEND_SLOW_PATH, *(unsigned __int16 *)(v5 + 56));
            goto LABEL_484;
          }
LABEL_388:
          v139 = *v146;
LABEL_483:
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v139, &TCPIP_SEND_SLOW_PATH, v138);
          goto LABEL_484;
        }
        if ( v142 == 1 )
        {
          if ( IppDoesNeighborNeedResolution((_DWORD *)v140, v143) )
          {
            if ( *(_DWORD *)(v140 + 28) < 2u )
            {
              goto LABEL_386;
            }
            IppResolveNeighbor(v140, 0LL, 0LL, 0LL);
          }
        }
        else
        {
          if ( v142 != 3 )
          {
            goto LABEL_386;
          }
          if ( *(_DWORD *)(v140 + 28) != 6 )
          {
            goto LABEL_386;
          }
          if ( *(int *)(v202 + 19696) < 1 )
          {
            goto LABEL_386;
          }
          v144 = *(_QWORD *)(*(_QWORD *)v141 + 8LL);
          if ( v143 != v144 || (*(_BYTE *)(v144 + 394) & 8) != 0 || *(_DWORD *)(v143 + 40) > 1u || !*((_DWORD *)v9 + 9) )
          {
            goto LABEL_386;
          }
        }
        v142 = *(_DWORD *)(v140 + 24);
        LODWORD(v179) = v142;
        LOBYTE(v201) = 0;
LABEL_397:
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v148 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v148 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v148 )
        {
          v149 = IsSessionStateFastPathCompatible(v187, v142) == 0;
          goto LABEL_402;
        }
        if ( v187 )
        {
          v151 = *(_DWORD *)(v187 + 44) >> 8;
          if ( v142 == 1 )
          {
            v149 = (v151 & 0x10) == 0;
            goto LABEL_402;
          }
          if ( v142 != 3 )
          {
            goto LABEL_403;
          }
          v149 = (v151 & 0x20) == 0;
LABEL_402:
          if ( v149 )
          {
LABEL_403:
            if ( (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_484;
            }
            IppGetPacketCount(*(_QWORD *)v5);
            v145 = *(_QWORD *)v141;
            v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
            if ( v150 != 2 )
            {
              goto LABEL_452;
            }
            goto LABEL_388;
          }
        }
        v204 = 9LL * (v169 & 1);
        if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD5A[9 * (v169 & 1)])
          || **(_DWORD **)(v5 + 40) == 1634496585
          && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD58[9 * (v169 & 1)]) )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_484;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v145 = *(_QWORD *)v141;
          v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
          if ( v164 != 2 )
          {
            goto LABEL_452;
          }
          goto LABEL_388;
        }
        v152 = v201;
        if ( !(_BYTE)v201 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v143 + 48) + 12LL) != 6 )
          {
            if ( (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_484;
            }
            IppGetPacketCount(*(_QWORD *)v5);
            v145 = *(_QWORD *)v141;
            v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
            if ( v153 != 2 )
            {
              goto LABEL_452;
            }
            goto LABEL_388;
          }
          if ( *(_WORD *)(v5 + 56) == 6 )
          {
            if ( (*(_BYTE *)(v143 + 128) & 0x20) == 0 )
            {
              if ( (unk_140236822 & 0x40) == 0 )
              {
                goto LABEL_484;
              }
              IppGetPacketCount(*(_QWORD *)v5);
              v139 = *(_QWORD *)v141;
              if ( v154 == 2 )
              {
                v139 = **(_QWORD **)(*(_QWORD *)v141 + 16LL);
              }
              goto LABEL_483;
            }
          }
          else if ( (*(_BYTE *)(v143 + 395) & 4) == 0 )
          {
            if ( (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_484;
            }
            IppGetPacketCount(*(_QWORD *)v5);
            v139 = *(_QWORD *)v141;
            if ( v169 == 2 )
            {
              v139 = **(_QWORD **)(*(_QWORD *)v141 + 16LL);
            }
            goto LABEL_483;
          }
          v152 = v201;
        }
        if ( *(_DWORD *)(v143 + 416) )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_484;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v145 = *(_QWORD *)v141;
          v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
          if ( v155 != 2 )
          {
            goto LABEL_452;
          }
          goto LABEL_388;
        }
        if ( !v177 || *(_QWORD *)v177 || *(_QWORD *)(v177 + 112) || !*(_QWORD *)(v177 + 8) || *(_DWORD *)(v177 + 140) )
        {
          if ( (unk_140236822 & 0x40) == 0 )
          {
            goto LABEL_484;
          }
          IppGetPacketCount(*(_QWORD *)v5);
          v145 = *(_QWORD *)v141;
          v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
          if ( v163 != 2 )
          {
            goto LABEL_452;
          }
          goto LABEL_388;
        }
        v156 = (unsigned __int8)byte_14022CD52[2 * v204];
        v157 = *(unsigned __int16 *)(v202 + 28);
        LODWORD(v204) = v156;
        if ( v152 )
        {
          if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v5 + 8), v157, v177) )
          {
            if ( (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_484;
            }
            IppGetPacketCount(*(_QWORD *)v5);
            v145 = *(_QWORD *)v141;
            v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
            if ( v157 != 2 )
            {
              goto LABEL_452;
            }
            goto LABEL_388;
          }
        }
        else
        {
          if ( *(_DWORD *)(v141 + 112) < *(_DWORD *)(*(_QWORD *)(v140 + 16) + 92LL) )
          {
            if ( (int *)v202 != &Ipv4Global || (v158 = 240, (*(_BYTE *)(v141 + 40) & 8) != 0) )
            {
              v158 = *(_DWORD *)(v143 + 444);
            }
            if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4)
               - *(_DWORD *)(v141 + 116) < v158 )
            {
              v156 = v204;
              goto LABEL_447;
            }
LABEL_449:
            if ( (unk_140236822 & 0x40) == 0 )
            {
              goto LABEL_484;
            }
            IppGetPacketCount(*(_QWORD *)v5);
            v145 = *(_QWORD *)v141;
            v146 = *(__int64 **)(*(_QWORD *)v141 + 16LL);
            if ( v157 != 2 )
            {
              goto LABEL_452;
            }
            v138 = 4LL;
            goto LABEL_388;
          }
LABEL_447:
          if ( *(_WORD *)(v5 + 56) == 17 && IppIsFragNeededForNbl(v177, *(_DWORD *)(v141 + 112) - v156) )
          {
            goto LABEL_449;
          }
        }
        if ( v170 )
        {
          goto LABEL_484;
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v159 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v159 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v159 )
        {
          if ( (_DWORD)v176 == -1 )
          {
            if ( (_DWORD)v179 == 3 )
            {
              DWORD2(v184) = 1;
            }
            else if ( *(_BYTE *)(v143 + 448) )
            {
              DWORD2(v184) = *(unsigned __int8 *)(v143 + 448);
            }
            else
            {
              DWORD2(v184) = *(unsigned __int8 *)(*(_QWORD *)v143 + 65LL);
            }
          }
          v160 = HIDWORD(v176);
          if ( HIDWORD(v176) == 255 )
          {
            v160 = 0;
          }
          HIDWORD(v184) = v160;
        }
        v161 = (int *)v202;
        if ( !(_BYTE)v201 )
        {
          IpNlpFastContinueSendDatagrams(0LL, v204, v143, v5, v202, v140, a2, *((_DWORD *)v9 + 9), 0, (__int64)P);
          v132 = v182;
          goto LABEL_488;
        }
        *((_DWORD *)v9 + 24) = *(_DWORD *)(v5 + 52);
        *((_WORD *)v9 + 46) = v186;
        IppPreparePacketChecksum((__int64)v161, (__int64)v9);
        v162 = v188;
        IpNlpFastContinueSendLoopbackDatagrams(
          0LL,
          v204,
          v143,
          v5,
          (__int64)v161,
          a2,
          *((_DWORD *)v9 + 9),
          v188,
          v9,
          (UINT8 *)P);
        v132 = v182;
LABEL_489:
        if ( v175 )
        {
          if ( !v132 )
          {
            PplFreeToLookasideList((__int64)IppControlPool, v9);
          }
          if ( v189 )
          {
            PplFreeToLookasideList((__int64)IppJoinPathArgsPool, v189);
          }
        }
        else
        {
          --*v162;
        }
        if ( v132 && IppBatchPerProcState )
        {
          v165 = 80LL;
          if ( v161 != &Ipv4Global )
          {
            v165 = 88LL;
          }
          v166 = *(_DWORD **)(v165 + *((_QWORD *)IppBatchPerProcState + v192));
          --*v166;
        }
        v19 = v178;
LABEL_501:
        KeLowerIrql(v19);
        return;
      case 0x20:
        v44 = v201 | 1;
        LOBYTE(v201) = v201 | 1;
        if ( P[1] || v41 == 16 )
        {
          goto LABEL_66;
        }
        v28 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, _WORD *, char *))(v202 + 328))(
                (__int64 *)v39 + 2,
                v37,
                v173,
                &v171);
        v168 = v168 & 0xFD | (2 * (v171 & 1));
        BYTE12(v185) = v168;
        if ( v28 < 0 )
        {
          v45 = 9;
          goto LABEL_133;
        }
        ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
        ExtendedParameters.Reserved2 = 0LL;
        v51 = (char *)ExAllocatePool3(
                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                        v173[0],
                        'gnpI',
                        &ExtendedParameters,
                        1u);
        v52 = v51;
        if ( !v51 )
        {
          if ( unk_140236823 < 0 )
          {
            v58 = L"routing header copy 3 (IPNG)";
LABEL_125:
            McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v49, v58);
          }
LABEL_126:
          v28 = -1073741670;
          goto LABEL_139;
        }
        memmove(v51, v39 + 2, v173[0]);
        v6 = v202;
        v40 = v179;
        v38 = v180;
        P[1] = v52;
        WORD5(v185) = v173[0];
        if ( (int *)v202 != &Ipv4Global )
        {
          v54 = v52 + 8;
          v44 = v201;
          *(_QWORD *)&v184 = v54;
          goto LABEL_67;
        }
        v37 = 0xFFFFLL;
        if ( v173[0] <= 3u )
        {
LABEL_95:
          v44 = v201;
        }
        else
        {
          v53 = v52 + 3;
          v44 = v201;
          *(_QWORD *)&v184 = v53;
        }
        goto LABEL_68;
      case 0x32:
        if ( !v177 )
        {
          goto LABEL_65;
        }
        if ( v37 < 4 )
        {
LABEL_115:
          v45 = 5;
          goto LABEL_131;
        }
        v55 = *((_DWORD *)v39 + 4);
        if ( v55 >= 3 )
        {
LABEL_118:
          v45 = 10;
          goto LABEL_131;
        }
        v56 = *(__int64 **)(v177 + 8);
        if ( v56 )
        {
          v57 = 0;
          if ( (v55 & 3) == 0 )
          {
            v57 = 4;
          }
          do
          {
            *((_DWORD *)v56 + 23) = v57 | (*((_DWORD *)v56 + 23) ^ ((unsigned __int8)*((_DWORD *)v56 + 23) ^ (unsigned __int8)v55) & 3) & 0xFFFFFFFB;
            v56 = (__int64 *)*v56;
          }
          while ( v56 );
          v40 = v179;
        }
        v28 = 0;
LABEL_65:
        v44 = v201;
        goto LABEL_66;
      case 0x3C:
        v44 = v201 | 1;
        LOBYTE(v201) = v201 | 1;
        goto LABEL_66;
      default:
        v45 = 3;
        goto LABEL_131;
    }
  }
}
