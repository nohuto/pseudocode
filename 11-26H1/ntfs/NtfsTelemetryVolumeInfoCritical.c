/*
 * XREFs of NtfsTelemetryVolumeInfoCritical @ 0x1400FA270
 * Callers:
 *     NtfsTelemetryCorruption @ 0x1400F5308 (NtfsTelemetryCorruption.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void NtfsTelemetryVolumeInfoCritical()
{
  __int64 v0; // r9
  int v1; // r10d
  char *v2; // r11
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  char v6; // al
  int v7; // edx
  int v8; // ecx
  bool v9; // al
  bool v10; // al
  int v11; // eax
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  bool v13; // [rsp+31h] [rbp-CFh] BYREF
  char v14; // [rsp+32h] [rbp-CEh] BYREF
  bool v15; // [rsp+33h] [rbp-CDh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+54h] [rbp-ACh] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+5Ch] [rbp-A4h] BYREF
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+64h] [rbp-9Ch] BYREF
  int v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v45; // [rsp+E8h] [rbp-18h] BYREF
  char v46[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  __int64 v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  int *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  __int64 v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  __int64 v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  char *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  __int64 v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  _DWORD *v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  __int64 v63; // [rsp+190h] [rbp+90h]
  _DWORD v64[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v65; // [rsp+1A0h] [rbp+A0h]
  __int64 v66; // [rsp+1A8h] [rbp+A8h]
  __int64 v67; // [rsp+1B0h] [rbp+B0h]
  _DWORD v68[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v69; // [rsp+1C0h] [rbp+C0h]
  __int64 v70; // [rsp+1C8h] [rbp+C8h]
  __int64 v71; // [rsp+1D0h] [rbp+D0h]
  _DWORD v72[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD *v73; // [rsp+1E0h] [rbp+E0h]
  __int64 v74; // [rsp+1E8h] [rbp+E8h]
  __int64 v75; // [rsp+1F0h] [rbp+F0h]
  _DWORD v76[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  int *v77; // [rsp+200h] [rbp+100h]
  __int64 v78; // [rsp+208h] [rbp+108h]
  int *v79; // [rsp+210h] [rbp+110h]
  __int64 v80; // [rsp+218h] [rbp+118h]
  bool *v81; // [rsp+220h] [rbp+120h]
  __int64 v82; // [rsp+228h] [rbp+128h]
  __int64 v83; // [rsp+230h] [rbp+130h]
  __int64 v84; // [rsp+238h] [rbp+138h]
  char *v85; // [rsp+240h] [rbp+140h]
  __int64 v86; // [rsp+248h] [rbp+148h]
  bool *v87; // [rsp+250h] [rbp+150h]
  __int64 v88; // [rsp+258h] [rbp+158h]
  int *v89; // [rsp+260h] [rbp+160h]
  __int64 v90; // [rsp+268h] [rbp+168h]
  int *v91; // [rsp+270h] [rbp+170h]
  __int64 v92; // [rsp+278h] [rbp+178h]
  int *v93; // [rsp+280h] [rbp+180h]
  __int64 v94; // [rsp+288h] [rbp+188h]
  int *v95; // [rsp+290h] [rbp+190h]
  __int64 v96; // [rsp+298h] [rbp+198h]
  int *v97; // [rsp+2A0h] [rbp+1A0h]
  __int64 v98; // [rsp+2A8h] [rbp+1A8h]
  int *v99; // [rsp+2B0h] [rbp+1B0h]
  __int64 v100; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v101; // [rsp+2C0h] [rbp+1C0h]
  __int64 v102; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v103; // [rsp+2D0h] [rbp+1D0h]
  __int64 v104; // [rsp+2D8h] [rbp+1D8h]
  int *v105; // [rsp+2E0h] [rbp+1E0h]
  __int64 v106; // [rsp+2E8h] [rbp+1E8h]
  int *v107; // [rsp+2F0h] [rbp+1F0h]
  __int64 v108; // [rsp+2F8h] [rbp+1F8h]
  int *v109; // [rsp+300h] [rbp+200h]
  __int64 v110; // [rsp+308h] [rbp+208h]
  int *v111; // [rsp+310h] [rbp+210h]
  __int64 v112; // [rsp+318h] [rbp+218h]
  int *v113; // [rsp+320h] [rbp+220h]
  __int64 v114; // [rsp+328h] [rbp+228h]
  __int64 *v115; // [rsp+330h] [rbp+230h]
  __int64 v116; // [rsp+338h] [rbp+238h]
  __int64 *v117; // [rsp+340h] [rbp+240h]
  __int64 v118; // [rsp+348h] [rbp+248h]
  __int64 *v119; // [rsp+350h] [rbp+250h]
  __int64 v120; // [rsp+358h] [rbp+258h]
  __int64 *v121; // [rsp+360h] [rbp+260h]
  __int64 v122; // [rsp+368h] [rbp+268h]
  __int64 *v123; // [rsp+370h] [rbp+270h]
  __int64 v124; // [rsp+378h] [rbp+278h]
  __int64 *v125; // [rsp+380h] [rbp+280h]
  __int64 v126; // [rsp+388h] [rbp+288h]
  __int64 *v127; // [rsp+390h] [rbp+290h]
  __int64 v128; // [rsp+398h] [rbp+298h]
  __int64 *v129; // [rsp+3A0h] [rbp+2A0h]
  __int64 v130; // [rsp+3A8h] [rbp+2A8h]
  __int64 *v131; // [rsp+3B0h] [rbp+2B0h]
  __int64 v132; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v133; // [rsp+3C0h] [rbp+2C0h]
  __int64 v134; // [rsp+3C8h] [rbp+2C8h]
  __int64 *v135; // [rsp+3D0h] [rbp+2D0h]
  __int64 v136; // [rsp+3D8h] [rbp+2D8h]
  __int64 *v137; // [rsp+3E0h] [rbp+2E0h]
  __int64 v138; // [rsp+3E8h] [rbp+2E8h]
  __int64 *v139; // [rsp+3F0h] [rbp+2F0h]
  __int64 v140; // [rsp+3F8h] [rbp+2F8h]

  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL) )
  {
    v30 = 0x1000000LL;
    v47 = &v30;
    v48 = 8LL;
    v49 = v0 + 7824;
    v51 = &v16;
    v53 = v0 + 8512;
    v55 = v0 + 8528;
    v3 = *(_DWORD *)(v0 + 4) & 0xC00;
    v50 = 16LL;
    v16 = v1;
    v52 = 4LL;
    v54 = 16LL;
    v56 = 8LL;
    if ( v3 != 2048 && (v4 = *(_QWORD *)(v0 + 248)) != 0 && (v5 = *(_QWORD *)(v4 + 16)) != 0 )
      v6 = BYTE1(*(_DWORD *)(v5 + 48)) & 1;
    else
      v6 = 0;
    v7 = *(_DWORD *)(v0 + 6660);
    v8 = 0;
    v12 = v6;
    v57 = &v12;
    v59 = v0 + 7808;
    v61 = v64;
    v63 = *(_QWORD *)(v0 + 6672);
    v64[0] = *(unsigned __int16 *)(v0 + 6664);
    v65 = v68;
    v67 = *(_QWORD *)(v0 + 6688);
    v68[0] = *(unsigned __int16 *)(v0 + 6680);
    v69 = v72;
    v71 = *(_QWORD *)(v0 + 6704);
    v72[0] = *(unsigned __int16 *)(v0 + 6696);
    v73 = v76;
    v75 = *(_QWORD *)(v0 + 6720);
    v76[0] = *(unsigned __int16 *)(v0 + 6712);
    v58 = 1LL;
    v60 = 16LL;
    v77 = &v17;
    if ( (unsigned int)(v7 - 1) <= 0x13 )
      v8 = v7;
    v18 = *(_DWORD *)(v0 + 6792);
    v79 = &v18;
    v9 = (*(_DWORD *)(v0 + 28) & 4) != 0;
    v62 = 2LL;
    v13 = v9;
    v81 = &v13;
    v83 = v0 + 7840;
    v14 = *v2;
    v85 = &v14;
    v10 = (*(_DWORD *)(v0 + 24) & 0x40) != 0;
    v64[1] = 0;
    v15 = v10;
    v87 = &v15;
    v19 = *(_DWORD *)(v0 + 364);
    v89 = &v19;
    v11 = *(_DWORD *)(v0 + 376);
    v66 = 2LL;
    v68[1] = 0;
    v70 = 2LL;
    v72[1] = 0;
    v74 = 2LL;
    v76[1] = 0;
    v17 = v8;
    v78 = 4LL;
    v80 = 4LL;
    v82 = 1LL;
    v84 = 16LL;
    v86 = 1LL;
    v88 = 1LL;
    v90 = 4LL;
    v20 = v11;
    v91 = &v20;
    v21 = *(_DWORD *)(v0 + 368);
    v93 = &v21;
    v22 = *(_DWORD *)(v0 + 356);
    v95 = &v22;
    v23 = *(_DWORD *)(v0 + 360);
    v97 = &v23;
    v24 = *(_DWORD *)(v0 + 352);
    v99 = &v24;
    v31 = *((_QWORD *)v2 + 14);
    v101 = &v31;
    v32 = *((_QWORD *)v2 + 15);
    v103 = &v32;
    v25 = *((_DWORD *)v2 + 39);
    v105 = &v25;
    v26 = *((_DWORD *)v2 + 40);
    v107 = &v26;
    v27 = *((_DWORD *)v2 + 41);
    v109 = &v27;
    v28 = *((_DWORD *)v2 + 42);
    v111 = &v28;
    v29 = *((_DWORD *)v2 + 43);
    v113 = &v29;
    v33 = *((_QWORD *)v2 + 10);
    v115 = &v33;
    v34 = *((_QWORD *)v2 + 11);
    v117 = &v34;
    v35 = *((_QWORD *)v2 + 3);
    v119 = &v35;
    v36 = *((_QWORD *)v2 + 4);
    v121 = &v36;
    v37 = *((_QWORD *)v2 + 5);
    v92 = 4LL;
    v94 = 4LL;
    v96 = 4LL;
    v98 = 4LL;
    v100 = 4LL;
    v102 = 8LL;
    v104 = 8LL;
    v106 = 4LL;
    v108 = 4LL;
    v110 = 4LL;
    v112 = 4LL;
    v114 = 4LL;
    v116 = 8LL;
    v118 = 8LL;
    v120 = 8LL;
    v122 = 8LL;
    v124 = 8LL;
    v123 = &v37;
    v38 = *((_QWORD *)v2 + 6);
    v126 = 8LL;
    v125 = &v38;
    v39 = *((_QWORD *)v2 + 7);
    v127 = &v39;
    v40 = *((_QWORD *)v2 + 8);
    v129 = &v40;
    v41 = *((_QWORD *)v2 + 9);
    v131 = &v41;
    v42 = *((_QWORD *)v2 + 12);
    v133 = &v42;
    v43 = *((_QWORD *)v2 + 13);
    v135 = &v43;
    v44 = *((_QWORD *)v2 + 1);
    v137 = &v44;
    v45 = *((_QWORD *)v2 + 2);
    v139 = &v45;
    v128 = 8LL;
    v130 = 8LL;
    v132 = 8LL;
    v134 = 8LL;
    v136 = 8LL;
    v138 = 8LL;
    v140 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_1400745FD,
      0LL,
      0LL,
      0x31u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  }
}
