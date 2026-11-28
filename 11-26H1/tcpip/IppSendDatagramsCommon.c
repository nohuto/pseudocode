/*
 * XREFs of IppSendDatagramsCommon @ 0x1400B9250
 * Callers:
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     IppSendDatagrams @ 0x14001DE08 (IppSendDatagrams.c)
 *     InetSendDatagramsAf @ 0x14002B688 (InetSendDatagramsAf.c)
 *     IppInspectInjectTlSend @ 0x1400B5E20 (IppInspectInjectTlSend.c)
 *     IppInspectInjectRawSend @ 0x1400B7BD0 (IppInspectInjectRawSend.c)
 *     InetFastSendDatagramsOnPathAf_scrap @ 0x1400B88F0 (InetFastSendDatagramsOnPathAf_scrap.c)
 *     IppSlowSendDatagrams @ 0x1400B8D40 (IppSlowSendDatagrams.c)
 *     InetSendDatagramsOnPathAf @ 0x1400B8FE0 (InetSendDatagramsOnPathAf.c)
 *     IpNlpSendDatagrams @ 0x1400B91F0 (IpNlpSendDatagrams.c)
 * Callees:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppPreparePacketChecksum @ 0x14006B310 (IppPreparePacketChecksum.c)
 *     IppFillChecksumAtOffset @ 0x14006EF20 (IppFillChecksumAtOffset.c)
 *     IppValidateRouteLookup @ 0x1400838F0 (IppValidateRouteLookup.c)
 *     IppCanonicalizeScopeId @ 0x14008B320 (IppCanonicalizeScopeId.c)
 *     IppProcessRawData @ 0x14008CDC0 (IppProcessRawData.c)
 *     IppGetPacketCount @ 0x14008F450 (IppGetPacketCount.c)
 *     IppFindPath @ 0x14009CB20 (IppFindPath.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1400B87B4 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 *     IppLogSendDatagramsDiscard @ 0x1400D8718 (IppLogSendDatagramsDiscard.c)
 *     IppIsFragNeededForNbl @ 0x1400E10C0 (IppIsFragNeededForNbl.c)
 *     IppCleanupSendState @ 0x1400E1130 (IppCleanupSendState.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400F80C0 (IpNlpFastContinueSendDatagrams.c)
 *     IppDoesNeighborNeedResolution @ 0x1400FC2C0 (IppDoesNeighborNeedResolution.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppProcessAncillaryData @ 0x1400FFB50 (IppProcessAncillaryData.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x140112C00 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppValidatePath @ 0x140112E2C (IppValidatePath.c)
 *     IppMoveParsedDataToControl @ 0x140114774 (IppMoveParsedDataToControl.c)
 *     IsSessionStateFastPathCompatible @ 0x14011ED80 (IsSessionStateFastPathCompatible.c)
 *     IppParseSessionState @ 0x14012D1B8 (IppParseSessionState.c)
 *     IppBatchSendPacket @ 0x14013A3EC (IppBatchSendPacket.c)
 *     IppProcessDefaults @ 0x140146960 (IppProcessDefaults.c)
 *     IppProcessSessionState @ 0x1401536A8 (IppProcessSessionState.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void IppSendDatagramsCommon(char a1, char a2, __int64 a3, __int64 a4, ...)
{
  BOOL v4; // r15d
  __int64 v5; // rsi
  __int64 v6; // r12
  unsigned __int64 v8; // rbx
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
  int v22; // eax
  char v23; // bl
  char v24; // al
  char v25; // cl
  _DWORD *v26; // rdx
  int v27; // r13d
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  int v30; // r15d
  __int64 v31; // r13
  int v32; // r12d
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  const void *v36; // rdx
  int v37; // eax
  unsigned int v38; // ecx
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // r10
  __int64 v41; // r13
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rax
  int v44; // eax
  char v45; // bl
  int v46; // r9d
  unsigned int v47; // eax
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
  unsigned __int64 v67; // r12
  int v68; // r15d
  int v69; // eax
  char v70; // bl
  int v71; // eax
  unsigned int v72; // ecx
  __int64 v73; // r12
  unsigned __int64 v74; // r8
  int v75; // r13d
  unsigned __int64 v76; // rax
  int v77; // eax
  unsigned int v78; // eax
  char *v79; // rax
  __int64 v80; // r8
  char *v81; // rbx
  char *v82; // rax
  int v83; // eax
  char *v84; // rax
  char *v85; // rbx
  unsigned int v86; // r9d
  int v87; // r8d
  const wchar_t *v88; // r9
  int v89; // eax
  int v90; // ecx
  int v91; // r10d
  __int64 v92; // r8
  int v93; // eax
  int v94; // r10d
  __int64 v95; // r8
  const IN6_ADDR *v96; // rdx
  int v97; // eax
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // r13
  __int64 *v102; // rcx
  unsigned int v103; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  __int64 NextHopFromPath; // rax
  _QWORD *v106; // rax
  int NextHopAndSource; // eax
  __int64 v108; // rax
  _OWORD *v109; // rbx
  __int64 v110; // r8
  __int64 v111; // rcx
  _QWORD *v112; // rcx
  __int64 v113; // rax
  _DWORD *v114; // rcx
  SIZE_T v115; // rbx
  unsigned __int64 v116; // rbx
  __int64 v117; // r9
  __int64 *v118; // rcx
  unsigned int v119; // eax
  _DWORD *v120; // rax
  int v121; // eax
  __int64 v122; // rcx
  char v123; // dl
  __int64 v124; // rdx
  __int64 v125; // rcx
  int v126; // edx
  unsigned int v127; // eax
  __int64 v128; // rax
  __int64 v129; // rcx
  int v130; // eax
  int v131; // eax
  int v132; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  bool v134; // di
  __int64 v135; // rcx
  __int64 v136; // rax
  unsigned __int8 v137; // al
  unsigned __int16 v138; // r15
  __int64 v139; // r8
  __int64 v140; // r8
  __int64 v141; // rcx
  __int64 v142; // r13
  __int64 v143; // rbx
  unsigned int v144; // r12d
  __int64 v145; // r15
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 *v148; // rdx
  int v149; // r11d
  int v150; // eax
  bool v151; // zf
  int v152; // r11d
  int v153; // eax
  char v154; // cl
  int v155; // r11d
  int v156; // r11d
  int v157; // r11d
  int v158; // r8d
  int v159; // r12d
  unsigned int v160; // r8d
  int v161; // eax
  int v162; // ecx
  int *v163; // rbx
  _DWORD *v164; // r12
  int v165; // r11d
  int v166; // r11d
  __int64 v167; // rcx
  _DWORD *v168; // rcx
  int v169; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v170; // [rsp+80h] [rbp-80h]
  unsigned __int16 v171; // [rsp+82h] [rbp-7Eh]
  char v172; // [rsp+84h] [rbp-7Ch]
  char v173; // [rsp+85h] [rbp-7Bh] BYREF
  _BYTE v174[2]; // [rsp+86h] [rbp-7Ah] BYREF
  _WORD v175[2]; // [rsp+88h] [rbp-78h] BYREF
  _WORD v176[2]; // [rsp+8Ch] [rbp-74h] BYREF
  char v177; // [rsp+90h] [rbp-70h]
  __int64 v178; // [rsp+94h] [rbp-6Ch]
  unsigned __int64 v179; // [rsp+A0h] [rbp-60h]
  KIRQL v180; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v181; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v182; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v183[2]; // [rsp+C0h] [rbp-40h] BYREF
  BOOL v184; // [rsp+C4h] [rbp-3Ch]
  PVOID P[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v186; // [rsp+D8h] [rbp-28h]
  __int128 v187; // [rsp+E8h] [rbp-18h]
  int v188; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v189; // [rsp+100h] [rbp+0h]
  _DWORD *v190; // [rsp+108h] [rbp+8h]
  void *v191; // [rsp+110h] [rbp+10h]
  __int128 v192; // [rsp+118h] [rbp+18h] BYREF
  __int128 v193; // [rsp+128h] [rbp+28h] BYREF
  __int64 v194; // [rsp+138h] [rbp+38h]
  unsigned __int64 v195; // [rsp+140h] [rbp+40h]
  __int128 v196; // [rsp+150h] [rbp+50h] BYREF
  __int128 v197; // [rsp+160h] [rbp+60h]
  __int128 v198; // [rsp+170h] [rbp+70h]
  __int128 v199; // [rsp+180h] [rbp+80h]
  __int128 v200; // [rsp+190h] [rbp+90h]
  __int128 v201; // [rsp+1A0h] [rbp+A0h]
  __int64 v202; // [rsp+1B0h] [rbp+B0h]
  unsigned int v203; // [rsp+200h] [rbp+100h] BYREF
  __int64 v204; // [rsp+210h] [rbp+110h]
  __int64 v205; // [rsp+218h] [rbp+118h]
  __int64 v206; // [rsp+220h] [rbp+120h] BYREF
  va_list va; // [rsp+220h] [rbp+120h]
  va_list va1; // [rsp+228h] [rbp+128h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v206 = va_arg(va1, _QWORD);
  v205 = a4;
  v204 = a3;
  LOBYTE(v203) = a1;
  v5 = v206;
  LOBYTE(v4) = 0;
  v202 = 0LL;
  v6 = a3;
  v184 = v4;
  v8 = *(_QWORD *)v206;
  v9 = 0LL;
  v188 = *(unsigned __int16 *)(v206 + 48);
  v179 = v8;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  *(_OWORD *)P = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  v180 = KfRaiseIrql(2u);
  v10 = v180;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v194 = LockArray_high;
  v12 = (int *)*((_QWORD *)SendPerProcessorState + LockArray_high);
  v190 = v12;
  if ( *(_BYTE *)(v5 + 188) && IppBatchPerProcState )
  {
    v13 = 80LL;
    if ( (int *)v6 != &Ipv4Global )
      v13 = 88LL;
    v14 = *(_DWORD **)(v13 + *((_QWORD *)IppBatchPerProcState + LockArray_high));
    v15 = (unsigned int)*v14;
    if ( (unsigned int)v15 < IppMaxBatchSize )
    {
      *v14 = v15 + 1;
      v9 = (char *)v14 + ((336 * v15) | 8);
    }
    LOBYTE(v4) = v9 != 0LL;
    v184 = v9 != 0LL;
  }
  v16 = *v12;
  if ( (int)v16 >= 3 )
  {
    if ( !v4 )
    {
      v9 = (char *)PplAllocateFromLookasideList((__int64)IppControlPool);
      if ( !v9 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"control (IPNG)");
        *(_DWORD *)(v8 + 140) = -1073741670;
        if ( byte_140236826 < 0 || byte_140231D10 )
          IppLogSendDatagramsDiscard(v204, v5, 0, v8, 264, -536854176);
        LOBYTE(v17) = 1;
        NetioDereferenceNetBufferListChain(v8, v17);
        v19 = v10;
        goto LABEL_502;
      }
    }
    v191 = 0LL;
    v177 = 1;
  }
  else
  {
    v177 = 0;
    if ( !v4 )
      v9 = (char *)v12 + ((336 * v16) | 8);
    *v12 = v16 + 1;
    v191 = &v12[40 * v16 + 254];
  }
  memset(v9, 0, 0x150uLL);
  v20 = v9[88];
  v21 = v9[185];
  v9[184] |= 0x10u;
  LODWORD(v178) = -1;
  *((_DWORD *)v9 + 9) = -1;
  *((_DWORD *)v9 + 10) = 255;
  *((_DWORD *)v9 + 27) = -1;
  v9[88] = v20 ^ (v20 ^ (2 * a2)) & 4;
  *((_QWORD *)v9 + 1) = v8;
  v9[185] = (v21 | 0x40) ^ ((v21 | 0x40) ^ (2 * a2)) & 8;
  v9[186] ^= (v9[186] ^ (2 * a2)) & 0x40;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    v22 = Feature_5988_5730__private_featureState & 1;
  else
    v22 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
  if ( v22 )
  {
    *((_QWORD *)&v186 + 1) = 0xFFFFFFFFFFLL;
    HIDWORD(v178) = 255;
    v23 = 2 * (a2 & 2);
    LODWORD(v187) = -1;
    BYTE4(v187) = v23;
  }
  else
  {
    v23 = BYTE4(v187);
    v178 = *((_QWORD *)&v186 + 1);
  }
  v24 = v9[186];
  v25 = *(_BYTE *)(v5 + 184);
  LOBYTE(v206) = v23;
  v9[186] = v24 ^ (v24 ^ (4 * v25)) & 4;
  v26 = *(_DWORD **)(v5 + 16);
  v27 = *(unsigned __int16 *)(v6 + 28);
  v171 = *(_WORD *)(v6 + 28);
  if ( !v26 )
  {
    v30 = IppProcessRawData(v6, v5, (__int64)v9);
    if ( v30 < 0 )
    {
      LODWORD(v31) = v204;
      v32 = 269;
      v33 = 3758113121LL;
      goto LABEL_351;
    }
    v172 = 1;
    if ( (byte_140236822 & 0x40) != 0 )
    {
      IppGetPacketCount(*(_QWORD *)v5);
      if ( v27 == 2 )
      {
        v169 = 2;
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v35);
      }
      else
      {
        v169 = v27;
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v34, &TCPIP_SEND_SLOW_PATH, v35);
      }
    }
    goto LABEL_40;
  }
  v30 = 0;
  v172 = 0;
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
  v36 = *(const void **)(v5 + 144);
  LOBYTE(v203) = 0;
  if ( !v36 )
    v36 = *(const void **)(*(_QWORD *)(v5 + 32) + 16LL);
  memmove(v9 + 232, v36, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL));
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    v37 = Feature_5988_5730__private_featureState & 1;
  else
    v37 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
  v38 = *(_DWORD *)(v5 + 72);
  v39 = 0x140000000uLL;
  v28 = 0xFFFFLL;
  if ( !v38 )
    goto LABEL_154;
  if ( !v37 )
  {
    v172 = 1;
    if ( (byte_140236822 & 0x40) != 0 )
    {
      IppGetPacketCount(*(_QWORD *)v5);
      if ( v27 == 2 )
      {
        v64 = *(unsigned __int16 *)(v5 + 56);
        v169 = 2;
      }
      else
      {
        v169 = v27;
      }
      McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v64, &TCPIP_SEND_SLOW_PATH, v65);
    }
    LOBYTE(v39) = 1;
    v30 = IppProcessAncillaryData(v6, *(_QWORD *)(v5 + 80), *(_DWORD *)(v5 + 72), v39, (__int64)v9);
    if ( v30 < 0 )
      goto LABEL_139;
    goto LABEL_154;
  }
  if ( (v9[184] & 2) != 0 )
  {
LABEL_154:
    v170 = BYTE12(v187);
    goto LABEL_155;
  }
  v40 = *(_QWORD *)(v5 + 8);
  v41 = *(_QWORD *)(v5 + 80);
  v30 = 0;
  v181 = *(unsigned int *)(v5 + 72);
  v182 = v40;
  v42 = v38;
  v175[0] = 0;
  v183[0] = 0;
  v173 = 0;
  v192 = 0LL;
  if ( v38 < 0x10 )
  {
    v170 = BYTE12(v187);
    goto LABEL_155;
  }
  v170 = BYTE12(v187);
  while ( 2 )
  {
    v29 = *(_QWORD *)v41;
    if ( *(_QWORD *)v41 < 0x10uLL )
    {
      v46 = 1;
      goto LABEL_131;
    }
    v43 = v29 + 7;
    if ( ((v29 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0
      || (v189 = v43 & 0xFFFFFFFFFFFFFFF8uLL, v42 < (v43 & 0xFFFFFFFFFFFFFFF8uLL)) )
    {
      v46 = 2;
LABEL_131:
      v45 = v203;
      goto LABEL_132;
    }
    v44 = *(_DWORD *)(v41 + 8);
    if ( v44 != *(_DWORD *)(v6 + 24) )
    {
      if ( v44 == 0xFFFF )
      {
        if ( *(_DWORD *)(v41 + 12) != 12299 )
          goto LABEL_114;
        v45 = v203;
      }
      else
      {
        if ( v44 != 17 || *(_DWORD *)(v41 + 12) != 2 )
        {
LABEL_114:
          v46 = 4;
          goto LABEL_131;
        }
        v45 = v203;
      }
      goto LABEL_68;
    }
    v28 = v29 - 16;
    switch ( *(_DWORD *)(v41 + 12) )
    {
      case 1:
        v45 = v203 | 1;
        LOBYTE(v203) = v203 | 1;
        if ( P[0] || v29 == 16 )
          goto LABEL_66;
        v30 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int16 *, _WORD *, char *))(v204 + 232))(
                v41 + 16,
                v28,
                v183,
                v175,
                &v173);
        v29 = v173 & 1;
        v170 = v170 & 0xFD | (2 * v29);
        BYTE12(v187) = v170;
        if ( v30 < 0 )
        {
          v46 = 8;
          goto LABEL_133;
        }
        v192 = 1uLL;
        v49 = (char *)ExAllocatePool3(66LL, v175[0], 1735290953LL, &v192, 1);
        v51 = v49;
        if ( !v49 )
        {
          if ( byte_140236823 < 0 )
          {
            v59 = L"hop by hop options copy 3 (IPNG)";
            goto LABEL_125;
          }
          goto LABEL_126;
        }
        memmove(v49, (const void *)(v41 + 16), v175[0]);
        v42 = v181;
        v28 = 0xFFFFLL;
        v40 = v182;
        v6 = v204;
        WORD4(v187) = v175[0];
        v29 = v183[0];
        P[0] = v51;
        if ( v183[0] )
          *(_QWORD *)&v186 = &v51[v183[0]];
        goto LABEL_95;
      case 3:
      case 0x27:
        if ( HIDWORD(v178) != 255 )
          goto LABEL_65;
        if ( v28 < 4 )
          goto LABEL_115;
        v47 = *(_DWORD *)(v41 + 16);
        if ( v47 > 0xFF )
        {
          v46 = 7;
          goto LABEL_131;
        }
        if ( (*(_DWORD *)(v41 + 16) & 3) == 3 )
          goto LABEL_118;
        v29 = v179;
        v28 = *(_QWORD *)(v179 + 8);
        if ( v28 )
        {
          v48 = 0;
          if ( (*(_DWORD *)(v41 + 16) & 3) == 0 )
            v48 = 4;
          do
          {
            v29 = v48 | (*(_DWORD *)(v28 + 92) ^ ((unsigned __int8)*(_DWORD *)(v28 + 92) ^ (unsigned __int8)v47) & 3) & 0xFFFFFFFB;
            *(_DWORD *)(v28 + 92) = v29;
            v28 = *(_QWORD *)v28;
          }
          while ( v28 );
          v42 = v181;
        }
        if ( ((((unsigned __int8)v47 >> 2) - 48) & 0xF7) == 0 && v40 && (*(_DWORD *)(v40 + 56) & 8) == 0 )
        {
          v45 = v203;
          v30 = -1073741790;
          v46 = 11;
          goto LABEL_133;
        }
        v6 = v204;
        if ( !*(_BYTE *)(v204 + 19731) )
        {
          HIDWORD(v178) = (unsigned __int8)v47 >> 2;
          HIDWORD(v186) = HIDWORD(v178);
        }
        v45 = v203;
        v30 = 0;
        goto LABEL_67;
      case 0xE:
        LOBYTE(v203) = v203 | 1;
        if ( (BYTE5(v187) & 8) != 0 )
          goto LABEL_65;
        if ( v28 < 4 )
          goto LABEL_115;
        LOBYTE(v29) = *(_DWORD *)(v41 + 16) != 0 ? 4 : 0;
        LOBYTE(v206) = v29 | v23 & 0xFB;
        BYTE5(v187) |= 8u;
        BYTE4(v187) = v206;
        goto LABEL_65;
      case 0x13:
      case 0x33:
        goto LABEL_65;
      case 0x15:
        if ( (_DWORD)v178 != -1 )
          goto LABEL_65;
        v45 = v203;
        if ( v28 < 4 )
        {
          v46 = 5;
          goto LABEL_132;
        }
        LODWORD(v178) = *(_DWORD *)(v41 + 16);
        DWORD2(v186) = v178;
        if ( (unsigned int)v178 <= 0xFF )
        {
LABEL_66:
          v6 = v204;
LABEL_67:
          v28 = 0xFFFFLL;
LABEL_68:
          v42 -= v189;
          v181 = v42;
          if ( v42 < 0x10 )
            goto LABEL_138;
          v23 = v206;
          v41 += v189;
          continue;
        }
        v46 = 6;
LABEL_132:
        v30 = -1073741811;
LABEL_133:
        if ( (byte_14023682D & 4) != 0 )
        {
          if ( v41 )
          {
            v60 = *(_DWORD *)(v41 + 12);
            v61 = *(_DWORD *)(v41 + 8);
          }
          else
          {
            LOBYTE(v60) = 0;
            LOBYTE(v61) = 0;
          }
          McTemplateK0qqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_IP_INVALID_ANCILLARY_DATA,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            v46,
            v61,
            v60);
        }
LABEL_138:
        if ( v30 < 0 )
        {
LABEL_139:
          LODWORD(v31) = v204;
          v33 = 3758113122LL;
          v32 = 268;
          goto LABEL_351;
        }
        if ( v45 && (v172 = 1, (byte_140236822 & 0x40) != 0) )
        {
          IppGetPacketCount(*(_QWORD *)v5);
          if ( v171 == 2 )
          {
            v169 = 2;
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v63);
          }
          else
          {
            v169 = v171;
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v62, &TCPIP_SEND_SLOW_PATH, v63);
            v172 = 1;
          }
          LOBYTE(v203) = v45;
        }
        else
        {
          LOBYTE(v203) = v45;
        }
LABEL_155:
        v189 = 0LL;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v66 = Feature_5988_5730__private_featureState & 1;
        else
          v66 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
        v67 = *(_QWORD *)(v5 + 24);
        if ( !v67 )
          goto LABEL_167;
        if ( !v66 )
        {
          v30 = IppProcessSessionState(v204, *(_QWORD *)(v5 + 24), v9);
          if ( v30 < 0 )
          {
            LODWORD(v31) = v204;
            v32 = 270;
            v33 = 3758113123LL;
            goto LABEL_351;
          }
          v189 = v67;
          goto LABEL_167;
        }
        if ( (v9[184] & 2) != 0 )
        {
LABEL_167:
          v70 = v206;
          goto LABEL_168;
        }
        v68 = v204;
        v69 = (*(__int64 (__fastcall **)(char *))(v204 + 176))(v9 + 232);
        v30 = IppParseSessionState(v68, v67, v69, 0, (__int64)P, 0LL);
        if ( v30 < 0 )
        {
          LODWORD(v31) = v204;
          v32 = 270;
          v33 = 3758113123LL;
          goto LABEL_351;
        }
        v70 = BYTE4(v187);
        v170 = BYTE12(v187);
        v178 = *((_QWORD *)&v186 + 1);
        v189 = v67;
        LOBYTE(v206) = BYTE4(v187);
LABEL_168:
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v71 = Feature_5988_5730__private_featureState & 1;
        else
          v71 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
        v72 = *(_DWORD *)(v5 + 168);
        if ( v72 )
        {
          if ( v71 )
          {
            if ( (v9[184] & 2) == 0 )
            {
              v73 = *(_QWORD *)(v5 + 176);
              v182 = *(unsigned int *)(v5 + 168);
              v176[0] = 0;
              v74 = v72;
              LOWORD(v181) = 0;
              v75 = 0;
              v174[0] = 0;
              v193 = 0LL;
              if ( v72 < 0x10 )
              {
                v30 = 0;
              }
              else
              {
                while ( 1 )
                {
                  v29 = *(_QWORD *)v73;
                  if ( *(_QWORD *)v73 < 0x10uLL )
                    break;
                  v76 = v29 + 7;
                  if ( ((v29 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0
                    || (v195 = v76 & 0xFFFFFFFFFFFFFFF8uLL, v74 < (v76 & 0xFFFFFFFFFFFFFFF8uLL)) )
                  {
                    v28 = 2LL;
                    goto LABEL_239;
                  }
                  v77 = *(_DWORD *)(v73 + 8);
                  if ( v77 == *(_DWORD *)(v204 + 24) )
                  {
                    v28 = v29 - 16;
                    switch ( *(_DWORD *)(v73 + 12) )
                    {
                      case 1:
                        LOBYTE(v203) = v203 | 1;
                        if ( P[0] || v29 == 16 )
                          break;
                        v75 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64 *, _WORD *, _BYTE *))(v204 + 232))(
                                v73 + 16,
                                v28,
                                &v181,
                                v176,
                                v174);
                        v29 = v170;
                        LOBYTE(v29) = v170 & 0xFD;
                        v170 = v170 & 0xFD | (2 * (v174[0] & 1));
                        BYTE12(v187) = v170;
                        if ( v75 < 0 )
                        {
                          v28 = 8LL;
                          goto LABEL_240;
                        }
                        v193 = 1uLL;
                        v79 = (char *)ExAllocatePool3(66LL, v176[0], 1735290953LL, &v193, 1);
                        v81 = v79;
                        if ( !v79 )
                        {
                          if ( byte_140236823 < 0 )
                          {
                            v88 = L"hop by hop options copy 3 (IPNG)";
                            goto LABEL_232;
                          }
                          goto LABEL_233;
                        }
                        memmove(v79, (const void *)(v73 + 16), v176[0]);
                        v29 = v176[0];
                        v74 = v182;
                        P[0] = v81;
                        WORD4(v187) = v176[0];
                        if ( !(_WORD)v181 )
                          goto LABEL_204;
                        v82 = &v81[(unsigned __int16)v181];
                        goto LABEL_203;
                      case 3:
                      case 0x27:
                        if ( HIDWORD(v178) != 255 )
                          break;
                        if ( v28 < 4 )
                          goto LABEL_225;
                        v78 = *(_DWORD *)(v73 + 16);
                        if ( v78 > 0xFF )
                        {
                          v28 = 7LL;
                          goto LABEL_239;
                        }
                        HIDWORD(v178) = *(_DWORD *)(v73 + 16);
                        HIDWORD(v186) = v78;
                        break;
                      case 0xE:
                        LOBYTE(v203) = v203 | 1;
                        if ( (BYTE5(v187) & 8) != 0 )
                          break;
                        if ( v28 < 4 )
                          goto LABEL_225;
                        LOBYTE(v29) = *(_DWORD *)(v73 + 16) != 0 ? 4 : 0;
                        v70 = v70 & 0xFB | v29;
                        LOBYTE(v206) = v70;
                        BYTE5(v187) |= 8u;
                        BYTE4(v187) = v70;
                        break;
                      case 0x13:
                      case 0x33:
                        break;
                      case 0x15:
                        if ( (_DWORD)v178 != -1 )
                          break;
                        if ( v28 < 4 )
                          goto LABEL_225;
                        LODWORD(v178) = *(_DWORD *)(v73 + 16);
                        DWORD2(v186) = v178;
                        if ( (unsigned int)v178 <= 0xFF )
                          break;
                        v28 = 6LL;
                        goto LABEL_239;
                      case 0x20:
                        LOBYTE(v203) = v203 | 1;
                        if ( P[1] || v29 == 16 )
                          break;
                        v83 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, _BYTE *))(v204 + 328))(
                                v73 + 16,
                                v28,
                                v176,
                                v174);
                        v29 = v174[0];
                        v75 = v83;
                        LOBYTE(v29) = v170 & 0xFD | (2 * (v174[0] & 1));
                        v170 = v29;
                        BYTE12(v187) = v29;
                        if ( v83 < 0 )
                        {
                          v28 = 9LL;
                          goto LABEL_240;
                        }
                        v193 = 1uLL;
                        v84 = (char *)ExAllocatePool3(66LL, v176[0], 1735290953LL, &v193, 1);
                        v85 = v84;
                        if ( !v84 )
                        {
                          if ( byte_140236823 < 0 )
                          {
                            v88 = L"routing header copy 3 (IPNG)";
LABEL_232:
                            McTemplateK0z_EtwWriteTransfer(
                              MICROSOFT_TCPIP_PROVIDER_Context,
                              &TCPIP_MEMORY_FAILURES,
                              v80,
                              v88);
                          }
LABEL_233:
                          LODWORD(v31) = v204;
                          v30 = -1073741670;
                          v33 = 3758113124LL;
                          v32 = 268;
LABEL_351:
                          v116 = v179;
LABEL_352:
                          if ( byte_140236826 < 0 || byte_140231D10 )
                            IppLogSendDatagramsDiscard(v31, v5, (_DWORD)v9, v116, v32, v33);
                          *(_DWORD *)(v116 + 140) = v30;
                          if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
                            IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
                          else
                            IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(
                                                             v29,
                                                             v28,
                                                             v33);
                          if ( IsEnabledDeviceUsageNoInline )
                          {
                            if ( P[0] )
                              ExFreePoolWithTag(P[0], 0);
                            if ( P[1] )
                              ExFreePoolWithTag(P[1], 0);
                          }
                          IppCleanupSendState(v9, v28, v33);
                          IppCompleteAndFreePacketList(v9, 1u);
                          v134 = v184;
LABEL_488:
                          v163 = (int *)v204;
LABEL_489:
                          v164 = v190;
                          goto LABEL_490;
                        }
                        memmove(v84, (const void *)(v73 + 16), v176[0]);
                        v29 = (unsigned __int64)&Ipv4Global;
                        v74 = v182;
                        P[1] = v85;
                        WORD5(v187) = v176[0];
                        if ( (int *)v204 == &Ipv4Global )
                        {
                          if ( v176[0] > 3u )
                            *(_QWORD *)&v186 = v85 + 3;
                        }
                        else
                        {
                          v82 = v85 + 8;
LABEL_203:
                          *(_QWORD *)&v186 = v82;
                        }
LABEL_204:
                        v70 = v206;
                        break;
                      case 0x32:
                        if ( !v179 )
                          break;
                        if ( v28 < 4 )
                        {
LABEL_225:
                          v28 = 5LL;
                          goto LABEL_239;
                        }
                        v86 = *(_DWORD *)(v73 + 16);
                        if ( v86 >= 3 )
                        {
                          v28 = 10LL;
                          goto LABEL_239;
                        }
                        v28 = *(_QWORD *)(v179 + 8);
                        if ( v28 )
                        {
                          v87 = 0;
                          if ( (v86 & 3) == 0 )
                            v87 = 4;
                          do
                          {
                            v29 = (*(_DWORD *)(v28 + 92) ^ ((unsigned __int8)v86 ^ (unsigned __int8)*(_DWORD *)(v28 + 92)) & 3) & 0xFFFFFFFB;
                            *(_DWORD *)(v28 + 92) = v29 | v87;
                            v28 = *(_QWORD *)v28;
                          }
                          while ( v28 );
                          v74 = v182;
                        }
                        v75 = 0;
                        break;
                      case 0x3C:
                        LOBYTE(v203) = v203 | 1;
                        break;
                      default:
                        v28 = 3LL;
                        goto LABEL_239;
                    }
                  }
                  else if ( v77 == 0xFFFF )
                  {
                    if ( *(_DWORD *)(v73 + 12) != 12299 )
                      goto LABEL_181;
                  }
                  else if ( v77 != 17 || *(_DWORD *)(v73 + 12) != 2 )
                  {
LABEL_181:
                    v28 = 4LL;
                    goto LABEL_239;
                  }
                  v74 -= v195;
                  v182 = v74;
                  if ( v74 < 0x10 )
                    goto LABEL_245;
                  v73 += v195;
                }
                v28 = 1LL;
LABEL_239:
                v75 = -1073741811;
LABEL_240:
                if ( (byte_14023682D & 4) != 0 )
                {
                  if ( v73 )
                  {
                    v89 = *(_DWORD *)(v73 + 12);
                    v90 = *(_DWORD *)(v73 + 8);
                  }
                  else
                  {
                    LOBYTE(v89) = 0;
                    LOBYTE(v90) = 0;
                  }
                  McTemplateK0qqq_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&TCPIP_IP_INVALID_ANCILLARY_DATA,
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                    v28,
                    v90,
                    v89);
                }
LABEL_245:
                v30 = v75;
                if ( v75 < 0 )
                {
                  LODWORD(v31) = v204;
                  v33 = 3758113124LL;
                  v32 = 268;
                  goto LABEL_351;
                }
              }
              if ( (_BYTE)v203 )
              {
                v172 = 1;
                if ( (byte_140236822 & 0x40) != 0 )
                {
                  IppGetPacketCount(*(_QWORD *)v5);
                  v169 = v91;
                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                    *(unsigned __int16 *)(v5 + 56),
                    &TCPIP_SEND_SLOW_PATH,
                    v92);
                  if ( v171 != 2 )
                  {
                    v30 = v75;
                    v172 = 1;
                  }
                }
              }
            }
            goto LABEL_252;
          }
          v172 = 1;
          if ( (byte_140236822 & 0x40) != 0 )
          {
            IppGetPacketCount(*(_QWORD *)v5);
            v169 = v94;
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v95);
          }
          v31 = v204;
          v30 = IppProcessAncillaryData(v204, *(_QWORD *)(v5 + 176), *(_DWORD *)(v5 + 168), 0, (__int64)v9);
          if ( v30 < 0 )
          {
            v32 = 268;
            v33 = 3758113124LL;
            goto LABEL_351;
          }
        }
        else
        {
LABEL_252:
          v31 = v204;
        }
        v32 = 294;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v93 = Feature_5988_5730__private_featureState & 1;
        else
          v93 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
        if ( v93 )
        {
          IppMoveParsedDataToControl(P, v9);
          v178 = *((_QWORD *)&v186 + 1);
        }
        v96 = (const IN6_ADDR *)*((_QWORD *)v9 + 31);
        if ( !v96 )
        {
          *((_QWORD *)v9 + 31) = v9 + 232;
          v96 = (const IN6_ADDR *)(v9 + 232);
        }
        v97 = *(unsigned __int16 *)(v5 + 56);
        *((_DWORD *)v9 + 8) = v97;
        v98 = *(_QWORD *)(v5 + 32);
        *((_QWORD *)v9 + 26) = v98;
        if ( !v98 )
        {
          if ( *(_QWORD *)(v5 + 40) )
          {
            *((_QWORD *)v9 + 28) = *(_QWORD *)(v5 + 112);
            *((_QWORD *)v9 + 27) = *(_QWORD *)(v5 + 40);
            goto LABEL_297;
          }
          if ( v97 == 6 && !*(_DWORD *)(v5 + 72) )
          {
            v101 = *(_QWORD *)(v5 + 112);
            if ( v101 )
            {
              v102 = *(__int64 **)(v101 + 8);
              v203 = *(_DWORD *)(v5 + 136);
              v206 = 0LL;
              if ( IppCanonicalizeScopeId(*v102, v96, (int *)&v203) )
              {
                v30 = IppValidateRouteLookup(
                        **(_QWORD **)(v101 + 8),
                        *((_QWORD *)v9 + 31),
                        (int *)&v203,
                        *(_QWORD *)(v101 + 8),
                        v101);
                if ( v30 >= 0 )
                {
                  v103 = v203;
                  Path = IppFindPath(
                           **(_QWORD **)(v101 + 8),
                           0LL,
                           *((const void **)v9 + 31),
                           v203,
                           *(_LIST_ENTRY **)(v101 + 8),
                           (_LIST_ENTRY *)v101);
                  *((_QWORD *)v9 + 26) = Path;
                  if ( Path )
                  {
                    v9[184] |= 0x20u;
                    NextHopFromPath = IppGetNextHopFromPath(Path);
                    v31 = v204;
                    *((_QWORD *)v9 + 27) = NextHopFromPath;
                    if ( NextHopFromPath )
                    {
                      v106 = (_QWORD *)*((_QWORD *)v9 + 26);
                      v9[184] |= 0x80u;
                      *((_QWORD *)v9 + 28) = *v106;
                      goto LABEL_297;
                    }
                    v30 = -1073741275;
                    v33 = 3758113128LL;
                  }
                  else
                  {
                    NextHopAndSource = IppFindNextHopAndSource(
                                         **(_QWORD **)(v101 + 8),
                                         *(_QWORD *)(v101 + 8),
                                         *((__int16 **)v9 + 31),
                                         v103,
                                         v101,
                                         (int **)v9 + 27,
                                         (__int64 *)va,
                                         0LL,
                                         0LL);
                    v31 = v204;
                    v30 = NextHopAndSource;
                    if ( NextHopAndSource >= 0 )
                    {
                      v108 = v206;
                      v9[184] |= 0xC0u;
                      *((_QWORD *)v9 + 28) = v108;
                      goto LABEL_297;
                    }
                    v33 = 3758113129LL;
                  }
                }
                else
                {
                  v31 = v204;
                  v33 = 3758113127LL;
                }
              }
              else
              {
                v31 = v204;
                v30 = -1073741305;
                v33 = 3758113126LL;
              }
LABEL_301:
              v116 = v179;
              v117 = *(_QWORD *)(v179 + 160);
              v118 = *(__int64 **)(v179 + 8);
              if ( (_DWORD)v117 || (v119 = *(_DWORD *)(v179 + 320)) != 0 )
              {
                if ( !v117 )
                  LODWORD(v117) = *(_DWORD *)(v179 + 320);
                v119 = (((unsigned int)v117 & 0xFFFFF) + *((_DWORD *)v118 + 21) - 1) / ((unsigned int)v117 & 0xFFFFF);
              }
              else
              {
                for ( ; v118; ++v119 )
                  v118 = (__int64 *)*v118;
              }
              v29 = *(_QWORD *)(v31 + 20264);
              v28 = v194 << 8;
              *(_DWORD *)(v29 + (v194 << 8) + 164) += v119;
              if ( v32 == 294 )
                v32 = 267;
              goto LABEL_352;
            }
          }
          v109 = v191;
          if ( !v191 )
          {
            v191 = PplAllocateFromLookasideList((__int64)IppJoinPathArgsPool);
            v109 = v191;
            if ( !v191 )
            {
              if ( byte_140236823 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v110,
                  L"join path arguments (IPNG)");
              v31 = v204;
              v30 = -1073741670;
              v32 = 264;
              v33 = 3758113130LL;
              goto LABEL_301;
            }
          }
          memset(v109, 0, 0xA0uLL);
          v31 = v204;
          v111 = v204;
          *v109 = *(_OWORD *)(v5 + 152);
          *((_QWORD *)v109 + 2) = *(_QWORD *)(v5 + 24);
          *((_DWORD *)v109 + 6) = *(_DWORD *)(v5 + 72);
          *((_QWORD *)v109 + 4) = *(_QWORD *)(v5 + 80);
          *(_OWORD *)((char *)v109 + 40) = *(_OWORD *)(v5 + 96);
          *((_DWORD *)v109 + 14) = *(_DWORD *)(v5 + 136);
          *((_QWORD *)v109 + 8) = *((_QWORD *)v9 + 31);
          *(_OWORD *)((char *)v109 + 72) = *(_OWORD *)(v5 + 112);
          *((_QWORD *)v109 + 11) = *(_QWORD *)(v5 + 128);
          v30 = IppJoinPath(v111, (__int64)v109);
          if ( v30 < 0 )
          {
            v33 = 3758113131LL;
            goto LABEL_301;
          }
          v112 = (_QWORD *)*((_QWORD *)v109 + 15);
          v9[184] |= 0x20u;
          *((_QWORD *)v9 + 26) = v112;
          *((_QWORD *)v9 + 28) = *v112;
          v113 = IppGetNextHopFromPath(v112);
          *((_QWORD *)v9 + 27) = v113;
          if ( !v113 )
          {
            v33 = 3758113132LL;
            v30 = -1073741275;
            goto LABEL_301;
          }
LABEL_296:
          v9[184] |= 0x80u;
          goto LABEL_297;
        }
        *((_QWORD *)v9 + 28) = *(_QWORD *)v98;
        v99 = *(_QWORD *)(v5 + 40);
        if ( !v99 )
        {
          if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v98 + 8LL) + 20LL) != *(_DWORD *)(*((_QWORD *)v9 + 26) + 24LL) )
            IppValidatePath(*((_QWORD *)v9 + 26));
          v100 = IppGetNextHopFromPath(*((_QWORD **)v9 + 26));
          *((_QWORD *)v9 + 27) = v100;
          if ( !v100 )
          {
            v33 = 3758113125LL;
            v30 = -1073741275;
            goto LABEL_301;
          }
          goto LABEL_296;
        }
        *((_QWORD *)v9 + 27) = v99;
LABEL_297:
        if ( (v9[185] & 0x10) != 0 )
        {
          v114 = (_DWORD *)*((_QWORD *)v9 + 27);
          if ( *v114 == 1701736521 )
          {
            v115 = *(unsigned __int16 *)(*(_QWORD *)(v31 + 16) + 6LL);
            if ( RtlCompareMemory(v114 + 42, *((const void **)v9 + 31), v115) != v115 )
            {
              v30 = -1073741811;
              v33 = 3758113133LL;
              goto LABEL_301;
            }
          }
        }
        if ( *((_WORD *)v9 + 25) || *((_WORD *)v9 + 24) )
        {
          v29 = *(_QWORD *)(*(_QWORD *)v5 + 160LL);
          v28 = *(_QWORD *)(*((_QWORD *)v9 + 27) + 8LL);
          if ( (_DWORD)v29 && (v29 & 0x40000000) == 0 && (*(_DWORD *)(v28 + 836) & 0xC) != 4 )
          {
            v30 = -1073741637;
            v32 = 266;
            v33 = 3758113134LL;
            goto LABEL_351;
          }
          if ( *(_DWORD *)(*(_QWORD *)v5 + 320LL) && (*(_DWORD *)(v28 + 892) & 3) != 1 )
          {
            v30 = -1073741637;
            v32 = 266;
            v33 = 3758113135LL;
            goto LABEL_351;
          }
        }
        *((_QWORD *)v9 + 25) = **(_QWORD **)(*((_QWORD *)v9 + 28) + 8LL);
        v120 = (_DWORD *)*((_QWORD *)v9 + 27);
        if ( *v120 == 1634496585 || *v120 == 1701736521 )
          v121 = v120[6];
        else
          v121 = 3;
        v122 = (unsigned __int8)v9[187];
        *((_DWORD *)v9 + 64) = v121;
        v123 = *(_BYTE *)(v5 + 192);
        v9[187] = v122 ^ (v122 ^ (2 * v123)) & 2;
        if ( (v123 & 1) != 0 )
        {
          v124 = *((_QWORD *)v9 + 1);
          v122 = *(_QWORD *)(v124 + 320);
          if ( (_DWORD)v122 )
          {
            *(_DWORD *)(v124 + 320) = v122 & 0xC00FFFFF;
            if ( !*((_DWORD *)v9 + 11) )
            {
              v125 = **(_QWORD **)(*((_QWORD *)v9 + 28) + 16LL);
              if ( !v125 || (v126 = *((_DWORD *)v9 + 8), v126 == 1) )
                v127 = 0;
              else
                v127 = NetioPhComputePseudoHeaderChecksum(
                         v125,
                         v9 + 232,
                         *(unsigned __int16 *)(*(_QWORD *)(v31 + 16) + 6LL),
                         0LL,
                         v126);
              IppFillChecksumAtOffset(
                v127 + HIWORD(v127) + ((unsigned int)((unsigned __int16)v127 + HIWORD(v127)) >> 16),
                6u,
                *(_QWORD *)(*((_QWORD *)v9 + 1) + 8LL));
            }
            v128 = *((_QWORD *)v9 + 1);
            v122 = 0xFFFFLL;
            *((_WORD *)v9 + 46) = -1;
            v188 = 0xFFFF;
            *(_QWORD *)(v128 + 144) = 0LL;
          }
        }
        IppProcessDefaults(v122, *(unsigned __int16 *)(v5 + 64), *(unsigned __int16 *)(v5 + 56), v9);
        if ( *(_BYTE *)(v5 + 186) )
          goto LABEL_364;
        *(_QWORD *)&v196 = *((_QWORD *)v9 + 28);
        *((_QWORD *)&v196 + 1) = v9 + 232;
        LODWORD(v197) = *((_DWORD *)v9 + 64);
        *((_QWORD *)&v197 + 1) = *((_QWORD *)v9 + 27);
        *(_QWORD *)&v198 = *(_QWORD *)(*((_QWORD *)v9 + 27) + 8LL);
        v129 = *((_QWORD *)v9 + 27);
        if ( *(_DWORD *)v129 == 1701736521 )
          v130 = *(_DWORD *)(*(_QWORD *)(v129 + 16) + 24LL);
        else
          v130 = 0;
        DWORD2(v198) = v130;
        if ( **((_DWORD **)v9 + 27) != 1634496585 )
        {
LABEL_340:
          BYTE12(v198) = 0;
          goto LABEL_341;
        }
        v131 = *((_DWORD *)v9 + 64);
        if ( v131 != 3 )
        {
          if ( v131 != 4 || (v9[186] & 0x20) != 0 )
            goto LABEL_349;
          goto LABEL_340;
        }
        if ( (v9[186] & 0x10) == 0 )
          goto LABEL_340;
LABEL_349:
        BYTE12(v198) = 1;
LABEL_341:
        *((_QWORD *)&v199 + 1) = *((_QWORD *)v9 + 26);
        LODWORD(v200) = *(_DWORD *)(v5 + 136);
        *((_QWORD *)&v200 + 1) = *(_QWORD *)(v5 + 80);
        LODWORD(v201) = *(_DWORD *)(v5 + 72);
        *((_QWORD *)&v201 + 1) = *((_QWORD *)v9 + 8);
        LODWORD(v202) = *((_DWORD *)v9 + 11);
        if ( *((_DWORD *)v9 + 8) != 6 || (v151 = *(_QWORD *)(v5 + 16) == 0LL, BYTE4(v201) = 1, v151) )
          BYTE4(v201) = 0;
        *(_QWORD *)&v199 = *((_QWORD *)v9 + 1);
        v132 = IppInspectLocalDatagramsOut(
                 *(_DWORD *)(v31 + 24),
                 (__int64)&v196,
                 *((_DWORD *)v9 + 8),
                 v205,
                 (__int16 *)v9 + 94,
                 *((_DWORD *)v9 + 49));
        if ( v132 >= 1 )
        {
          v33 = 3758113136LL;
          if ( (unsigned int)(v132 - 1) <= 1 )
          {
            v30 = -1073741285;
            v32 = 9;
          }
          else
          {
            v32 = 257;
          }
          goto LABEL_351;
        }
LABEL_364:
        if ( (v9[186] & 2) == 0 )
        {
          v135 = *((_QWORD *)v9 + 1);
          if ( *(_QWORD *)(v135 + 168) )
          {
            v136 = *((_QWORD *)v9 + 27);
            LOBYTE(v203) = 0;
            v137 = NetioQueryNetBufferListTrafficClass2(
                     v135,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v136 + 8) + 48LL) + 56LL),
                     &v203);
            if ( !(_BYTE)v203 )
            {
              v9[186] |= 2u;
              *((_DWORD *)v9 + 10) = v137;
            }
          }
          if ( (v9[186] & 2) == 0 )
            goto LABEL_371;
        }
        v172 = 1;
        if ( (byte_140236822 & 0x40) != 0 )
        {
          v138 = v171;
          IppGetPacketCount(*(_QWORD *)v5);
          v169 = v171;
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*(unsigned __int16 *)(v5 + 56), &TCPIP_SEND_SLOW_PATH, v139);
        }
        else
        {
LABEL_371:
          v138 = v171;
        }
        if ( !*(_BYTE *)(v5 + 185) )
          goto LABEL_485;
        if ( (*(_DWORD *)(*((_QWORD *)v9 + 1) + 136LL) & 0x400000) != 0 )
        {
          if ( (byte_140236822 & 0x40) != 0 )
            goto LABEL_375;
LABEL_485:
          v134 = v184;
          *((_DWORD *)v9 + 24) = *(_DWORD *)(v5 + 52);
          *((_WORD *)v9 + 46) = v188;
          *((_WORD *)v9 + 52) = *(_WORD *)(v5 + 56);
          *((_DWORD *)v9 + 25) = *(_DWORD *)(v5 + 68);
          if ( !v134
            || (int)IppBatchSendPacket(
                      v9,
                      *(unsigned __int8 *)(v5 + 189),
                      *(unsigned __int8 *)(v5 + 190),
                      *(unsigned __int8 *)(v5 + 191)) < 0 )
          {
            IppPacketizeDatagrams((__int64)v9, 0);
          }
          goto LABEL_488;
        }
        v142 = *(_QWORD *)(v5 + 40);
        v143 = *(_QWORD *)(v5 + 32);
        if ( !v142 || !v143 )
        {
          if ( (byte_140236822 & 0x40) == 0 )
            goto LABEL_485;
          if ( v138 == 2 )
          {
LABEL_375:
            IppGetPacketCount(*(_QWORD *)v5);
            v141 = *(unsigned __int16 *)(v5 + 56);
          }
          else
          {
            IppGetPacketCount(*(_QWORD *)v5);
            v141 = v138;
          }
          goto LABEL_484;
        }
        v151 = *(_DWORD *)v142 == 1701736521;
        v144 = *(_DWORD *)(v142 + 24);
        v145 = *(_QWORD *)(v142 + 8);
        LODWORD(v181) = v144;
        if ( !v151 )
        {
          if ( v144 == 1 && *(_BYTE *)(v5 + 187) )
          {
            LOBYTE(v203) = 1;
            goto LABEL_398;
          }
LABEL_387:
          if ( (byte_140236822 & 0x40) == 0 )
            goto LABEL_485;
          IppGetPacketCount(*(_QWORD *)v5);
          v147 = *(_QWORD *)v143;
          v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
          if ( v149 != 2 )
          {
LABEL_453:
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v147, &TCPIP_SEND_SLOW_PATH, *(unsigned __int16 *)(v5 + 56));
            goto LABEL_485;
          }
LABEL_389:
          v141 = *v148;
LABEL_484:
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v141, &TCPIP_SEND_SLOW_PATH, v140);
          goto LABEL_485;
        }
        if ( v144 == 1 )
        {
          if ( (unsigned __int8)IppDoesNeighborNeedResolution(v142, v145) )
          {
            if ( *(_DWORD *)(v142 + 28) < 2u )
              goto LABEL_387;
            IppResolveNeighbor(v142, 0LL, 0);
          }
        }
        else
        {
          if ( v144 != 3 )
            goto LABEL_387;
          if ( *(_DWORD *)(v142 + 28) != 6 )
            goto LABEL_387;
          if ( *(int *)(v204 + 19696) < 1 )
            goto LABEL_387;
          v146 = *(_QWORD *)(*(_QWORD *)v143 + 8LL);
          if ( v145 != v146 || (*(_BYTE *)(v146 + 394) & 8) != 0 || *(_DWORD *)(v145 + 40) > 1u || !*((_DWORD *)v9 + 9) )
            goto LABEL_387;
        }
        v144 = *(_DWORD *)(v142 + 24);
        LODWORD(v181) = v144;
        LOBYTE(v203) = 0;
LABEL_398:
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v150 = Feature_5988_5730__private_featureState & 1;
        else
          v150 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
        if ( v150 )
        {
          v151 = (unsigned __int8)IsSessionStateFastPathCompatible(v189, v144) == 0;
          goto LABEL_403;
        }
        if ( v189 )
        {
          v153 = *(_DWORD *)(v189 + 44) >> 8;
          if ( v144 == 1 )
          {
            v151 = (v153 & 0x10) == 0;
            goto LABEL_403;
          }
          if ( v144 != 3 )
            goto LABEL_404;
          v151 = (v153 & 0x20) == 0;
LABEL_403:
          if ( v151 )
          {
LABEL_404:
            if ( (byte_140236822 & 0x40) == 0 )
              goto LABEL_485;
            IppGetPacketCount(*(_QWORD *)v5);
            v147 = *(_QWORD *)v143;
            v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
            if ( v152 != 2 )
              goto LABEL_453;
            goto LABEL_389;
          }
        }
        v206 = 9LL * (v171 & 1);
        if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD5A[9 * (v171 & 1)])
          || **(_DWORD **)(v5 + 40) == 1634496585
          && !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_14022CD58[9 * (v171 & 1)]) )
        {
          if ( (byte_140236822 & 0x40) == 0 )
            goto LABEL_485;
          IppGetPacketCount(*(_QWORD *)v5);
          v147 = *(_QWORD *)v143;
          v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
          if ( v166 != 2 )
            goto LABEL_453;
          goto LABEL_389;
        }
        v154 = v203;
        if ( !(_BYTE)v203 )
        {
          if ( *(_DWORD *)(*(_QWORD *)(v145 + 48) + 12LL) != 6 )
          {
            if ( (byte_140236822 & 0x40) == 0 )
              goto LABEL_485;
            IppGetPacketCount(*(_QWORD *)v5);
            v147 = *(_QWORD *)v143;
            v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
            if ( v155 != 2 )
              goto LABEL_453;
            goto LABEL_389;
          }
          if ( *(_WORD *)(v5 + 56) == 6 )
          {
            if ( (*(_BYTE *)(v145 + 128) & 0x20) == 0 )
            {
              if ( (byte_140236822 & 0x40) == 0 )
                goto LABEL_485;
              IppGetPacketCount(*(_QWORD *)v5);
              v141 = *(_QWORD *)v143;
              if ( v156 == 2 )
                v141 = **(_QWORD **)(*(_QWORD *)v143 + 16LL);
              goto LABEL_484;
            }
          }
          else if ( (*(_BYTE *)(v145 + 395) & 4) == 0 )
          {
            if ( (byte_140236822 & 0x40) == 0 )
              goto LABEL_485;
            IppGetPacketCount(*(_QWORD *)v5);
            v141 = *(_QWORD *)v143;
            if ( v171 == 2 )
              v141 = **(_QWORD **)(*(_QWORD *)v143 + 16LL);
            goto LABEL_484;
          }
          v154 = v203;
        }
        if ( *(_DWORD *)(v145 + 416) )
        {
          if ( (byte_140236822 & 0x40) == 0 )
            goto LABEL_485;
          IppGetPacketCount(*(_QWORD *)v5);
          v147 = *(_QWORD *)v143;
          v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
          if ( v157 != 2 )
            goto LABEL_453;
          goto LABEL_389;
        }
        if ( !v179 || *(_QWORD *)v179 || *(_QWORD *)(v179 + 112) || !*(_QWORD *)(v179 + 8) || *(_DWORD *)(v179 + 140) )
        {
          if ( (byte_140236822 & 0x40) == 0 )
            goto LABEL_485;
          IppGetPacketCount(*(_QWORD *)v5);
          v147 = *(_QWORD *)v143;
          v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
          if ( v165 != 2 )
            goto LABEL_453;
          goto LABEL_389;
        }
        v158 = (unsigned __int8)byte_14022CD52[2 * v206];
        v159 = *(unsigned __int16 *)(v204 + 28);
        LODWORD(v206) = v158;
        if ( v154 )
        {
          if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(v5 + 8), (unsigned __int16)v159, v179) )
          {
            if ( (byte_140236822 & 0x40) == 0 )
              goto LABEL_485;
            IppGetPacketCount(*(_QWORD *)v5);
            v147 = *(_QWORD *)v143;
            v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
            if ( v159 != 2 )
              goto LABEL_453;
            goto LABEL_389;
          }
        }
        else
        {
          if ( *(_DWORD *)(v143 + 112) < *(_DWORD *)(*(_QWORD *)(v142 + 16) + 92LL) )
          {
            if ( (int *)v204 != &Ipv4Global || (v160 = 240, (*(_BYTE *)(v143 + 40) & 8) != 0) )
              v160 = *(_DWORD *)(v145 + 444);
            if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(v143 + 116) < v160 )
            {
              v158 = v206;
              goto LABEL_448;
            }
LABEL_450:
            if ( (byte_140236822 & 0x40) == 0 )
              goto LABEL_485;
            IppGetPacketCount(*(_QWORD *)v5);
            v147 = *(_QWORD *)v143;
            v148 = *(__int64 **)(*(_QWORD *)v143 + 16LL);
            if ( v159 != 2 )
              goto LABEL_453;
            v140 = 4LL;
            goto LABEL_389;
          }
LABEL_448:
          if ( *(_WORD *)(v5 + 56) == 17
            && (unsigned __int8)IppIsFragNeededForNbl(v179, (unsigned int)(*(_DWORD *)(v143 + 112) - v158)) )
          {
            goto LABEL_450;
          }
        }
        if ( v172 )
          goto LABEL_485;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v161 = Feature_5988_5730__private_featureState & 1;
        else
          v161 = ((__int64 (*)(void))Feature_5988_5730__private_IsEnabledDeviceUsageNoInline)();
        if ( v161 )
        {
          if ( (_DWORD)v178 == -1 )
          {
            if ( (_DWORD)v181 == 3 )
            {
              DWORD2(v186) = 1;
            }
            else if ( *(_BYTE *)(v145 + 448) )
            {
              DWORD2(v186) = *(unsigned __int8 *)(v145 + 448);
            }
            else
            {
              DWORD2(v186) = *(unsigned __int8 *)(*(_QWORD *)v145 + 65LL);
            }
          }
          v162 = HIDWORD(v178);
          if ( HIDWORD(v178) == 255 )
            v162 = 0;
          HIDWORD(v186) = v162;
        }
        v163 = (int *)v204;
        if ( !(_BYTE)v203 )
        {
          IpNlpFastContinueSendDatagrams(0, v206, v145, v5, v204, v142, a2, *((_DWORD *)v9 + 9), 0, (__int64)P);
          v134 = v184;
          goto LABEL_489;
        }
        *((_DWORD *)v9 + 24) = *(_DWORD *)(v5 + 52);
        *((_WORD *)v9 + 46) = v188;
        IppPreparePacketChecksum((__int64)v163, (__int64)v9);
        v164 = v190;
        LOBYTE(v169) = a2;
        IpNlpFastContinueSendLoopbackDatagrams(
          0LL,
          (unsigned int)v206,
          v145,
          v5,
          v163,
          v169,
          *((_DWORD *)v9 + 9),
          v190,
          v9,
          P);
        v134 = v184;
LABEL_490:
        if ( v177 )
        {
          if ( !v134 )
            PplFreeToLookasideList((__int64)IppControlPool, v9);
          if ( v191 )
            PplFreeToLookasideList((__int64)IppJoinPathArgsPool, v191);
        }
        else
        {
          --*v164;
        }
        if ( v134 && IppBatchPerProcState )
        {
          v167 = 80LL;
          if ( v163 != &Ipv4Global )
            v167 = 88LL;
          v168 = *(_DWORD **)(v167 + *((_QWORD *)IppBatchPerProcState + v194));
          --*v168;
        }
        v19 = v180;
LABEL_502:
        KeLowerIrql(v19);
        return;
      case 0x20:
        v45 = v203 | 1;
        LOBYTE(v203) = v203 | 1;
        if ( P[1] || v29 == 16 )
          goto LABEL_66;
        v30 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _WORD *, char *))(v204 + 328))(
                v41 + 16,
                v28,
                v175,
                &v173);
        v29 = v173 & 1;
        v170 = v170 & 0xFD | (2 * v29);
        BYTE12(v187) = v170;
        if ( v30 < 0 )
        {
          v46 = 9;
          goto LABEL_133;
        }
        v192 = 1uLL;
        v52 = (char *)ExAllocatePool3(66LL, v175[0], 1735290953LL, &v192, 1);
        v53 = v52;
        if ( !v52 )
        {
          if ( byte_140236823 < 0 )
          {
            v59 = L"routing header copy 3 (IPNG)";
LABEL_125:
            McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v50, v59);
          }
LABEL_126:
          v30 = -1073741670;
          goto LABEL_139;
        }
        memmove(v52, (const void *)(v41 + 16), v175[0]);
        v6 = v204;
        v29 = (unsigned __int64)&Ipv4Global;
        v42 = v181;
        v40 = v182;
        P[1] = v53;
        WORD5(v187) = v175[0];
        if ( (int *)v204 != &Ipv4Global )
        {
          v55 = v53 + 8;
          v45 = v203;
          *(_QWORD *)&v186 = v55;
          goto LABEL_67;
        }
        v28 = 0xFFFFLL;
        if ( v175[0] <= 3u )
        {
LABEL_95:
          v45 = v203;
        }
        else
        {
          v54 = v53 + 3;
          v45 = v203;
          *(_QWORD *)&v186 = v54;
        }
        goto LABEL_68;
      case 0x32:
        if ( !v179 )
          goto LABEL_65;
        if ( v28 < 4 )
        {
LABEL_115:
          v46 = 5;
          goto LABEL_131;
        }
        v56 = *(_DWORD *)(v41 + 16);
        if ( v56 >= 3 )
        {
LABEL_118:
          v46 = 10;
          goto LABEL_131;
        }
        v57 = *(__int64 **)(v179 + 8);
        if ( v57 )
        {
          v58 = 0;
          if ( (v56 & 3) == 0 )
            v58 = 4;
          do
          {
            v29 = v58 | (*((_DWORD *)v57 + 23) ^ ((unsigned __int8)*((_DWORD *)v57 + 23) ^ (unsigned __int8)v56) & 3) & 0xFFFFFFFB;
            *((_DWORD *)v57 + 23) = v29;
            v57 = (__int64 *)*v57;
          }
          while ( v57 );
          v42 = v181;
        }
        v30 = 0;
LABEL_65:
        v45 = v203;
        goto LABEL_66;
      case 0x3C:
        v45 = v203 | 1;
        LOBYTE(v203) = v203 | 1;
        goto LABEL_66;
      default:
        v46 = 3;
        goto LABEL_131;
    }
  }
}
