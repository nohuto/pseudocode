/*
 * XREFs of NtfsTelemetryFileLevelTrim
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer
 *     memset
 *     NtfsRepairGetVolumeId
 *     NtfsTelemetrySortFileLevelTrimFailureStatusTable
 */

void __fastcall NtfsTelemetryFileLevelTrim(__int64 a1)
{
  _QWORD *v2; // rsi
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // [rsp+98h] [rbp-940h]
  char v20; // [rsp+300h] [rbp-6D8h] BYREF
  char v21; // [rsp+301h] [rbp-6D7h] BYREF
  bool v22; // [rsp+302h] [rbp-6D6h] BYREF
  __int16 v23; // [rsp+304h] [rbp-6D4h] BYREF
  __int16 v24; // [rsp+308h] [rbp-6D0h] BYREF
  __int16 v25; // [rsp+30Ch] [rbp-6CCh] BYREF
  __int16 v26; // [rsp+310h] [rbp-6C8h] BYREF
  __int16 v27; // [rsp+314h] [rbp-6C4h] BYREF
  __int16 v28; // [rsp+318h] [rbp-6C0h] BYREF
  __int16 v29; // [rsp+31Ch] [rbp-6BCh] BYREF
  int v30; // [rsp+320h] [rbp-6B8h] BYREF
  int v31; // [rsp+324h] [rbp-6B4h] BYREF
  int v32; // [rsp+328h] [rbp-6B0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+330h] [rbp-6A8h] BYREF
  __int64 v34; // [rsp+340h] [rbp-698h] BYREF
  __int64 v35; // [rsp+348h] [rbp-690h] BYREF
  __int64 v36; // [rsp+350h] [rbp-688h] BYREF
  __int64 v37; // [rsp+358h] [rbp-680h] BYREF
  __int64 v38; // [rsp+360h] [rbp-678h] BYREF
  __int64 v39; // [rsp+368h] [rbp-670h] BYREF
  __int64 v40; // [rsp+370h] [rbp-668h] BYREF
  __int64 v41; // [rsp+378h] [rbp-660h] BYREF
  __int64 v42; // [rsp+380h] [rbp-658h] BYREF
  __int64 v43; // [rsp+388h] [rbp-650h] BYREF
  __int64 v44; // [rsp+390h] [rbp-648h] BYREF
  __int64 v45; // [rsp+398h] [rbp-640h] BYREF
  __int64 v46; // [rsp+3A0h] [rbp-638h] BYREF
  _QWORD v47[94]; // [rsp+3B0h] [rbp-628h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+6A0h] [rbp-338h] BYREF
  __int64 *v49; // [rsp+6C0h] [rbp-318h]
  __int64 v50; // [rsp+6C8h] [rbp-310h]
  __int64 v51; // [rsp+6D0h] [rbp-308h]
  __int64 v52; // [rsp+6D8h] [rbp-300h]
  int *v53; // [rsp+6E0h] [rbp-2F8h]
  __int64 v54; // [rsp+6E8h] [rbp-2F0h]
  __int64 v55; // [rsp+6F0h] [rbp-2E8h]
  __int64 v56; // [rsp+6F8h] [rbp-2E0h]
  __int64 v57; // [rsp+700h] [rbp-2D8h]
  __int64 v58; // [rsp+708h] [rbp-2D0h]
  char *v59; // [rsp+710h] [rbp-2C8h]
  __int64 v60; // [rsp+718h] [rbp-2C0h]
  __int64 v61; // [rsp+720h] [rbp-2B8h]
  __int64 v62; // [rsp+728h] [rbp-2B0h]
  _DWORD *v63; // [rsp+730h] [rbp-2A8h]
  __int64 v64; // [rsp+738h] [rbp-2A0h]
  __int64 v65; // [rsp+740h] [rbp-298h]
  _DWORD v66[2]; // [rsp+748h] [rbp-290h] BYREF
  _DWORD *v67; // [rsp+750h] [rbp-288h]
  __int64 v68; // [rsp+758h] [rbp-280h]
  __int64 v69; // [rsp+760h] [rbp-278h]
  _DWORD v70[2]; // [rsp+768h] [rbp-270h] BYREF
  _DWORD *v71; // [rsp+770h] [rbp-268h]
  __int64 v72; // [rsp+778h] [rbp-260h]
  __int64 v73; // [rsp+780h] [rbp-258h]
  _DWORD v74[2]; // [rsp+788h] [rbp-250h] BYREF
  _DWORD *v75; // [rsp+790h] [rbp-248h]
  __int64 v76; // [rsp+798h] [rbp-240h]
  __int64 v77; // [rsp+7A0h] [rbp-238h]
  _DWORD v78[2]; // [rsp+7A8h] [rbp-230h] BYREF
  int *v79; // [rsp+7B0h] [rbp-228h]
  __int64 v80; // [rsp+7B8h] [rbp-220h]
  int *v81; // [rsp+7C0h] [rbp-218h]
  __int64 v82; // [rsp+7C8h] [rbp-210h]
  bool *v83; // [rsp+7D0h] [rbp-208h]
  __int64 v84; // [rsp+7D8h] [rbp-200h]
  __int64 *v85; // [rsp+7E0h] [rbp-1F8h]
  __int64 v86; // [rsp+7E8h] [rbp-1F0h]
  __int64 *v87; // [rsp+7F0h] [rbp-1E8h]
  __int64 v88; // [rsp+7F8h] [rbp-1E0h]
  __int64 *v89; // [rsp+800h] [rbp-1D8h]
  __int64 v90; // [rsp+808h] [rbp-1D0h]
  __int64 *v91; // [rsp+810h] [rbp-1C8h]
  __int64 v92; // [rsp+818h] [rbp-1C0h]
  __int64 *v93; // [rsp+820h] [rbp-1B8h]
  __int64 v94; // [rsp+828h] [rbp-1B0h]
  __int64 *v95; // [rsp+830h] [rbp-1A8h]
  __int64 v96; // [rsp+838h] [rbp-1A0h]
  __int64 *v97; // [rsp+840h] [rbp-198h]
  __int64 v98; // [rsp+848h] [rbp-190h]
  __int64 *v99; // [rsp+850h] [rbp-188h]
  __int64 v100; // [rsp+858h] [rbp-180h]
  __int64 *v101; // [rsp+860h] [rbp-178h]
  __int64 v102; // [rsp+868h] [rbp-170h]
  __int64 *v103; // [rsp+870h] [rbp-168h]
  __int64 v104; // [rsp+878h] [rbp-160h]
  __int64 *v105; // [rsp+880h] [rbp-158h]
  __int64 v106; // [rsp+888h] [rbp-150h]
  __int64 *v107; // [rsp+890h] [rbp-148h]
  __int64 v108; // [rsp+898h] [rbp-140h]
  _BYTE v109[16]; // [rsp+8A0h] [rbp-138h] BYREF
  __int16 *v110; // [rsp+8B0h] [rbp-128h]
  __int64 v111; // [rsp+8B8h] [rbp-120h]
  _QWORD *v112; // [rsp+8C0h] [rbp-118h]
  __int64 v113; // [rsp+8C8h] [rbp-110h]
  __int16 *v114; // [rsp+8D0h] [rbp-108h]
  __int64 v115; // [rsp+8D8h] [rbp-100h]
  _QWORD *v116; // [rsp+8E0h] [rbp-F8h]
  __int64 v117; // [rsp+8E8h] [rbp-F0h]
  __int16 *v118; // [rsp+8F0h] [rbp-E8h]
  __int64 v119; // [rsp+8F8h] [rbp-E0h]
  _QWORD *v120; // [rsp+900h] [rbp-D8h]
  __int64 v121; // [rsp+908h] [rbp-D0h]
  __int16 *v122; // [rsp+910h] [rbp-C8h]
  __int64 v123; // [rsp+918h] [rbp-C0h]
  _QWORD *v124; // [rsp+920h] [rbp-B8h]
  __int64 v125; // [rsp+928h] [rbp-B0h]
  _BYTE v126[16]; // [rsp+930h] [rbp-A8h] BYREF
  __int16 *v127; // [rsp+940h] [rbp-98h]
  __int64 v128; // [rsp+948h] [rbp-90h]
  _QWORD *v129; // [rsp+950h] [rbp-88h]
  __int64 v130; // [rsp+958h] [rbp-80h]
  __int16 *v131; // [rsp+960h] [rbp-78h]
  __int64 v132; // [rsp+968h] [rbp-70h]
  _QWORD *v133; // [rsp+970h] [rbp-68h]
  __int64 v134; // [rsp+978h] [rbp-60h]
  __int16 *v135; // [rsp+980h] [rbp-58h]
  __int64 v136; // [rsp+988h] [rbp-50h]
  _QWORD *v137; // [rsp+990h] [rbp-48h]
  __int64 v138; // [rsp+998h] [rbp-40h]

  memset(v47, 0, 0x2E8uLL);
  UnicodeString = 0LL;
  v20 = 0;
  v2 = (_QWORD *)(a1 + 9704);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 9704) >= qword_140099460
    && *(_QWORD *)(a1 + 9712) )
  {
    NtfsRepairGetVolumeId(0LL, a1, 1, (__int64)&UnicodeString, &v20);
    if ( !*v2 )
    {
      *v2 = *(_QWORD *)(a1 + 6624);
    }
    v3 = (_OWORD *)(a1 + 9704);
    v4 = v47;
    v5 = 5LL;
    do
    {
      *v4 = *v3;
      v4[1] = v3[1];
      v4[2] = v3[2];
      v4[3] = v3[3];
      v4[4] = v3[4];
      v4[5] = v3[5];
      v4[6] = v3[6];
      v4 += 8;
      *(v4 - 1) = v3[7];
      v3 += 8;
      --v5;
    }
    while ( v5 );
    *v4 = *v3;
    v4[1] = v3[1];
    v4[2] = v3[2];
    v4[3] = v3[3];
    v4[4] = v3[4];
    v4[5] = v3[5];
    *((_QWORD *)v4 + 12) = *((_QWORD *)v3 + 12);
    memset((void *)(a1 + 9704), 0, 0x2E8uLL);
    *v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    NtfsTelemetrySortFileLevelTrimFailureStatusTable(&v47[75], &v47[81]);
    if ( (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v34 = 0x1000000LL;
      v49 = &v34;
      v50 = 8LL;
      v51 = a1 + 7824;
      v52 = 16LL;
      v30 = *(_DWORD *)(a1 + 8536);
      v53 = &v30;
      v54 = v6;
      v55 = a1 + 8512;
      v56 = 16LL;
      v57 = a1 + 8528;
      v58 = 8LL;
      if ( (*(_DWORD *)(a1 + 4) & 0xC00) != 0x800
        && (v7 = *(_QWORD *)(a1 + 248)) != 0
        && (v8 = *(_QWORD *)(v7 + 16)) != 0 )
      {
        v9 = (*(_DWORD *)(v8 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v9) = 0;
      }
      v21 = v9;
      v59 = &v21;
      v60 = 1LL;
      v61 = a1 + 7808;
      v62 = 16LL;
      v10 = *(unsigned __int16 *)(a1 + 6664);
      v11 = *(_QWORD *)(a1 + 6672);
      v63 = v66;
      v64 = 2LL;
      v65 = v11;
      v66[0] = v10;
      v66[1] = 0;
      v12 = *(unsigned __int16 *)(a1 + 6680);
      v13 = *(_QWORD *)(a1 + 6688);
      v67 = v70;
      v68 = 2LL;
      v69 = v13;
      v70[0] = v12;
      v70[1] = 0;
      v14 = *(unsigned __int16 *)(a1 + 6696);
      v15 = *(_QWORD *)(a1 + 6704);
      v71 = v74;
      v72 = 2LL;
      v73 = v15;
      v74[0] = v14;
      v74[1] = 0;
      v16 = *(unsigned __int16 *)(a1 + 6712);
      v17 = *(_QWORD *)(a1 + 6720);
      v75 = v78;
      v76 = 2LL;
      v77 = v17;
      v78[0] = v16;
      v78[1] = 0;
      v18 = *(_DWORD *)(a1 + 6660);
      if ( (unsigned int)(v18 - 1) > 0x13 )
      {
        v18 = 0;
      }
      v31 = v18;
      v79 = &v31;
      v80 = v6;
      v32 = *(_DWORD *)(a1 + 6792);
      v81 = &v32;
      v82 = v6;
      v22 = (*(_DWORD *)(a1 + 28) & 4) != 0;
      v83 = &v22;
      v84 = 1LL;
      v35 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - v47[0]) / 10LL;
      v85 = &v35;
      v86 = 8LL;
      v36 = v47[1];
      v87 = &v36;
      v88 = 8LL;
      v37 = v47[2];
      v89 = &v37;
      v90 = 8LL;
      v38 = v47[3];
      v91 = &v38;
      v92 = 8LL;
      v39 = v47[4];
      v93 = &v39;
      v94 = 8LL;
      v40 = v47[5];
      v95 = &v40;
      v96 = 8LL;
      v41 = v47[6];
      v97 = &v41;
      v98 = 8LL;
      v42 = v47[7];
      v99 = &v42;
      v100 = 8LL;
      v43 = v47[8];
      v101 = &v43;
      v102 = 8LL;
      v44 = v47[9];
      v103 = &v44;
      v104 = 8LL;
      v45 = v47[10];
      v105 = &v45;
      v106 = 8LL;
      v46 = v47[11];
      v107 = &v46;
      v108 = 8LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v109,
        L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB");
      v23 = 12;
      v110 = &v23;
      v111 = 2LL;
      v112 = &v47[12];
      v113 = 96LL;
      v24 = 12;
      v114 = &v24;
      v115 = 2LL;
      v116 = &v47[24];
      v117 = 96LL;
      v25 = 12;
      v118 = &v25;
      v119 = 2LL;
      v120 = &v47[36];
      v121 = 96LL;
      v26 = 12;
      v122 = &v26;
      v123 = 2LL;
      v124 = &v47[48];
      v125 = 96LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v126,
        L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2s, 6s, 10s, 20s, 1m, 5m, 15m, 15m+");
      v27 = 15;
      v127 = &v27;
      v128 = 2LL;
      v129 = &v47[60];
      v130 = 120LL;
      v28 = 5;
      v131 = &v28;
      v132 = 2LL;
      v133 = &v47[75];
      v134 = 20LL;
      v29 = 5;
      v135 = &v29;
      v136 = 2LL;
      v137 = &v47[81];
      v138 = 40LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_140070B98, 0LL, 0LL, 0x30u, &v48);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      LOWORD(v19) = 80;
      McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_FILE_LEVEL_TRIM,
        0LL,
        a1 + 7824,
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
        (*(_QWORD *)&SharedUserData.SystemTime.LowPart - v47[0]) / 10LL,
        v47[1],
        v47[2],
        v47[3],
        v47[4],
        v47[5],
        v47[6],
        v47[7],
        v47[8],
        v47[9],
        v47[10],
        v47[11],
        v19,
        (__int64)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB",
        v47[12],
        v47[13],
        v47[14],
        v47[15],
        v47[16],
        v47[17],
        v47[18],
        v47[19],
        v47[20],
        v47[21],
        v47[22],
        v47[23],
        v47[24],
        v47[25],
        v47[26],
        v47[27],
        v47[28],
        v47[29],
        v47[30],
        v47[31],
        v47[32],
        v47[33],
        v47[34],
        v47[35],
        v47[36],
        v47[37],
        v47[38],
        v47[39],
        v47[40],
        v47[41],
        v47[42],
        v47[43],
        v47[44],
        v47[45],
        v47[46],
        v47[47],
        v47[48],
        v47[49],
        v47[50],
        v47[51],
        v47[52],
        v47[53]);
    }
    if ( v20 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
}
