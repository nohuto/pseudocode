/*
 * XREFs of NtfsSendCachedRunsStatEvent
 * Callers:
 *     NtfsScanBitmapEventWorker
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintByteSizeW
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireSharedFcb
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     RtlStringCchLengthW
 */

void __fastcall NtfsSendCachedRunsStatEvent(__int64 a1, unsigned __int16 *a2)
{
  __int64 v4; // rsi
  int v5; // ecx
  __int64 v6; // rdx
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // edx
  int v19; // edx
  unsigned __int8 v20; // r8
  unsigned __int8 *v21; // r13
  unsigned __int16 v22; // di
  char v23; // bl
  unsigned __int8 v24; // r12
  __int64 v25; // r15
  __int16 v26; // r9
  __int64 v27; // rbx
  unsigned __int16 j; // dx
  __int64 v29; // r8
  __int64 v30; // rbx
  unsigned __int16 v31; // di
  __int64 k; // rdx
  unsigned __int16 v33; // r10
  __int64 v34; // r13
  __int64 MaxLengthForCachedBin; // rdx
  unsigned __int16 v36; // r8
  unsigned __int16 v37; // r9
  unsigned __int16 v38; // di
  __int64 v39; // r15
  ULONG v40; // ebx
  unsigned int v41; // edi
  __int64 v42; // rcx
  unsigned int v43; // ebx
  __int64 v44; // rcx
  unsigned int v45; // r15d
  __int64 v46; // rcx
  unsigned int v47; // edi
  __int64 v48; // rcx
  unsigned int v49; // ebx
  __int64 v50; // rcx
  unsigned int v51; // edi
  __int64 v52; // rcx
  __int64 v53; // rcx
  unsigned int v54; // ebx
  __int64 v55; // rcx
  unsigned int v56; // edi
  __int64 v57; // rcx
  ULONG v58; // ebx
  __int64 v59; // rcx
  unsigned __int16 v60; // r13
  unsigned __int16 v61; // di
  unsigned __int16 v62; // r15
  unsigned int v63; // r14d
  unsigned __int16 m; // di
  unsigned int v65; // r14d
  unsigned __int16 n; // di
  unsigned int v67; // r14d
  unsigned __int16 ii; // di
  unsigned int v69; // r14d
  unsigned __int16 jj; // di
  unsigned int v71; // r14d
  unsigned int v72; // edi
  unsigned __int16 v73; // r13
  unsigned int v74; // edi
  __int64 v75; // rcx
  ULONG v76; // ebx
  __int64 v77; // r14
  __int64 v78; // rcx
  unsigned __int8 i; // cl
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  unsigned __int32 v86; // eax
  unsigned int v87; // edi
  ULONG v88; // edx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // rcx
  unsigned __int16 *v94; // r14
  __int64 v95; // rcx
  __int64 v96; // rcx
  _WORD v97[2]; // [rsp+34h] [rbp-C14h] BYREF
  char v98; // [rsp+38h] [rbp-C10h]
  char v99; // [rsp+39h] [rbp-C0Fh]
  unsigned __int16 v100; // [rsp+3Ah] [rbp-C0Eh]
  __int16 v101; // [rsp+3Ch] [rbp-C0Ch]
  unsigned __int16 v102; // [rsp+40h] [rbp-C08h]
  __int16 v103; // [rsp+44h] [rbp-C04h]
  unsigned __int16 v104; // [rsp+48h] [rbp-C00h]
  unsigned __int16 v105; // [rsp+4Ch] [rbp-BFCh]
  unsigned __int16 v106; // [rsp+4Eh] [rbp-BFAh]
  int v107; // [rsp+50h] [rbp-BF8h]
  size_t pcchLength; // [rsp+58h] [rbp-BF0h] BYREF
  int v109; // [rsp+60h] [rbp-BE8h]
  int v110; // [rsp+64h] [rbp-BE4h] BYREF
  int v111; // [rsp+68h] [rbp-BE0h] BYREF
  int v112; // [rsp+6Ch] [rbp-BDCh]
  ULONG UserDataCount; // [rsp+70h] [rbp-BD8h]
  int v114; // [rsp+74h] [rbp-BD4h] BYREF
  __int16 v115; // [rsp+78h] [rbp-BD0h]
  __int64 v116; // [rsp+80h] [rbp-BC8h]
  __int64 v117; // [rsp+88h] [rbp-BC0h]
  __int64 v118; // [rsp+90h] [rbp-BB8h]
  __int64 v119; // [rsp+98h] [rbp-BB0h]
  char *v120; // [rsp+A0h] [rbp-BA8h]
  ULONGLONG v121; // [rsp+A8h] [rbp-BA0h]
  __int64 v122; // [rsp+B0h] [rbp-B98h]
  __int64 v123; // [rsp+B8h] [rbp-B90h]
  __int128 v124; // [rsp+C0h] [rbp-B88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-B78h] BYREF
  _QWORD v126[38]; // [rsp+E0h] [rbp-B68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+210h] [rbp-A38h] BYREF
  __int64 v128; // [rsp+220h] [rbp-A28h]
  int v129; // [rsp+228h] [rbp-A20h]
  int v130; // [rsp+22Ch] [rbp-A1Ch]
  _WORD *v131; // [rsp+230h] [rbp-A18h]
  __int64 v132; // [rsp+238h] [rbp-A10h]
  __int64 v133; // [rsp+240h] [rbp-A08h]
  int v134; // [rsp+248h] [rbp-A00h]
  int v135; // [rsp+24Ch] [rbp-9FCh]
  _WORD *v136; // [rsp+250h] [rbp-9F8h]
  __int64 v137; // [rsp+258h] [rbp-9F0h]
  __int64 v138; // [rsp+260h] [rbp-9E8h]
  int v139; // [rsp+268h] [rbp-9E0h]
  int v140; // [rsp+26Ch] [rbp-9DCh]
  _WORD *v141; // [rsp+270h] [rbp-9D8h]
  __int64 v142; // [rsp+278h] [rbp-9D0h]
  __int64 v143; // [rsp+280h] [rbp-9C8h]
  __int64 v144; // [rsp+288h] [rbp-9C0h]
  __int64 v145; // [rsp+290h] [rbp-9B8h]
  int v146; // [rsp+298h] [rbp-9B0h]
  int v147; // [rsp+29Ch] [rbp-9ACh]
  _WORD *v148; // [rsp+2A0h] [rbp-9A8h]
  __int64 v149; // [rsp+2A8h] [rbp-9A0h]
  __int64 v150; // [rsp+2B0h] [rbp-998h]
  int v151; // [rsp+2B8h] [rbp-990h]
  int v152; // [rsp+2BCh] [rbp-98Ch]
  _WORD *v153; // [rsp+2C0h] [rbp-988h]
  __int64 v154; // [rsp+2C8h] [rbp-980h]
  __int64 v155; // [rsp+2D0h] [rbp-978h]
  int v156; // [rsp+2D8h] [rbp-970h]
  int v157; // [rsp+2DCh] [rbp-96Ch]
  _WORD *v158; // [rsp+2E0h] [rbp-968h]
  __int64 v159; // [rsp+2E8h] [rbp-960h]
  __int64 v160; // [rsp+2F0h] [rbp-958h]
  int v161; // [rsp+2F8h] [rbp-950h]
  int v162; // [rsp+2FCh] [rbp-94Ch]
  _WORD *v163; // [rsp+300h] [rbp-948h]
  __int64 v164; // [rsp+308h] [rbp-940h]
  int *v165; // [rsp+310h] [rbp-938h]
  __int64 v166; // [rsp+318h] [rbp-930h]
  int *v167; // [rsp+320h] [rbp-928h]
  __int64 v168; // [rsp+328h] [rbp-920h]
  __int64 v169; // [rsp+330h] [rbp-918h]
  int v170; // [rsp+338h] [rbp-910h]
  int v171; // [rsp+33Ch] [rbp-90Ch]
  _WORD *v172; // [rsp+340h] [rbp-908h]
  __int64 v173; // [rsp+348h] [rbp-900h]
  _QWORD v174[64]; // [rsp+A10h] [rbp-238h] BYREF

  v116 = a1;
  v123 = a1;
  v4 = *(_QWORD *)(a1 + 104);
  v122 = v4;
  EventDescriptor = 0LL;
  v99 = 0;
  v97[0] = 0;
  v114 = 45;
  pcchLength = 0LL;
  v110 = 0;
  v111 = 0;
  memset(v126, 0, sizeof(v126));
  v124 = 0LL;
  memset(v174, 0, sizeof(v174));
  v100 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
  {
    NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), *(_QWORD *)(v4 + 72), 0);
    v99 = 1;
    UserData.Ptr = v4 + 7824;
    *(_QWORD *)&UserData.Size = 16LL;
    v5 = *a2;
    v128 = *((_QWORD *)a2 + 1);
    v129 = v5;
    v130 = 0;
    v131 = v97;
    v132 = 2LL;
    v6 = *(_QWORD *)(v4 + 248);
    v7 = *(unsigned __int16 *)(v6 + 6);
    if ( v7 > 0x40 || (v8 = *(unsigned __int16 *)(v6 + 6), (v7 & 1) != 0) )
    {
      v8 = 0;
    }
    v133 = v6 + 32;
    v134 = v8;
    v135 = 0;
    v136 = v97;
    v137 = 2LL;
    v9 = *(unsigned __int16 *)(v4 + 7856);
    v138 = *(_QWORD *)(v4 + 7864);
    v139 = v9;
    v140 = 0;
    v141 = v97;
    v142 = 2LL;
    v143 = v4 + 7808;
    v144 = 16LL;
    v10 = *(unsigned __int16 *)(v4 + 6664);
    v145 = *(_QWORD *)(v4 + 6672);
    v146 = v10;
    v147 = 0;
    v148 = v97;
    v149 = 2LL;
    v11 = *(unsigned __int16 *)(v4 + 6680);
    v150 = *(_QWORD *)(v4 + 6688);
    v151 = v11;
    v152 = 0;
    v153 = v97;
    v154 = 2LL;
    v12 = *(unsigned __int16 *)(v4 + 6696);
    v155 = *(_QWORD *)(v4 + 6704);
    v156 = v12;
    v157 = 0;
    v158 = v97;
    v159 = 2LL;
    v13 = *(unsigned __int16 *)(v4 + 6712);
    v160 = *(_QWORD *)(v4 + 6720);
    v161 = v13;
    v162 = 0;
    v163 = v97;
    v164 = 2LL;
    v14 = *(_DWORD *)(v4 + 6660);
    if ( v14 <= 0 || v14 >= 21 )
    {
      v14 = 0;
    }
    v110 = v14;
    v165 = &v110;
    v166 = 4LL;
    v111 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
    v167 = &v111;
    v168 = 4LL;
    v15 = *(unsigned __int16 *)(v4 + 6728);
    v169 = *(_QWORD *)(v4 + 6736);
    v170 = v15;
    v171 = 0;
    v172 = v97;
    v173 = 2LL;
    v16 = 0;
    v107 = 0;
    v101 = 0;
    if ( *(_QWORD *)(v4 + 528) )
    {
      *(_QWORD *)&v124 = *(_QWORD *)(v4 + 528);
      v16 = 1;
      v107 = 1;
      v101 = 1;
    }
    v17 = *(_QWORD *)(v4 + 536);
    if ( v17 )
    {
      *((_QWORD *)&v124 + (unsigned __int16)v16) = v17;
      LOWORD(v16) = v16 + 1;
      v107 = v16;
      v101 = v16;
    }
    if ( (unsigned __int16)v16 > 1u )
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_TIERED_CACHED_RUNS_STATS;
      v109 = 13;
    }
    else
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_CACHED_RUNS_STATS;
      v109 = 11;
    }
    v73 = 0;
    v103 = 0;
    v58 = 20;
    while ( v73 < (unsigned __int16)v16 )
    {
      v39 = *((_QWORD *)&v124 + v73);
      v119 = v39;
      if ( (unsigned __int16)v16 > 1u )
      {
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v87 = v58 + 1;
        if ( v58 >= 0x80 )
        {
          v87 = v58;
        }
        v88 = *(unsigned __int16 *)(v39 + 48);
        v89 = 2LL * (v87 - 1);
        *(&UserData.Ptr + v89) = *(_QWORD *)(v39 + 56);
        *(&UserData.Size + 2 * v89) = v88;
        *(&UserData.Reserved + 2 * v89) = 0;
        if ( v87 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v58 = v87 + 1;
        if ( v87 >= 0x80 )
        {
          v58 = v87;
        }
        v90 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v90) = (ULONGLONG)v97;
        *((_QWORD *)&UserData.Size + v90) = 2LL;
      }
      if ( v58 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v74 = v58 + 1;
      if ( v58 >= 0x80 )
      {
        v74 = v58;
      }
      v75 = 2LL * (v74 - 1);
      *(&UserData.Ptr + v75) = v39 + 64;
      *((_QWORD *)&UserData.Size + v75) = 4LL;
      if ( v74 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v76 = v74 + 1;
      if ( v74 >= 0x80 )
      {
        v76 = v74;
      }
      UserDataCount = v76;
      v77 = 19LL * v73;
      v78 = 2LL * (v76 - 1);
      *(&UserData.Ptr + v78) = (ULONGLONG)&v126[v77];
      *((_QWORD *)&UserData.Size + v78) = 4LL;
      for ( i = 0; ; ++i )
      {
        v98 = i;
        if ( i > 0x1Fu )
        {
          break;
        }
        if ( *(_QWORD *)(v39 + 8LL * i + 168) )
        {
          ++BYTE4(v126[19 * v73]);
        }
      }
      v18 = 119 - v109 * ((unsigned __int16)v16 - v73 - 1) - v76;
      if ( v18 <= 0 )
      {
        v18 = 0;
      }
      v19 = v18 / 6;
      v120 = (char *)&v126[v77] + 4;
      v20 = BYTE4(v126[v77]);
      if ( v20 >= v19 )
      {
        v20 = v19;
      }
      v21 = (unsigned __int8 *)&v126[v77] + 5;
      v121 = (ULONGLONG)v21;
      *v21 = v20;
      v22 = v100;
      v23 = v100;
      v112 = v100;
      if ( v100 + (unsigned int)v20 > 0x10 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"CachedRunsInfo array too small\"");
        *v21 = 16 - v23;
      }
      v106 = v22;
      v24 = 0;
      v98 = 0;
      while ( v24 <= 0x1Fu )
      {
        v25 = *(_QWORD *)(v39 + 8LL * v24 + 168);
        if ( v25 )
        {
          v26 = 0;
          v102 = 0;
          v27 = 0LL;
          v117 = 0LL;
          for ( j = 0; j < *(_WORD *)(v25 + 62); ++j )
          {
            v29 = *(_QWORD *)(*(_QWORD *)(v25 + 8) + 24LL * j + 8);
            if ( v29 )
            {
              v102 = ++v26;
              if ( v27 < v29 )
              {
                v27 = v29;
              }
              v117 = v27;
            }
          }
          v30 = v27 << *(_BYTE *)(v4 + 488);
          v117 = v30;
          v31 = 0;
          v104 = 0;
          for ( k = 1LL; ; LOWORD(k) = k + 1 )
          {
            v33 = *(_WORD *)(v25 + 68);
            if ( (unsigned __int16)k >= v33 )
            {
              break;
            }
            if ( *(_WORD *)(*(_QWORD *)(v25 + 24) + 2LL * v31) < *(_WORD *)(*(_QWORD *)(v25 + 24)
                                                                          + 2LL * (unsigned __int16)k) )
            {
              v31 = k;
            }
            v104 = v31;
          }
          v118 = 1LL << *(_BYTE *)(v25 + 70);
          v105 = *(_WORD *)(*(_QWORD *)(v25 + 24) + 2LL * v31);
          if ( v31 )
          {
            v34 = (NtfsGetMaxLengthForCachedBin(v116, k, v33, (unsigned __int16)(v31 - 1)) + 1) << *(_BYTE *)(v4 + 488);
          }
          else
          {
            v34 = 0LL;
          }
          MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(v116, k, *(_WORD *)(v25 + 68), v31);
          if ( MaxLengthForCachedBin != 0x7FFFFFFFFFFFFFFFLL )
          {
            MaxLengthForCachedBin <<= *(_BYTE *)(v4 + 488);
          }
          v36 = v102;
          LODWORD(v126[v77]) += v102;
          v37 = v105;
          if ( HIWORD(v126[v77]) < v105 )
          {
            HIWORD(v126[v77]) = v105;
            v126[v77 + 1] = v34;
            v126[v77 + 2] = MaxLengthForCachedBin;
          }
          if ( v126[v77 + 3] < v30 )
          {
            v126[v77 + 3] = v30;
          }
          v38 = v100;
          if ( v100 < v112 + (unsigned int)BYTE5(v126[v77]) )
          {
            v91 = 4LL * v100;
            LODWORD(v174[v91]) = v118;
            WORD2(v174[v91]) = v36;
            v174[v91 + 3] = v30;
            HIWORD(v174[v91]) = v37;
            v174[v91 + 1] = v34;
            v174[v91 + 2] = MaxLengthForCachedBin;
            v100 = v38 + 1;
            v115 = v38 + 1;
          }
        }
        v98 = ++v24;
        v39 = v119;
      }
      v40 = UserDataCount;
      if ( UserDataCount >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v41 = v40 + 1;
      if ( v40 >= 0x80 )
      {
        v41 = v40;
      }
      v42 = 2LL * (v41 - 1);
      *(&UserData.Ptr + v42) = (ULONGLONG)&v126[v77 + 3];
      *((_QWORD *)&UserData.Size + v42) = 8LL;
      if ( (int)IoPerfPrintByteSizeW(v126[v77 + 3], (unsigned __int16 *)&v126[v77 + 14]) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v126[v77 + 14], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v41 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v43 = v41 + 1;
        if ( v41 >= 0x80 )
        {
          v43 = v41;
        }
        v92 = 2LL * (v43 - 1);
        *(&UserData.Ptr + v92) = (ULONGLONG)v97;
        *((_QWORD *)&UserData.Size + v92) = 2LL;
      }
      else
      {
        if ( v41 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v43 = v41 + 1;
        if ( v41 >= 0x80 )
        {
          v43 = v41;
        }
        v44 = 2LL * (v43 - 1);
        *(&UserData.Ptr + v44) = (ULONGLONG)&v126[v77 + 14];
        *(&UserData.Size + 2 * v44) = 2 * pcchLength + 2;
        *(&UserData.Reserved + 2 * v44) = 0;
      }
      if ( v43 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v45 = v43 + 1;
      if ( v43 >= 0x80 )
      {
        v45 = v43;
      }
      v46 = 2LL * (v45 - 1);
      *(&UserData.Ptr + v46) = (ULONGLONG)&v126[v77] + 6;
      *((_QWORD *)&UserData.Size + v46) = 2LL;
      if ( v45 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v47 = v45 + 1;
      if ( v45 >= 0x80 )
      {
        v47 = v45;
      }
      v48 = 2LL * (v47 - 1);
      *(&UserData.Ptr + v48) = (ULONGLONG)&v126[v77 + 1];
      *((_QWORD *)&UserData.Size + v48) = 8LL;
      if ( (int)IoPerfPrintByteSizeW(v126[v77 + 1], (unsigned __int16 *)&v126[v77 + 4]) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v126[v77 + 4], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v47 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v49 = v47 + 1;
        if ( v47 >= 0x80 )
        {
          v49 = v47;
        }
        v93 = 2LL * (v49 - 1);
        *(&UserData.Ptr + v93) = (ULONGLONG)v97;
        *((_QWORD *)&UserData.Size + v93) = 2LL;
      }
      else
      {
        if ( v47 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v49 = v47 + 1;
        if ( v47 >= 0x80 )
        {
          v49 = v47;
        }
        v50 = 2LL * (v49 - 1);
        *(&UserData.Ptr + v50) = (ULONGLONG)&v126[v77 + 4];
        *(&UserData.Size + 2 * v50) = 2 * pcchLength + 2;
        *(&UserData.Reserved + 2 * v50) = 0;
      }
      if ( v49 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v51 = v49 + 1;
      if ( v49 >= 0x80 )
      {
        v51 = v49;
      }
      v52 = 2LL * (v51 - 1);
      *(&UserData.Ptr + v52) = (ULONGLONG)&v126[v77 + 2];
      *((_QWORD *)&UserData.Size + v52) = 8LL;
      v53 = v126[v77 + 2];
      if ( v53 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v51 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v54 = v51 + 1;
        if ( v51 >= 0x80 )
        {
          v54 = v51;
        }
        v55 = 2LL * (v54 - 1);
        *(&UserData.Ptr + v55) = (ULONGLONG)&v114;
        *((_QWORD *)&UserData.Size + v55) = 4LL;
      }
      else
      {
        v94 = (unsigned __int16 *)&v126[v77 + 9];
        if ( (int)IoPerfPrintByteSizeW(v53, v94) < 0 || RtlStringCchLengthW(v94, 0x14uLL, &pcchLength) < 0 )
        {
          if ( v51 >= 0x80 )
          {
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
          }
          v54 = v51 + 1;
          if ( v51 >= 0x80 )
          {
            v54 = v51;
          }
          v96 = 2LL * (v54 - 1);
          *(&UserData.Ptr + v96) = (ULONGLONG)v97;
          *((_QWORD *)&UserData.Size + v96) = 2LL;
        }
        else
        {
          if ( v51 >= 0x80 )
          {
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
          }
          v54 = v51 + 1;
          if ( v51 >= 0x80 )
          {
            v54 = v51;
          }
          v95 = 2LL * (v54 - 1);
          *(&UserData.Ptr + v95) = (ULONGLONG)v94;
          *(&UserData.Size + 2 * v95) = 2 * pcchLength + 2;
          *(&UserData.Reserved + 2 * v95) = 0;
        }
      }
      if ( v54 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v56 = v54 + 1;
      if ( v54 >= 0x80 )
      {
        v56 = v54;
      }
      v57 = 2LL * (v56 - 1);
      *(&UserData.Ptr + v57) = (ULONGLONG)v120;
      *((_QWORD *)&UserData.Size + v57) = 1LL;
      if ( v56 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      v58 = v56 + 1;
      if ( v56 >= 0x80 )
      {
        v58 = v56;
      }
      v59 = 2LL * (v58 - 1);
      *(&UserData.Ptr + v59) = v121;
      *((_QWORD *)&UserData.Size + v59) = 1LL;
      v60 = v106;
      v61 = v106;
      v62 = v100;
      while ( 1 )
      {
        v63 = v58;
        if ( v61 >= v62 )
        {
          break;
        }
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        ++v58;
        if ( v63 >= 0x80 )
        {
          v58 = v63;
        }
        v81 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v81) = (ULONGLONG)&v174[4 * v61];
        *((_QWORD *)&UserData.Size + v81) = 4LL;
        ++v61;
      }
      for ( m = v60; ; ++m )
      {
        v65 = v58;
        if ( m >= v62 )
        {
          break;
        }
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        ++v58;
        if ( v65 >= 0x80 )
        {
          v58 = v65;
        }
        v80 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v80) = (ULONGLONG)&v174[4 * m] + 4;
        *((_QWORD *)&UserData.Size + v80) = 2LL;
      }
      for ( n = v60; ; ++n )
      {
        v67 = v58;
        if ( n >= v62 )
        {
          break;
        }
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        ++v58;
        if ( v67 >= 0x80 )
        {
          v58 = v67;
        }
        v82 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v82) = (ULONGLONG)&v174[4 * n + 3];
        *((_QWORD *)&UserData.Size + v82) = 8LL;
      }
      for ( ii = v60; ; ++ii )
      {
        v69 = v58;
        if ( ii >= v62 )
        {
          break;
        }
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        ++v58;
        if ( v69 >= 0x80 )
        {
          v58 = v69;
        }
        v83 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v83) = (ULONGLONG)&v174[4 * ii] + 6;
        *((_QWORD *)&UserData.Size + v83) = 2LL;
      }
      for ( jj = v60; ; ++jj )
      {
        v71 = v58;
        if ( jj >= v62 )
        {
          break;
        }
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        ++v58;
        if ( v71 >= 0x80 )
        {
          v58 = v71;
        }
        v84 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v84) = (ULONGLONG)&v174[4 * jj + 1];
        *((_QWORD *)&UserData.Size + v84) = 8LL;
      }
      while ( 1 )
      {
        v72 = v58;
        if ( v60 >= v62 )
        {
          break;
        }
        if ( v58 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        ++v58;
        if ( v72 >= 0x80 )
        {
          v58 = v72;
        }
        v85 = 2LL * (v58 - 1);
        *(&UserData.Ptr + v85) = (ULONGLONG)&v174[4 * v60 + 2];
        *((_QWORD *)&UserData.Size + v85) = 8LL;
        ++v60;
      }
      v73 = ++v103;
      LOWORD(v16) = v107;
    }
    v86 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, v58, &UserData);
    if ( NtfsStatusDebugFlags
      && v86
      && v86 != 294
      && v86 - 298 > 1
      && v86 < 0xFFFFFFED
      && v86 != -1073741608
      && v86 != -1073741802
      && v86 != -1073741807
      && v86 + 2147483643 > 1
      && v86 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v86, 0x419B7u);
    }
    NtfsReleaseFcbEx(v116, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
  }
}
