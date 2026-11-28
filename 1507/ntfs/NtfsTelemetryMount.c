/*
 * XREFs of NtfsTelemetryMount @ 0x1C0108990
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryMount(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  const GUID *v31; // r8
  __int64 v32; // r9
  __int64 v33; // r10
  __int64 v34; // r11
  const GUID *v35; // r8
  const GUID *v36; // r9
  __int64 v37; // r10
  __int64 v39; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h] BYREF
  __int64 v48; // [rsp+80h] [rbp-88h] BYREF
  __int64 v49; // [rsp+88h] [rbp-80h] BYREF
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  int v52; // [rsp+A0h] [rbp-68h] BYREF
  int v53; // [rsp+A4h] [rbp-64h] BYREF
  int v54; // [rsp+A8h] [rbp-60h] BYREF
  int v55; // [rsp+ACh] [rbp-5Ch] BYREF
  int v56; // [rsp+B0h] [rbp-58h] BYREF
  int v57; // [rsp+B4h] [rbp-54h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v63; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v64; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v65; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v67; // [rsp+100h] [rbp-8h] BYREF
  __int64 v68; // [rsp+108h] [rbp+0h] BYREF
  __int64 v69; // [rsp+110h] [rbp+8h] BYREF
  __int64 v70; // [rsp+118h] [rbp+10h] BYREF
  __int64 v71; // [rsp+120h] [rbp+18h] BYREF
  __int64 v72; // [rsp+128h] [rbp+20h] BYREF
  __int64 v73; // [rsp+130h] [rbp+28h] BYREF
  __int64 v74; // [rsp+138h] [rbp+30h] BYREF
  __int64 v75; // [rsp+140h] [rbp+38h] BYREF
  __int64 v76; // [rsp+148h] [rbp+40h] BYREF
  __int64 v77; // [rsp+150h] [rbp+48h] BYREF
  __int128 v78; // [rsp+158h] [rbp+50h] BYREF
  char pData[32]; // [rsp+168h] [rbp+60h] BYREF
  __int128 *v80; // [rsp+188h] [rbp+80h]
  __int64 v81; // [rsp+190h] [rbp+88h]
  __int64 v82; // [rsp+198h] [rbp+90h]
  __int64 v83; // [rsp+1A0h] [rbp+98h]
  __int64 v84; // [rsp+1A8h] [rbp+A0h]
  __int64 v85; // [rsp+1B0h] [rbp+A8h]
  __int64 *v86; // [rsp+1B8h] [rbp+B0h]
  __int64 v87; // [rsp+1C0h] [rbp+B8h]
  __int64 *v88; // [rsp+1C8h] [rbp+C0h]
  __int64 v89; // [rsp+1D0h] [rbp+C8h]
  int *v90; // [rsp+1D8h] [rbp+D0h]
  __int64 v91; // [rsp+1E0h] [rbp+D8h]
  int *v92; // [rsp+1E8h] [rbp+E0h]
  __int64 v93; // [rsp+1F0h] [rbp+E8h]
  int *v94; // [rsp+1F8h] [rbp+F0h]
  __int64 v95; // [rsp+200h] [rbp+F8h]
  int *v96; // [rsp+208h] [rbp+100h]
  __int64 v97; // [rsp+210h] [rbp+108h]
  int *v98; // [rsp+218h] [rbp+110h]
  __int64 v99; // [rsp+220h] [rbp+118h]
  int *v100; // [rsp+228h] [rbp+120h]
  __int64 v101; // [rsp+230h] [rbp+128h]
  __int64 *v102; // [rsp+238h] [rbp+130h]
  __int64 v103; // [rsp+240h] [rbp+138h]
  __int64 *v104; // [rsp+248h] [rbp+140h]
  __int64 v105; // [rsp+250h] [rbp+148h]
  __int64 *v106; // [rsp+258h] [rbp+150h]
  __int64 v107; // [rsp+260h] [rbp+158h]
  __int64 *v108; // [rsp+268h] [rbp+160h]
  __int64 v109; // [rsp+270h] [rbp+168h]
  __int64 *v110; // [rsp+278h] [rbp+170h]
  __int64 v111; // [rsp+280h] [rbp+178h]
  __int64 *v112; // [rsp+288h] [rbp+180h]
  __int64 v113; // [rsp+290h] [rbp+188h]
  __int64 *v114; // [rsp+298h] [rbp+190h]
  __int64 v115; // [rsp+2A0h] [rbp+198h]
  __int64 *v116; // [rsp+2A8h] [rbp+1A0h]
  __int64 v117; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v118; // [rsp+2B8h] [rbp+1B0h]
  __int64 v119; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v120; // [rsp+2C8h] [rbp+1C0h]
  __int64 v121; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v122; // [rsp+2D8h] [rbp+1D0h]
  __int64 v123; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v124; // [rsp+2E8h] [rbp+1E0h]
  __int64 v125; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v126; // [rsp+2F8h] [rbp+1F0h]
  __int64 v127; // [rsp+300h] [rbp+1F8h]
  __int64 *v128; // [rsp+308h] [rbp+200h]
  __int64 v129; // [rsp+310h] [rbp+208h]
  __int64 *v130; // [rsp+318h] [rbp+210h]
  __int64 v131; // [rsp+320h] [rbp+218h]
  __int64 *v132; // [rsp+328h] [rbp+220h]
  __int64 v133; // [rsp+330h] [rbp+228h]
  __int64 *v134; // [rsp+338h] [rbp+230h]
  __int64 v135; // [rsp+340h] [rbp+238h]
  __int64 *v136; // [rsp+348h] [rbp+240h]
  __int64 v137; // [rsp+350h] [rbp+248h]
  __int64 *v138; // [rsp+358h] [rbp+250h]
  __int64 v139; // [rsp+360h] [rbp+258h]
  __int64 *v140; // [rsp+368h] [rbp+260h]
  __int64 v141; // [rsp+370h] [rbp+268h]
  __int64 *v142; // [rsp+378h] [rbp+270h]
  __int64 v143; // [rsp+380h] [rbp+278h]
  __int64 *v144; // [rsp+388h] [rbp+280h]
  __int64 v145; // [rsp+390h] [rbp+288h]
  __int64 *v146; // [rsp+398h] [rbp+290h]
  __int64 v147; // [rsp+3A0h] [rbp+298h]
  __int64 *v148; // [rsp+3A8h] [rbp+2A0h]
  __int64 v149; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v150; // [rsp+3B8h] [rbp+2B0h]
  __int64 v151; // [rsp+3C0h] [rbp+2B8h]
  __int64 *v152; // [rsp+3C8h] [rbp+2C0h]
  __int64 v153; // [rsp+3D0h] [rbp+2C8h]
  __int64 *v154; // [rsp+3D8h] [rbp+2D0h]
  __int64 v155; // [rsp+3E0h] [rbp+2D8h]
  __int64 *v156; // [rsp+3E8h] [rbp+2E0h]
  __int64 v157; // [rsp+3F0h] [rbp+2E8h]
  __int64 *v158; // [rsp+3F8h] [rbp+2F0h]
  __int64 v159; // [rsp+400h] [rbp+2F8h]
  __int64 *v160; // [rsp+408h] [rbp+300h]
  __int64 v161; // [rsp+410h] [rbp+308h]
  __int64 *v162; // [rsp+418h] [rbp+310h]
  __int64 v163; // [rsp+420h] [rbp+318h]
  char v164[32]; // [rsp+428h] [rbp+320h] BYREF
  __int128 *v165; // [rsp+448h] [rbp+340h]
  int v166; // [rsp+450h] [rbp+348h]
  int v167; // [rsp+454h] [rbp+34Ch]
  __int64 v168; // [rsp+458h] [rbp+350h]
  int v169; // [rsp+460h] [rbp+358h]
  int v170; // [rsp+464h] [rbp+35Ch]
  __int64 *v171; // [rsp+468h] [rbp+360h]
  int v172; // [rsp+470h] [rbp+368h]
  int v173; // [rsp+474h] [rbp+36Ch]
  __int64 *v174; // [rsp+478h] [rbp+370h]
  int v175; // [rsp+480h] [rbp+378h]
  int v176; // [rsp+484h] [rbp+37Ch]

  v44 = -1LL;
  v43 = -1LL;
  v5 = -1LL;
  v42 = -1LL;
  v6 = -1LL;
  v41 = -1LL;
  v7 = -1LL;
  v50 = -1LL;
  v8 = -1LL;
  v46 = -1LL;
  v9 = -1LL;
  v45 = -1LL;
  v10 = -1LL;
  v47 = -1LL;
  v11 = -1LL;
  v49 = -1LL;
  v51 = -1LL;
  v48 = -1LL;
  v40 = -1LL;
  if ( a1 && (v12 = *a1) != 0 )
  {
    v78 = *(_OWORD *)v12;
  }
  else
  {
    LOBYTE(v12) = 0;
    v78 = 0uLL;
  }
  if ( a4 )
  {
    v13 = a4[6];
    if ( v13 )
      v5 = *(_QWORD *)(v13 + 32);
    v14 = a4[7];
    if ( v14 )
      v6 = *(_QWORD *)(v14 + 32);
    v15 = a4[8];
    if ( v15 )
      v7 = *(_QWORD *)(v15 + 32);
    v16 = a4[9];
    if ( v16 )
      v8 = *(_QWORD *)(v16 + 32);
    v17 = a4[10];
    if ( v17 )
      v9 = *(_QWORD *)(v17 + 32);
    v18 = a4[11];
    if ( v18 )
      v10 = *(_QWORD *)(v18 + 32);
    v19 = a4[12];
    if ( v19 )
      v11 = *(_QWORD *)(v19 + 32);
    v20 = a4[13];
    if ( v20 )
      v44 = *(_QWORD *)(v20 + 32);
    v21 = a4[14];
    if ( v21 )
      v43 = *(_QWORD *)(v21 + 32);
    v22 = a4[15];
    if ( v22 )
      v42 = *(_QWORD *)(v22 + 32);
    v23 = a4[16];
    if ( v23 )
      v41 = *(_QWORD *)(v23 + 32);
    v24 = a4[17];
    if ( v24 )
      v50 = *(_QWORD *)(v24 + 32);
    v25 = a4[18];
    if ( v25 )
      v46 = *(_QWORD *)(v25 + 32);
    v26 = a4[19];
    if ( v26 )
      v45 = *(_QWORD *)(v26 + 32);
    v27 = a4[20];
    if ( v27 )
      v47 = *(_QWORD *)(v27 + 32);
    v28 = a4[21];
    if ( v28 )
      v49 = *(_QWORD *)(v28 + 32);
    v29 = a4[22];
    if ( v29 )
      v51 = *(_QWORD *)(v29 + 32);
    v30 = a4[23];
    if ( v30 )
      v48 = *(_QWORD *)(v30 + 32);
    v12 = a4[24];
    if ( v12 )
    {
      v12 = *(_QWORD *)(v12 + 32);
      v40 = v12;
    }
    if ( dword_1C0070050 > 5u )
    {
      LOBYTE(v12) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
      if ( (_BYTE)v12 )
      {
        v62 = -1LL;
        v75 = a5;
        v55 = *(_DWORD *)(v32 + 348);
        v57 = *(_DWORD *)(v32 + 360);
        v54 = *(_DWORD *)(v32 + 352);
        v52 = *(_DWORD *)(v32 + 340);
        v56 = *(_DWORD *)(v32 + 344);
        v53 = *(_DWORD *)(v32 + 336);
        v58 = *(_QWORD *)(v32 + 280);
        v61 = *(_QWORD *)(v32 + 392);
        v71 = *(_QWORD *)(v32 + 400);
        v60 = v44;
        v64 = v43;
        v66 = v42;
        v68 = v41;
        v70 = v50;
        v72 = v46;
        v74 = *(_QWORD *)(v32 + 288);
        LODWORD(v46) = *(_DWORD *)(v32 + 4);
        LODWORD(v50) = *(_DWORD *)(v32 + 24);
        LODWORD(v41) = *(_DWORD *)(v32 + 4448);
        LODWORD(v42) = *(_DWORD *)(v32 + 6924);
        LODWORD(v43) = *(_DWORD *)(v32 + 6920);
        LODWORD(v44) = *(_DWORD *)(v32 + 8576);
        v80 = &v78;
        v84 = v32 + 8456;
        LODWORD(v39) = (_DWORD)v31;
        v63 = v34;
        v77 = v5;
        v65 = v6;
        v73 = v7;
        v67 = v8;
        v76 = v9;
        v69 = v10;
        v59 = v11;
        v81 = 16LL;
        v82 = v33;
        v83 = 16LL;
        v85 = 8LL;
        v86 = &v39;
        v87 = 4LL;
        v88 = &v75;
        v89 = 8LL;
        v90 = &v55;
        v92 = &v57;
        v94 = &v54;
        v96 = &v52;
        v98 = &v56;
        v100 = &v53;
        v102 = &v58;
        v104 = &v61;
        v106 = &v71;
        v108 = &v63;
        v110 = &v77;
        v112 = &v65;
        v114 = &v73;
        v116 = &v67;
        v118 = &v76;
        v120 = &v69;
        v122 = &v59;
        v124 = &v60;
        v126 = &v62;
        v128 = &v64;
        v130 = &v66;
        v132 = &v68;
        v134 = &v70;
        v136 = &v72;
        v138 = &v45;
        v140 = &v47;
        v142 = &v49;
        v91 = 4LL;
        v93 = 4LL;
        v95 = 4LL;
        v97 = 4LL;
        v99 = 4LL;
        v101 = 4LL;
        v103 = 8LL;
        v105 = 8LL;
        v107 = 8LL;
        v109 = 8LL;
        v111 = 8LL;
        v113 = 8LL;
        v115 = 8LL;
        v117 = 8LL;
        v119 = 8LL;
        v121 = 8LL;
        v123 = 8LL;
        v125 = 8LL;
        v127 = 8LL;
        v129 = 8LL;
        v131 = 8LL;
        v133 = 8LL;
        v135 = 8LL;
        v137 = 8LL;
        v139 = 8LL;
        v141 = 8LL;
        v143 = 8LL;
        v152 = &v46;
        v144 = &v51;
        v154 = &v50;
        v146 = &v48;
        v156 = &v41;
        v148 = &v40;
        v158 = &v42;
        v145 = 8LL;
        v160 = &v43;
        v162 = &v44;
        v147 = 8LL;
        v149 = 8LL;
        v150 = &v74;
        v151 = 8LL;
        v153 = 4LL;
        v155 = 4LL;
        v157 = 4LL;
        v159 = 4LL;
        v161 = 4LL;
        v163 = 4LL;
        LOBYTE(v12) = TlgWrite(
                        (TraceLoggingHProvider)&dword_1C0070050,
                        &unk_1C00515C7,
                        v31,
                        (LPCGUID)v32,
                        0x2Cu,
                        (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else if ( dword_1C0070050 > 5u )
  {
    LOBYTE(v12) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( (_BYTE)v12 )
    {
      v167 = 0;
      v170 = 0;
      v173 = 0;
      v176 = 0;
      v40 = a5;
      v165 = &v78;
      v166 = 16;
      v169 = 16;
      v171 = &v39;
      v174 = &v40;
      v175 = 8;
      LODWORD(v39) = (_DWORD)v35;
      v168 = v37;
      v172 = 4;
      LOBYTE(v12) = TlgWrite(
                      (TraceLoggingHProvider)&dword_1C0070050,
                      &unk_1C00518F7,
                      v35,
                      v36,
                      6u,
                      (EVENT_DATA_DESCRIPTOR *)v164);
    }
  }
  return v12;
}
