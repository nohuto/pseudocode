/*
 * XREFs of NtfsTelemetryFileLevelTrim @ 0x1400F6C84
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer @ 0x14003D9F4 (McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsTelemetrySortFileLevelTrimFailureStatusTable @ 0x1400BCC44 (NtfsTelemetrySortFileLevelTrimFailureStatusTable.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsTelemetryFileLevelTrim(__int64 a1)
{
  int v2; // r8d
  __int64 v3; // rbx
  _QWORD *v4; // rsi
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // [rsp+98h] [rbp-940h]
  char v22; // [rsp+300h] [rbp-6D8h] BYREF
  char v23; // [rsp+301h] [rbp-6D7h] BYREF
  bool v24; // [rsp+302h] [rbp-6D6h] BYREF
  __int16 v25; // [rsp+304h] [rbp-6D4h] BYREF
  __int16 v26; // [rsp+308h] [rbp-6D0h] BYREF
  __int16 v27; // [rsp+30Ch] [rbp-6CCh] BYREF
  __int16 v28; // [rsp+310h] [rbp-6C8h] BYREF
  __int16 v29; // [rsp+314h] [rbp-6C4h] BYREF
  __int16 v30; // [rsp+318h] [rbp-6C0h] BYREF
  __int16 v31; // [rsp+31Ch] [rbp-6BCh] BYREF
  int v32; // [rsp+320h] [rbp-6B8h] BYREF
  int v33; // [rsp+324h] [rbp-6B4h] BYREF
  int v34; // [rsp+328h] [rbp-6B0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+330h] [rbp-6A8h] BYREF
  __int64 v36; // [rsp+340h] [rbp-698h] BYREF
  __int64 v37; // [rsp+348h] [rbp-690h] BYREF
  __int64 v38; // [rsp+350h] [rbp-688h] BYREF
  __int64 v39; // [rsp+358h] [rbp-680h] BYREF
  __int64 v40; // [rsp+360h] [rbp-678h] BYREF
  __int64 v41; // [rsp+368h] [rbp-670h] BYREF
  __int64 v42; // [rsp+370h] [rbp-668h] BYREF
  __int64 v43; // [rsp+378h] [rbp-660h] BYREF
  __int64 v44; // [rsp+380h] [rbp-658h] BYREF
  __int64 v45; // [rsp+388h] [rbp-650h] BYREF
  __int64 v46; // [rsp+390h] [rbp-648h] BYREF
  __int64 v47; // [rsp+398h] [rbp-640h] BYREF
  __int64 v48; // [rsp+3A0h] [rbp-638h] BYREF
  _QWORD v49[94]; // [rsp+3B0h] [rbp-628h] BYREF
  _BYTE v50[32]; // [rsp+6A0h] [rbp-338h] BYREF
  __int64 *v51; // [rsp+6C0h] [rbp-318h]
  __int64 v52; // [rsp+6C8h] [rbp-310h]
  __int64 v53; // [rsp+6D0h] [rbp-308h]
  __int64 v54; // [rsp+6D8h] [rbp-300h]
  int *v55; // [rsp+6E0h] [rbp-2F8h]
  __int64 v56; // [rsp+6E8h] [rbp-2F0h]
  __int64 v57; // [rsp+6F0h] [rbp-2E8h]
  __int64 v58; // [rsp+6F8h] [rbp-2E0h]
  __int64 v59; // [rsp+700h] [rbp-2D8h]
  __int64 v60; // [rsp+708h] [rbp-2D0h]
  char *v61; // [rsp+710h] [rbp-2C8h]
  __int64 v62; // [rsp+718h] [rbp-2C0h]
  __int64 v63; // [rsp+720h] [rbp-2B8h]
  __int64 v64; // [rsp+728h] [rbp-2B0h]
  _DWORD *v65; // [rsp+730h] [rbp-2A8h]
  __int64 v66; // [rsp+738h] [rbp-2A0h]
  __int64 v67; // [rsp+740h] [rbp-298h]
  _DWORD v68[2]; // [rsp+748h] [rbp-290h] BYREF
  _DWORD *v69; // [rsp+750h] [rbp-288h]
  __int64 v70; // [rsp+758h] [rbp-280h]
  __int64 v71; // [rsp+760h] [rbp-278h]
  _DWORD v72[2]; // [rsp+768h] [rbp-270h] BYREF
  _DWORD *v73; // [rsp+770h] [rbp-268h]
  __int64 v74; // [rsp+778h] [rbp-260h]
  __int64 v75; // [rsp+780h] [rbp-258h]
  _DWORD v76[2]; // [rsp+788h] [rbp-250h] BYREF
  _DWORD *v77; // [rsp+790h] [rbp-248h]
  __int64 v78; // [rsp+798h] [rbp-240h]
  __int64 v79; // [rsp+7A0h] [rbp-238h]
  _DWORD v80[2]; // [rsp+7A8h] [rbp-230h] BYREF
  int *v81; // [rsp+7B0h] [rbp-228h]
  __int64 v82; // [rsp+7B8h] [rbp-220h]
  int *v83; // [rsp+7C0h] [rbp-218h]
  __int64 v84; // [rsp+7C8h] [rbp-210h]
  bool *v85; // [rsp+7D0h] [rbp-208h]
  __int64 v86; // [rsp+7D8h] [rbp-200h]
  __int64 *v87; // [rsp+7E0h] [rbp-1F8h]
  __int64 v88; // [rsp+7E8h] [rbp-1F0h]
  __int64 *v89; // [rsp+7F0h] [rbp-1E8h]
  __int64 v90; // [rsp+7F8h] [rbp-1E0h]
  __int64 *v91; // [rsp+800h] [rbp-1D8h]
  __int64 v92; // [rsp+808h] [rbp-1D0h]
  __int64 *v93; // [rsp+810h] [rbp-1C8h]
  __int64 v94; // [rsp+818h] [rbp-1C0h]
  __int64 *v95; // [rsp+820h] [rbp-1B8h]
  __int64 v96; // [rsp+828h] [rbp-1B0h]
  __int64 *v97; // [rsp+830h] [rbp-1A8h]
  __int64 v98; // [rsp+838h] [rbp-1A0h]
  __int64 *v99; // [rsp+840h] [rbp-198h]
  __int64 v100; // [rsp+848h] [rbp-190h]
  __int64 *v101; // [rsp+850h] [rbp-188h]
  __int64 v102; // [rsp+858h] [rbp-180h]
  __int64 *v103; // [rsp+860h] [rbp-178h]
  __int64 v104; // [rsp+868h] [rbp-170h]
  __int64 *v105; // [rsp+870h] [rbp-168h]
  __int64 v106; // [rsp+878h] [rbp-160h]
  __int64 *v107; // [rsp+880h] [rbp-158h]
  __int64 v108; // [rsp+888h] [rbp-150h]
  __int64 *v109; // [rsp+890h] [rbp-148h]
  __int64 v110; // [rsp+898h] [rbp-140h]
  _BYTE v111[16]; // [rsp+8A0h] [rbp-138h] BYREF
  __int16 *v112; // [rsp+8B0h] [rbp-128h]
  __int64 v113; // [rsp+8B8h] [rbp-120h]
  _QWORD *v114; // [rsp+8C0h] [rbp-118h]
  __int64 v115; // [rsp+8C8h] [rbp-110h]
  __int16 *v116; // [rsp+8D0h] [rbp-108h]
  __int64 v117; // [rsp+8D8h] [rbp-100h]
  _QWORD *v118; // [rsp+8E0h] [rbp-F8h]
  __int64 v119; // [rsp+8E8h] [rbp-F0h]
  __int16 *v120; // [rsp+8F0h] [rbp-E8h]
  __int64 v121; // [rsp+8F8h] [rbp-E0h]
  _QWORD *v122; // [rsp+900h] [rbp-D8h]
  __int64 v123; // [rsp+908h] [rbp-D0h]
  __int16 *v124; // [rsp+910h] [rbp-C8h]
  __int64 v125; // [rsp+918h] [rbp-C0h]
  _QWORD *v126; // [rsp+920h] [rbp-B8h]
  __int64 v127; // [rsp+928h] [rbp-B0h]
  _BYTE v128[16]; // [rsp+930h] [rbp-A8h] BYREF
  __int16 *v129; // [rsp+940h] [rbp-98h]
  __int64 v130; // [rsp+948h] [rbp-90h]
  _QWORD *v131; // [rsp+950h] [rbp-88h]
  __int64 v132; // [rsp+958h] [rbp-80h]
  __int16 *v133; // [rsp+960h] [rbp-78h]
  __int64 v134; // [rsp+968h] [rbp-70h]
  _QWORD *v135; // [rsp+970h] [rbp-68h]
  __int64 v136; // [rsp+978h] [rbp-60h]
  __int16 *v137; // [rsp+980h] [rbp-58h]
  __int64 v138; // [rsp+988h] [rbp-50h]
  _QWORD *v139; // [rsp+990h] [rbp-48h]
  __int64 v140; // [rsp+998h] [rbp-40h]

  memset(v49, 0, 0x2E8uLL);
  UnicodeString = 0LL;
  v22 = 0;
  v3 = MEMORY[0xFFFFF78000000014];
  v4 = (_QWORD *)(a1 + 9704);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9704) >= qword_140099460 && *(_QWORD *)(a1 + 9712) )
  {
    LOBYTE(v2) = 1;
    NtfsRepairGetVolumeId(0, a1, v2, (unsigned int)&UnicodeString, (__int64)&v22);
    if ( !*v4 )
      *v4 = *(_QWORD *)(a1 + 6624);
    v5 = (_OWORD *)(a1 + 9704);
    v6 = v49;
    v7 = 5LL;
    do
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v6[5] = v5[5];
      v6[6] = v5[6];
      v6 += 8;
      *(v6 - 1) = v5[7];
      v5 += 8;
      --v7;
    }
    while ( v7 );
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    v6[5] = v5[5];
    *((_QWORD *)v6 + 12) = *((_QWORD *)v5 + 12);
    memset((void *)(a1 + 9704), 0, 0x2E8uLL);
    *v4 = v3;
    NtfsTelemetrySortFileLevelTrimFailureStatusTable(&v49[75], &v49[81]);
    if ( (unsigned int)dword_1400961B8 > 4 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v36 = 0x1000000LL;
      v51 = &v36;
      v52 = 8LL;
      v53 = a1 + 7824;
      v54 = 16LL;
      v32 = *(_DWORD *)(a1 + 8536);
      v55 = &v32;
      v56 = v8;
      v57 = a1 + 8512;
      v58 = 16LL;
      v59 = a1 + 8528;
      v60 = 8LL;
      if ( (*(_DWORD *)(a1 + 4) & 0xC00) != 0x800
        && (v9 = *(_QWORD *)(a1 + 248)) != 0
        && (v10 = *(_QWORD *)(v9 + 16)) != 0 )
      {
        v11 = (*(_DWORD *)(v10 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v11) = 0;
      }
      v23 = v11;
      v61 = &v23;
      v62 = 1LL;
      v63 = a1 + 7808;
      v64 = 16LL;
      v12 = *(unsigned __int16 *)(a1 + 6664);
      v13 = *(_QWORD *)(a1 + 6672);
      v65 = v68;
      v66 = 2LL;
      v67 = v13;
      v68[0] = v12;
      v68[1] = 0;
      v14 = *(unsigned __int16 *)(a1 + 6680);
      v15 = *(_QWORD *)(a1 + 6688);
      v69 = v72;
      v70 = 2LL;
      v71 = v15;
      v72[0] = v14;
      v72[1] = 0;
      v16 = *(unsigned __int16 *)(a1 + 6696);
      v17 = *(_QWORD *)(a1 + 6704);
      v73 = v76;
      v74 = 2LL;
      v75 = v17;
      v76[0] = v16;
      v76[1] = 0;
      v18 = *(unsigned __int16 *)(a1 + 6712);
      v19 = *(_QWORD *)(a1 + 6720);
      v77 = v80;
      v78 = 2LL;
      v79 = v19;
      v80[0] = v18;
      v80[1] = 0;
      v20 = *(_DWORD *)(a1 + 6660);
      if ( (unsigned int)(v20 - 1) > 0x13 )
        v20 = 0;
      v33 = v20;
      v81 = &v33;
      v82 = v8;
      v34 = *(_DWORD *)(a1 + 6792);
      v83 = &v34;
      v84 = v8;
      v24 = (*(_DWORD *)(a1 + 28) & 4) != 0;
      v85 = &v24;
      v86 = 1LL;
      v37 = (v3 - v49[0]) / 10;
      v87 = &v37;
      v88 = 8LL;
      v38 = v49[1];
      v89 = &v38;
      v90 = 8LL;
      v39 = v49[2];
      v91 = &v39;
      v92 = 8LL;
      v40 = v49[3];
      v93 = &v40;
      v94 = 8LL;
      v41 = v49[4];
      v95 = &v41;
      v96 = 8LL;
      v42 = v49[5];
      v97 = &v42;
      v98 = 8LL;
      v43 = v49[6];
      v99 = &v43;
      v100 = 8LL;
      v44 = v49[7];
      v101 = &v44;
      v102 = 8LL;
      v45 = v49[8];
      v103 = &v45;
      v104 = 8LL;
      v46 = v49[9];
      v105 = &v46;
      v106 = 8LL;
      v47 = v49[10];
      v107 = &v47;
      v108 = 8LL;
      v48 = v49[11];
      v109 = &v48;
      v110 = 8LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v111,
        (const WCHAR *)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB");
      v25 = 12;
      v112 = &v25;
      v113 = 2LL;
      v114 = &v49[12];
      v115 = 96LL;
      v26 = 12;
      v116 = &v26;
      v117 = 2LL;
      v118 = &v49[24];
      v119 = 96LL;
      v27 = 12;
      v120 = &v27;
      v121 = 2LL;
      v122 = &v49[36];
      v123 = 96LL;
      v28 = 12;
      v124 = &v28;
      v125 = 2LL;
      v126 = &v49[48];
      v127 = 96LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v128,
        (const WCHAR *)L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2s, 6s, 10s, 20s, 1m, 5m, 15m, 15m+");
      v29 = 15;
      v129 = &v29;
      v130 = 2LL;
      v131 = &v49[60];
      v132 = 120LL;
      v30 = 5;
      v133 = &v30;
      v134 = 2LL;
      v135 = &v49[75];
      v136 = 20LL;
      v31 = 5;
      v137 = &v31;
      v138 = 2LL;
      v139 = &v49[81];
      v140 = 40LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140070B98,
        0LL,
        0LL,
        0x30u,
        (PEVENT_DATA_DESCRIPTOR)v50);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20000) != 0 )
    {
      LOWORD(v21) = 80;
      McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_FILE_LEVEL_TRIM,
        0LL,
        a1 + 7824,
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
        (v3 - v49[0]) / 10,
        v49[1],
        v49[2],
        v49[3],
        v49[4],
        v49[5],
        v49[6],
        v49[7],
        v49[8],
        v49[9],
        v49[10],
        v49[11],
        v21,
        (__int64)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB",
        v49[12],
        v49[13],
        v49[14],
        v49[15],
        v49[16],
        v49[17],
        v49[18],
        v49[19],
        v49[20],
        v49[21],
        v49[22],
        v49[23],
        v49[24],
        v49[25],
        v49[26],
        v49[27],
        v49[28],
        v49[29],
        v49[30],
        v49[31],
        v49[32],
        v49[33],
        v49[34],
        v49[35],
        v49[36],
        v49[37],
        v49[38],
        v49[39],
        v49[40],
        v49[41],
        v49[42],
        v49[43],
        v49[44],
        v49[45],
        v49[46],
        v49[47],
        v49[48],
        v49[49],
        v49[50],
        v49[51],
        v49[52],
        v49[53]);
    }
    if ( v22 )
      RtlFreeUnicodeString(&UnicodeString);
  }
}
