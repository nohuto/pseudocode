/*
 * XREFs of NtfsTelemetryCorruption @ 0x1400F5308
 * Callers:
 *     NtfsCorruptionWorker @ 0x1400C9D80 (NtfsCorruptionWorker.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1400BB284 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1400CA0F4 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1400FA270 (NtfsTelemetryVolumeInfoCritical.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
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
  ULONG v21; // eax
  int v22; // edi
  ULONG v23; // r14d
  __int64 v24; // r8
  int v25; // r10d
  int v26; // r8d
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // al
  int v30; // edx
  int v31; // ecx
  bool v32; // al
  __int64 v33; // rcx
  char v35; // [rsp+30h] [rbp-D0h] BYREF
  bool v36; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v37; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v38; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+64h] [rbp-9Ch] BYREF
  int v46; // [rsp+68h] [rbp-98h] BYREF
  int v47; // [rsp+6Ch] [rbp-94h] BYREF
  int v48; // [rsp+70h] [rbp-90h] BYREF
  int v49; // [rsp+74h] [rbp-8Ch] BYREF
  int v50; // [rsp+78h] [rbp-88h] BYREF
  int v51; // [rsp+7Ch] [rbp-84h] BYREF
  ULONG v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 v54; // [rsp+90h] [rbp-70h] BYREF
  __int64 v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-58h] BYREF
  char v58[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  __int64 v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  int *v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  __int64 v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  __int64 v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  char *v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]
  __int64 v71; // [rsp+130h] [rbp+30h]
  __int64 v72; // [rsp+138h] [rbp+38h]
  _DWORD *v73; // [rsp+140h] [rbp+40h]
  __int64 v74; // [rsp+148h] [rbp+48h]
  __int64 v75; // [rsp+150h] [rbp+50h]
  _DWORD v76[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v77; // [rsp+160h] [rbp+60h]
  __int64 v78; // [rsp+168h] [rbp+68h]
  __int64 v79; // [rsp+170h] [rbp+70h]
  _DWORD v80[2]; // [rsp+178h] [rbp+78h] BYREF
  _DWORD *v81; // [rsp+180h] [rbp+80h]
  __int64 v82; // [rsp+188h] [rbp+88h]
  __int64 v83; // [rsp+190h] [rbp+90h]
  _DWORD v84[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v85; // [rsp+1A0h] [rbp+A0h]
  __int64 v86; // [rsp+1A8h] [rbp+A8h]
  __int64 v87; // [rsp+1B0h] [rbp+B0h]
  _DWORD v88[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  int *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  int *v91; // [rsp+1D0h] [rbp+D0h]
  __int64 v92; // [rsp+1D8h] [rbp+D8h]
  bool *v93; // [rsp+1E0h] [rbp+E0h]
  __int64 v94; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v95; // [rsp+1F0h] [rbp+F0h]
  __int64 v96; // [rsp+1F8h] [rbp+F8h]
  __int64 v97; // [rsp+200h] [rbp+100h]
  _DWORD v98[2]; // [rsp+208h] [rbp+108h] BYREF
  int *v99; // [rsp+210h] [rbp+110h]
  __int64 v100; // [rsp+218h] [rbp+118h]
  int *v101; // [rsp+220h] [rbp+120h]
  __int64 v102; // [rsp+228h] [rbp+128h]
  int *v103; // [rsp+230h] [rbp+130h]
  __int64 v104; // [rsp+238h] [rbp+138h]
  int *v105; // [rsp+240h] [rbp+140h]
  __int64 v106; // [rsp+248h] [rbp+148h]
  __int16 *v107; // [rsp+250h] [rbp+150h]
  __int64 v108; // [rsp+258h] [rbp+158h]
  __int16 *v109; // [rsp+260h] [rbp+160h]
  __int64 v110; // [rsp+268h] [rbp+168h]
  int *v111; // [rsp+270h] [rbp+170h]
  __int64 v112; // [rsp+278h] [rbp+178h]
  ULONG *v113; // [rsp+280h] [rbp+180h]
  __int64 v114; // [rsp+288h] [rbp+188h]
  int *v115; // [rsp+290h] [rbp+190h]
  __int64 v116; // [rsp+298h] [rbp+198h]
  __int64 *v117; // [rsp+2A0h] [rbp+1A0h]
  __int64 v118; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v119; // [rsp+2B0h] [rbp+1B0h]
  __int64 v120; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v121; // [rsp+2C0h] [rbp+1C0h]
  __int64 v122; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v123; // [rsp+2D0h] [rbp+1D0h]
  __int64 v124; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v125; // [rsp+2E0h] [rbp+1E0h]
  __int64 v126; // [rsp+2E8h] [rbp+1E8h]
  __int64 *v127; // [rsp+2F0h] [rbp+1F0h]
  __int64 v128; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v129; // [rsp+300h] [rbp+200h]
  __int64 v130; // [rsp+308h] [rbp+208h]
  __int64 *v131; // [rsp+310h] [rbp+210h]
  __int64 v132; // [rsp+318h] [rbp+218h]

  v6 = *a3;
  v39 = a4;
  v40 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  NtfsGetCorruptionTarget(v6, &v40);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  v16 = (unsigned int)(v14 + 24);
  if ( v15 < v14 + 28 )
    goto LABEL_16;
  v17 = v13 + v16;
  if ( v15 < v14 + (unsigned int)*(unsigned __int16 *)(v13 + v16 + 2) + 24 || !v17 )
    goto LABEL_16;
  v18 = *(_DWORD *)a3;
  do
  {
    if ( *(_WORD *)v17 )
    {
      if ( *(_WORD *)v17 == 3 )
      {
        v10 = *(_QWORD *)(v17 + 4);
        v42 = *(_QWORD *)(v17 + 12);
        v41 = *(_QWORD *)(v17 + 20);
        v43 = *(_QWORD *)(v17 + 28);
      }
    }
    else
    {
      v12 = *(_DWORD *)(v17 + 8);
    }
    v19 = *(unsigned __int16 *)(v17 + 2);
    v20 = v17 - v18 + v19;
    LOBYTE(v21) = v20 + 4;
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
    v11 = v42;
LABEL_16:
    v22 = *(unsigned __int8 *)(a1 + 33) | (*(unsigned __int8 *)(a1 + 32) << 16);
    v21 = NtfsComputeCorruptionDescriptionSignature(v13);
    v23 = v21;
    v54 = a6;
    if ( !*(_BYTE *)(a2 + 9696) )
    {
      LOBYTE(v21) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 8968, 1LL);
      v24 = *(unsigned int *)(a2 + 8536);
      if ( (unsigned int)v24 > 1 )
        LOBYTE(v21) = NtfsTelemetryVolumeInfoCritical(a2, a2 + 9160, v24);
      *(_BYTE *)(a2 + 9696) = 1;
    }
    _InterlockedIncrement(&dword_14009942C);
    if ( (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v21) = tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL);
      if ( (_BYTE)v21 )
      {
        v26 = *(_DWORD *)(a2 + 4);
        v59 = &v53;
        v61 = a2 + 7824;
        v44 = *(_DWORD *)(a2 + 8536);
        v63 = &v44;
        v65 = a2 + 8512;
        v67 = a2 + 8528;
        v53 = 0x1000000LL;
        v60 = 8LL;
        v62 = 16LL;
        v64 = 4LL;
        v66 = 16LL;
        v68 = 8LL;
        if ( (v26 & 0xC00) != 0x800 && (v27 = *(_QWORD *)(a2 + 248)) != 0 && (v28 = *(_QWORD *)(v27 + 16)) != 0 )
          v29 = BYTE1(*(_DWORD *)(v28 + 48)) & 1;
        else
          v29 = v25;
        v30 = *(_DWORD *)(a2 + 6660);
        v31 = v25;
        v35 = v29;
        v69 = &v35;
        v71 = a2 + 7808;
        v73 = v76;
        v75 = *(_QWORD *)(a2 + 6672);
        v76[0] = *(unsigned __int16 *)(a2 + 6664);
        v77 = v80;
        v79 = *(_QWORD *)(a2 + 6688);
        v80[0] = *(unsigned __int16 *)(a2 + 6680);
        v81 = v84;
        v83 = *(_QWORD *)(a2 + 6704);
        v84[0] = *(unsigned __int16 *)(a2 + 6696);
        v85 = v88;
        v87 = *(_QWORD *)(a2 + 6720);
        v88[0] = *(unsigned __int16 *)(a2 + 6712);
        v70 = 1LL;
        v72 = 16LL;
        v89 = &v45;
        if ( (unsigned int)(v30 - 1) <= 0x13 )
          v31 = v30;
        v46 = *(_DWORD *)(a2 + 6792);
        v91 = &v46;
        v32 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v74 = 2LL;
        v36 = v32;
        v93 = &v36;
        v95 = v98;
        v97 = *(_QWORD *)(a2 + 6736);
        v98[0] = *(unsigned __int16 *)(a2 + 6728);
        v99 = &v47;
        v48 = *(_DWORD *)(a2 + 24);
        v101 = &v48;
        v49 = *(_DWORD *)(a2 + 6908);
        v103 = &v49;
        v76[1] = v25;
        v78 = 2LL;
        v80[1] = v25;
        v82 = 2LL;
        v84[1] = v25;
        v86 = 2LL;
        v88[1] = v25;
        v45 = v31;
        v90 = 4LL;
        v92 = 4LL;
        v94 = 1LL;
        v96 = 2LL;
        v98[1] = v25;
        v47 = v26;
        v100 = 4LL;
        v102 = 4LL;
        v33 = *a3;
        v50 = *(_DWORD *)(a2 + 6904);
        v104 = 4LL;
        v105 = &v50;
        v106 = 4LL;
        v37 = *(_WORD *)(v33 + 2);
        v107 = &v37;
        v108 = 2LL;
        v38 = *(_WORD *)(v33 + 24);
        v109 = &v38;
        v51 = v40;
        v111 = &v51;
        v113 = &v52;
        v115 = &v39;
        v117 = &v54;
        v119 = &v55;
        v121 = &v56;
        v57 = v41;
        v123 = &v57;
        v125 = &v43;
        v127 = &v41;
        v129 = &v42;
        LODWORD(v40) = a5;
        v131 = &v40;
        v110 = 2LL;
        v112 = 4LL;
        v52 = v23;
        v114 = 4LL;
        v116 = 4LL;
        v118 = 8LL;
        v55 = v10;
        v120 = 8LL;
        v56 = v11;
        v122 = 8LL;
        v124 = 8LL;
        v126 = 8LL;
        LODWORD(v41) = v12;
        v128 = 4LL;
        LODWORD(v42) = v22;
        v130 = 4LL;
        v132 = 4LL;
        LOBYTE(v21) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140074D1F,
                        0LL,
                        0LL,
                        0x27u,
                        (PEVENT_DATA_DESCRIPTOR)v58);
      }
    }
  }
  return v21;
}
