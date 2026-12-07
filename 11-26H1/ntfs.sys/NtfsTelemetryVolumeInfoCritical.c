/*
 * XREFs of NtfsTelemetryVolumeInfoCritical
 * Callers:
 *     NtfsTelemetryCorruption
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void NtfsTelemetryVolumeInfoCritical()
{
  __int64 v0; // r9
  int v1; // r10d
  __int64 v2; // r11
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax
  char v6; // al
  int v7; // edx
  int v8; // ecx
  bool v9; // al
  bool v10; // al
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h] BYREF
  __int64 v25; // [rsp+98h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  __int64 v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  char *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  __int64 v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  __int64 v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  __int64 *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  __int64 v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  _DWORD *v51; // [rsp+180h] [rbp+80h]
  __int64 v52; // [rsp+188h] [rbp+88h]
  __int64 v53; // [rsp+190h] [rbp+90h]
  _DWORD v54[2]; // [rsp+198h] [rbp+98h] BYREF
  _DWORD *v55; // [rsp+1A0h] [rbp+A0h]
  __int64 v56; // [rsp+1A8h] [rbp+A8h]
  __int64 v57; // [rsp+1B0h] [rbp+B0h]
  _DWORD v58[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _DWORD *v59; // [rsp+1C0h] [rbp+C0h]
  __int64 v60; // [rsp+1C8h] [rbp+C8h]
  __int64 v61; // [rsp+1D0h] [rbp+D0h]
  _DWORD v62[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _DWORD *v63; // [rsp+1E0h] [rbp+E0h]
  __int64 v64; // [rsp+1E8h] [rbp+E8h]
  __int64 v65; // [rsp+1F0h] [rbp+F0h]
  _DWORD v66[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 *v67; // [rsp+200h] [rbp+100h]
  __int64 v68; // [rsp+208h] [rbp+108h]
  char *v69; // [rsp+210h] [rbp+110h]
  __int64 v70; // [rsp+218h] [rbp+118h]
  char *v71; // [rsp+220h] [rbp+120h]
  __int64 v72; // [rsp+228h] [rbp+128h]
  __int64 v73; // [rsp+230h] [rbp+130h]
  __int64 v74; // [rsp+238h] [rbp+138h]
  char *v75; // [rsp+240h] [rbp+140h]
  __int64 v76; // [rsp+248h] [rbp+148h]
  char *v77; // [rsp+250h] [rbp+150h]
  __int64 v78; // [rsp+258h] [rbp+158h]
  __int64 *v79; // [rsp+260h] [rbp+160h]
  __int64 v80; // [rsp+268h] [rbp+168h]
  char *v81; // [rsp+270h] [rbp+170h]
  __int64 v82; // [rsp+278h] [rbp+178h]
  __int64 *v83; // [rsp+280h] [rbp+180h]
  __int64 v84; // [rsp+288h] [rbp+188h]
  char *v85; // [rsp+290h] [rbp+190h]
  __int64 v86; // [rsp+298h] [rbp+198h]
  __int64 *v87; // [rsp+2A0h] [rbp+1A0h]
  __int64 v88; // [rsp+2A8h] [rbp+1A8h]
  char *v89; // [rsp+2B0h] [rbp+1B0h]
  __int64 v90; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v91; // [rsp+2C0h] [rbp+1C0h]
  __int64 v92; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v93; // [rsp+2D0h] [rbp+1D0h]
  __int64 v94; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v95; // [rsp+2E0h] [rbp+1E0h]
  __int64 v96; // [rsp+2E8h] [rbp+1E8h]
  char *v97; // [rsp+2F0h] [rbp+1F0h]
  __int64 v98; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v99; // [rsp+300h] [rbp+200h]
  __int64 v100; // [rsp+308h] [rbp+208h]
  char *v101; // [rsp+310h] [rbp+210h]
  __int64 v102; // [rsp+318h] [rbp+218h]
  __int64 *v103; // [rsp+320h] [rbp+220h]
  __int64 v104; // [rsp+328h] [rbp+228h]
  __int64 *v105; // [rsp+330h] [rbp+230h]
  __int64 v106; // [rsp+338h] [rbp+238h]
  __int64 *v107; // [rsp+340h] [rbp+240h]
  __int64 v108; // [rsp+348h] [rbp+248h]
  __int64 *v109; // [rsp+350h] [rbp+250h]
  __int64 v110; // [rsp+358h] [rbp+258h]
  __int64 *v111; // [rsp+360h] [rbp+260h]
  __int64 v112; // [rsp+368h] [rbp+268h]
  __int64 *v113; // [rsp+370h] [rbp+270h]
  __int64 v114; // [rsp+378h] [rbp+278h]
  __int64 *v115; // [rsp+380h] [rbp+280h]
  __int64 v116; // [rsp+388h] [rbp+288h]
  __int64 *v117; // [rsp+390h] [rbp+290h]
  __int64 v118; // [rsp+398h] [rbp+298h]
  __int64 *v119; // [rsp+3A0h] [rbp+2A0h]
  __int64 v120; // [rsp+3A8h] [rbp+2A8h]
  __int64 *v121; // [rsp+3B0h] [rbp+2B0h]
  __int64 v122; // [rsp+3B8h] [rbp+2B8h]
  __int64 *v123; // [rsp+3C0h] [rbp+2C0h]
  __int64 v124; // [rsp+3C8h] [rbp+2C8h]
  __int64 *v125; // [rsp+3D0h] [rbp+2D0h]
  __int64 v126; // [rsp+3D8h] [rbp+2D8h]
  __int64 *v127; // [rsp+3E0h] [rbp+2E0h]
  __int64 v128; // [rsp+3E8h] [rbp+2E8h]
  __int64 *v129; // [rsp+3F0h] [rbp+2F0h]
  __int64 v130; // [rsp+3F8h] [rbp+2F8h]

  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x800000000000LL) )
  {
    v20 = 0x1000000LL;
    v37 = &v20;
    v38 = 8LL;
    v39 = v0 + 7824;
    v41 = (char *)&v12 + 4;
    v43 = v0 + 8512;
    v45 = v0 + 8528;
    v3 = *(_DWORD *)(v0 + 4) & 0xC00;
    v40 = 16LL;
    HIDWORD(v12) = v1;
    v42 = 4LL;
    v44 = 16LL;
    v46 = 8LL;
    if ( v3 != 2048 && (v4 = *(_QWORD *)(v0 + 248)) != 0 && (v5 = *(_QWORD *)(v4 + 16)) != 0 )
    {
      v6 = BYTE1(*(_DWORD *)(v5 + 48)) & 1;
    }
    else
    {
      v6 = 0;
    }
    v7 = *(_DWORD *)(v0 + 6660);
    v8 = 0;
    LOBYTE(v12) = v6;
    v47 = &v12;
    v49 = v0 + 7808;
    v51 = v54;
    v53 = *(_QWORD *)(v0 + 6672);
    v54[0] = *(unsigned __int16 *)(v0 + 6664);
    v55 = v58;
    v57 = *(_QWORD *)(v0 + 6688);
    v58[0] = *(unsigned __int16 *)(v0 + 6680);
    v59 = v62;
    v61 = *(_QWORD *)(v0 + 6704);
    v62[0] = *(unsigned __int16 *)(v0 + 6696);
    v63 = v66;
    v65 = *(_QWORD *)(v0 + 6720);
    v66[0] = *(unsigned __int16 *)(v0 + 6712);
    v48 = 1LL;
    v50 = 16LL;
    v67 = &v13;
    if ( (unsigned int)(v7 - 1) <= 0x13 )
    {
      v8 = v7;
    }
    HIDWORD(v13) = *(_DWORD *)(v0 + 6792);
    v69 = (char *)&v13 + 4;
    v9 = (*(_DWORD *)(v0 + 28) & 4) != 0;
    v52 = 2LL;
    BYTE1(v12) = v9;
    v71 = (char *)&v12 + 1;
    v73 = v0 + 7840;
    BYTE2(v12) = *(_BYTE *)v2;
    v75 = (char *)&v12 + 2;
    v10 = (*(_DWORD *)(v0 + 24) & 0x40) != 0;
    v54[1] = 0;
    BYTE3(v12) = v10;
    v77 = (char *)&v12 + 3;
    LODWORD(v14) = *(_DWORD *)(v0 + 364);
    v79 = &v14;
    v11 = *(_DWORD *)(v0 + 376);
    v56 = 2LL;
    v58[1] = 0;
    v60 = 2LL;
    v62[1] = 0;
    v64 = 2LL;
    v66[1] = 0;
    LODWORD(v13) = v8;
    v68 = 4LL;
    v70 = 4LL;
    v72 = 1LL;
    v74 = 16LL;
    v76 = 1LL;
    v78 = 1LL;
    v80 = 4LL;
    HIDWORD(v14) = v11;
    v81 = (char *)&v14 + 4;
    LODWORD(v15) = *(_DWORD *)(v0 + 368);
    v83 = &v15;
    HIDWORD(v15) = *(_DWORD *)(v0 + 356);
    v85 = (char *)&v15 + 4;
    LODWORD(v16) = *(_DWORD *)(v0 + 360);
    v87 = &v16;
    HIDWORD(v16) = *(_DWORD *)(v0 + 352);
    v89 = (char *)&v16 + 4;
    v21 = *(_QWORD *)(v2 + 112);
    v91 = &v21;
    v22 = *(_QWORD *)(v2 + 120);
    v93 = &v22;
    LODWORD(v17) = *(_DWORD *)(v2 + 156);
    v95 = &v17;
    HIDWORD(v17) = *(_DWORD *)(v2 + 160);
    v97 = (char *)&v17 + 4;
    LODWORD(v18) = *(_DWORD *)(v2 + 164);
    v99 = &v18;
    HIDWORD(v18) = *(_DWORD *)(v2 + 168);
    v101 = (char *)&v18 + 4;
    LODWORD(v19) = *(_DWORD *)(v2 + 172);
    v103 = &v19;
    v23 = *(_QWORD *)(v2 + 80);
    v105 = &v23;
    v24 = *(_QWORD *)(v2 + 88);
    v107 = &v24;
    v25 = *(_QWORD *)(v2 + 24);
    v109 = &v25;
    v26 = *(_QWORD *)(v2 + 32);
    v111 = &v26;
    v27 = *(_QWORD *)(v2 + 40);
    v82 = 4LL;
    v84 = 4LL;
    v86 = 4LL;
    v88 = 4LL;
    v90 = 4LL;
    v92 = 8LL;
    v94 = 8LL;
    v96 = 4LL;
    v98 = 4LL;
    v100 = 4LL;
    v102 = 4LL;
    v104 = 4LL;
    v106 = 8LL;
    v108 = 8LL;
    v110 = 8LL;
    v112 = 8LL;
    v114 = 8LL;
    v113 = &v27;
    v28 = *(_QWORD *)(v2 + 48);
    v116 = 8LL;
    v115 = &v28;
    v29 = *(_QWORD *)(v2 + 56);
    v117 = &v29;
    v30 = *(_QWORD *)(v2 + 64);
    v119 = &v30;
    v31 = *(_QWORD *)(v2 + 72);
    v121 = &v31;
    v32 = *(_QWORD *)(v2 + 96);
    v123 = &v32;
    v33 = *(_QWORD *)(v2 + 104);
    v125 = &v33;
    v34 = *(_QWORD *)(v2 + 8);
    v127 = &v34;
    v35 = *(_QWORD *)(v2 + 16);
    v129 = &v35;
    v118 = 8LL;
    v120 = 8LL;
    v122 = 8LL;
    v124 = 8LL;
    v126 = 8LL;
    v128 = 8LL;
    v130 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_1400745FD,
      0LL,
      0LL,
      0x31u,
      &v36,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29,
      v30,
      v31,
      v32,
      v33,
      v34,
      v35);
  }
}
