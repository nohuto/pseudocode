/*
 * XREFs of NtfsTelemetryCorruption
 * Callers:
 *     NtfsCorruptionWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NtfsComputeCorruptionDescriptionSignature
 *     NtfsGetCorruptionTarget
 *     NtfsTelemetryVolumeInfoCritical
 */

void __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v10; // r13
  __int64 v11; // r12
  int v12; // esi
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // r12d
  int v19; // r11d
  unsigned int v20; // edi
  int v21; // edi
  ULONG v22; // r14d
  __int64 v23; // r8
  int v24; // r10d
  int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rax
  char v28; // al
  int v29; // edx
  int v30; // ecx
  bool v31; // al
  __int64 v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  __int64 v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  __int64 *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  __int64 v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int64 v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int64 *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  __int64 v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  _DWORD *v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  __int64 v66; // [rsp+150h] [rbp+50h]
  _DWORD v67[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int64 v70; // [rsp+170h] [rbp+70h]
  _DWORD v71[2]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  __int64 v74; // [rsp+190h] [rbp+90h]
  _DWORD v75[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v76; // [rsp+1A0h] [rbp+A0h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h]
  __int64 v78; // [rsp+1B0h] [rbp+B0h]
  _DWORD v79[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  char *v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]
  __int64 *v82; // [rsp+1D0h] [rbp+D0h]
  __int64 v83; // [rsp+1D8h] [rbp+D8h]
  char *v84; // [rsp+1E0h] [rbp+E0h]
  __int64 v85; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v86; // [rsp+1F0h] [rbp+F0h]
  __int64 v87; // [rsp+1F8h] [rbp+F8h]
  __int64 v88; // [rsp+200h] [rbp+100h]
  _DWORD v89[2]; // [rsp+208h] [rbp+108h] BYREF
  char *v90; // [rsp+210h] [rbp+110h]
  __int64 v91; // [rsp+218h] [rbp+118h]
  __int64 *v92; // [rsp+220h] [rbp+120h]
  __int64 v93; // [rsp+228h] [rbp+128h]
  char *v94; // [rsp+230h] [rbp+130h]
  __int64 v95; // [rsp+238h] [rbp+138h]
  __int64 *v96; // [rsp+240h] [rbp+140h]
  __int64 v97; // [rsp+248h] [rbp+148h]
  char *v98; // [rsp+250h] [rbp+150h]
  __int64 v99; // [rsp+258h] [rbp+158h]
  __int64 *v100; // [rsp+260h] [rbp+160h]
  __int64 v101; // [rsp+268h] [rbp+168h]
  char *v102; // [rsp+270h] [rbp+170h]
  __int64 v103; // [rsp+278h] [rbp+178h]
  __int64 *v104; // [rsp+280h] [rbp+180h]
  __int64 v105; // [rsp+288h] [rbp+188h]
  char *v106; // [rsp+290h] [rbp+190h]
  __int64 v107; // [rsp+298h] [rbp+198h]
  __int64 *v108; // [rsp+2A0h] [rbp+1A0h]
  __int64 v109; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v110; // [rsp+2B0h] [rbp+1B0h]
  __int64 v111; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v112; // [rsp+2C0h] [rbp+1C0h]
  __int64 v113; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v114; // [rsp+2D0h] [rbp+1D0h]
  __int64 v115; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v116; // [rsp+2E0h] [rbp+1E0h]
  __int64 v117; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v118; // [rsp+2F0h] [rbp+1F0h]
  __int64 v119; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v120; // [rsp+300h] [rbp+200h]
  __int64 v121; // [rsp+308h] [rbp+208h]
  __int64 *v122; // [rsp+310h] [rbp+210h]
  __int64 v123; // [rsp+318h] [rbp+218h]

  v6 = *a3;
  HIDWORD(v34) = a4;
  v35 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NtfsGetCorruptionTarget(v6, &v35);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  v16 = (unsigned int)(v14 + 24);
  if ( v15 < v14 + 28 )
  {
    goto LABEL_16;
  }
  v17 = v13 + v16;
  if ( v15 < v14 + (unsigned int)*(unsigned __int16 *)(v13 + v16 + 2) + 24 || !v17 )
  {
    goto LABEL_16;
  }
  v18 = *(_DWORD *)a3;
  do
  {
    if ( *(_WORD *)v17 )
    {
      if ( *(_WORD *)v17 == 3 )
      {
        v10 = *(_QWORD *)(v17 + 4);
        v37 = *(_QWORD *)(v17 + 12);
        v36 = *(_QWORD *)(v17 + 20);
        v38 = *(_QWORD *)(v17 + 28);
      }
    }
    else
    {
      v12 = *(_DWORD *)(v17 + 8);
    }
    v19 = *(unsigned __int16 *)(v17 + 2);
    v20 = v17 - v18 + v19;
    if ( v15 < v20 + 4
      || v15 < v19 + (_DWORD)v17 - v18 + (unsigned int)*(unsigned __int16 *)((unsigned int)(v19 + v17 - v13) + v13 + 2) )
    {
      v17 = 0LL;
    }
    else
    {
      v17 = v13 + v20;
    }
  }
  while ( v17 );
  if ( v12 != 361 )
  {
    v11 = v37;
LABEL_16:
    v21 = *(unsigned __int8 *)(a1 + 33) | (*(unsigned __int8 *)(a1 + 32) << 16);
    v22 = NtfsComputeCorruptionDescriptionSignature(v13);
    v45 = a6;
    if ( !*(_BYTE *)(a2 + 9696) )
    {
      NtfsTelemetryVolumeInfoCritical(a2, a2 + 8968, 1LL);
      v23 = *(unsigned int *)(a2 + 8536);
      if ( (unsigned int)v23 > 1 )
      {
        NtfsTelemetryVolumeInfoCritical(a2, a2 + 9160, v23);
      }
      *(_BYTE *)(a2 + 9696) = 1;
    }
    _InterlockedIncrement(&dword_14009942C);
    if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL) )
    {
      v25 = *(_DWORD *)(a2 + 4);
      v50 = &v44;
      v52 = a2 + 7824;
      LODWORD(v39) = *(_DWORD *)(a2 + 8536);
      v54 = &v39;
      v56 = a2 + 8512;
      v58 = a2 + 8528;
      v44 = 0x1000000LL;
      v51 = 8LL;
      v53 = 16LL;
      v55 = 4LL;
      v57 = 16LL;
      v59 = 8LL;
      if ( (v25 & 0xC00) != 0x800 && (v26 = *(_QWORD *)(a2 + 248)) != 0 && (v27 = *(_QWORD *)(v26 + 16)) != 0 )
      {
        v28 = BYTE1(*(_DWORD *)(v27 + 48)) & 1;
      }
      else
      {
        v28 = v24;
      }
      v29 = *(_DWORD *)(a2 + 6660);
      v30 = v24;
      LOBYTE(v33) = v28;
      v60 = &v33;
      v62 = a2 + 7808;
      v64 = v67;
      v66 = *(_QWORD *)(a2 + 6672);
      v67[0] = *(unsigned __int16 *)(a2 + 6664);
      v68 = v71;
      v70 = *(_QWORD *)(a2 + 6688);
      v71[0] = *(unsigned __int16 *)(a2 + 6680);
      v72 = v75;
      v74 = *(_QWORD *)(a2 + 6704);
      v75[0] = *(unsigned __int16 *)(a2 + 6696);
      v76 = v79;
      v78 = *(_QWORD *)(a2 + 6720);
      v79[0] = *(unsigned __int16 *)(a2 + 6712);
      v61 = 1LL;
      v63 = 16LL;
      v80 = (char *)&v39 + 4;
      if ( (unsigned int)(v29 - 1) <= 0x13 )
      {
        v30 = v29;
      }
      LODWORD(v40) = *(_DWORD *)(a2 + 6792);
      v82 = &v40;
      v31 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v65 = 2LL;
      BYTE1(v33) = v31;
      v84 = (char *)&v33 + 1;
      v86 = v89;
      v88 = *(_QWORD *)(a2 + 6736);
      v89[0] = *(unsigned __int16 *)(a2 + 6728);
      v90 = (char *)&v40 + 4;
      LODWORD(v41) = *(_DWORD *)(a2 + 24);
      v92 = &v41;
      HIDWORD(v41) = *(_DWORD *)(a2 + 6908);
      v94 = (char *)&v41 + 4;
      v67[1] = v24;
      v69 = 2LL;
      v71[1] = v24;
      v73 = 2LL;
      v75[1] = v24;
      v77 = 2LL;
      v79[1] = v24;
      HIDWORD(v39) = v30;
      v81 = 4LL;
      v83 = 4LL;
      v85 = 1LL;
      v87 = 2LL;
      v89[1] = v24;
      HIDWORD(v40) = v25;
      v91 = 4LL;
      v93 = 4LL;
      v32 = *a3;
      LODWORD(v42) = *(_DWORD *)(a2 + 6904);
      v95 = 4LL;
      v96 = &v42;
      v97 = 4LL;
      WORD2(v33) = *(_WORD *)(v32 + 2);
      v98 = (char *)&v33 + 4;
      v99 = 2LL;
      LOWORD(v34) = *(_WORD *)(v32 + 24);
      v100 = &v34;
      HIDWORD(v42) = v35;
      v102 = (char *)&v42 + 4;
      v104 = &v43;
      v106 = (char *)&v34 + 4;
      v108 = &v45;
      v110 = &v46;
      v112 = &v47;
      v48 = v36;
      v114 = &v48;
      v116 = &v38;
      v118 = &v36;
      v120 = &v37;
      LODWORD(v35) = a5;
      v122 = &v35;
      v101 = 2LL;
      v103 = 4LL;
      LODWORD(v43) = v22;
      v105 = 4LL;
      v107 = 4LL;
      v109 = 8LL;
      v111 = 8LL;
      v113 = 8LL;
      v115 = 8LL;
      v117 = 8LL;
      LODWORD(v36) = v12;
      v119 = 4LL;
      LODWORD(v37) = v21;
      v121 = 4LL;
      v123 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074D1F,
        0LL,
        0LL,
        0x27u,
        &v49,
        v33,
        v34,
        v35,
        v36,
        v37,
        v38,
        v39,
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v10,
        v11,
        v48);
    }
  }
}
