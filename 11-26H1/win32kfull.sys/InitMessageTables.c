/*
 * XREFs of InitMessageTables
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitMessageTables(__int64 a1, int a2, __int64 a3)
{
  int v3; // ecx
  char v4; // bl
  char v5; // di
  unsigned __int16 v6; // di
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // ecx
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int16 v18; // di
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // ecx
  unsigned __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  unsigned __int16 v30; // di
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // ecx
  unsigned __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rbx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // ecx
  unsigned __int64 v50; // r8
  __int64 v51; // r9
  unsigned __int16 v52; // ax
  __int64 v53; // rax
  unsigned __int16 v54; // di
  __int64 v55; // r8
  __int64 v56; // rbx
  __int64 v57; // rdx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  __int64 v60; // rax
  __int64 v61; // rdx
  int v62; // ecx
  unsigned __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  unsigned __int16 v66; // di
  __int64 v67; // r8
  __int64 v68; // rbx
  __int64 v69; // rdx
  unsigned int v70; // eax
  unsigned int v71; // ecx
  __int64 v72; // rax
  __int64 v73; // rdx
  int v74; // ecx
  unsigned __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  unsigned __int16 v78; // di
  __int64 v79; // r8
  __int64 v80; // rbx
  __int64 v81; // rdx
  unsigned int v82; // eax
  unsigned int v83; // ecx
  __int64 v84; // rax
  __int64 v85; // rdx
  int v86; // ecx
  unsigned __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rax
  unsigned __int16 v90; // di
  __int64 v91; // r8
  __int64 v92; // rbx
  __int64 v93; // rdx
  unsigned int v94; // eax
  unsigned int v95; // ecx
  __int64 v96; // rax
  __int64 v97; // rdx
  int v98; // ecx
  unsigned __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rax
  unsigned __int16 v102; // si
  __int64 v103; // r8
  __int64 v104; // rbx
  __int64 v105; // rdx
  unsigned int v106; // eax
  unsigned int v107; // ecx
  __int64 v108; // rax
  __int64 v109; // rdx
  int v110; // ecx
  unsigned __int64 v111; // r8
  __int64 v112; // r9
  unsigned __int16 v113; // ax
  __int64 v114; // rax
  unsigned __int16 v115; // di
  __int64 v116; // r8
  __int64 v117; // rbx
  __int64 v118; // rdx
  unsigned int v119; // eax
  unsigned int v120; // ecx
  __int64 v121; // rax
  __int64 v122; // rdx
  int v123; // ecx
  unsigned __int64 v124; // r8
  __int64 v125; // r9
  __int64 v126; // rax
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // rbx
  unsigned int v130; // eax
  unsigned int v131; // ecx
  __int64 v132; // rax
  __int64 v133; // rdx
  int v134; // ecx
  unsigned __int64 v135; // r8
  __int64 v136; // r9
  __int64 v137; // rax
  unsigned __int16 v138; // di
  __int64 v139; // r8
  __int64 v140; // rbx
  __int64 v141; // rdx
  unsigned int v142; // eax
  unsigned int v143; // ecx
  __int64 v144; // rax
  __int64 v145; // rdx
  int v146; // ecx
  unsigned __int64 v147; // r8
  __int64 v148; // r9
  __int64 v149; // rax
  unsigned __int16 v150; // di
  __int64 v151; // r8
  __int64 v152; // rbx
  __int64 v153; // rdx
  unsigned int v154; // eax
  unsigned int v155; // ecx
  __int64 v156; // rax
  __int64 v157; // rdx
  int v158; // ecx
  unsigned __int64 v159; // r8
  __int64 v160; // r9
  __int64 v161; // rax
  unsigned __int16 v162; // di
  __int64 v163; // r8
  __int64 v164; // rbx
  __int64 v165; // rdx
  unsigned int v166; // eax
  unsigned int v167; // ecx
  __int64 result; // rax
  __int64 v169; // r9
  __int64 UserSessionState; // rax

  v3 = (int)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      3u,
      0xCu,
      &WPP_4bf0cad07f6235bd456f595bc53430a7_Traceguids);
  }
  v6 = 51;
  v7 = W32GetUserSessionState(v3, a2, a3);
  LODWORD(v8) = 0;
  LOWORD(v9) = 51;
  *(_DWORD *)(v7 + 21584) = 0;
  v10 = 0;
  do
  {
    v11 = v10;
    if ( (unsigned __int16)v9 > v10 )
    {
      *(_DWORD *)(v7 + 21584) = (unsigned __int16)v9;
      v11 = (unsigned __int16)v9;
    }
    v8 = (unsigned int)(v8 + 1);
    v10 = v11;
    v9 = (unsigned __int16)word_14036D270[v8];
  }
  while ( (_WORD)v9 );
  v12 = SharedAlloc((v11 >> 3) + 1, v9, v8);
  *(_QWORD *)(v7 + 21592) = v12;
  if ( v12 )
  {
    LODWORD(v16) = 0;
    do
    {
      v13 = *(_QWORD *)(v7 + 21592);
      v16 = (unsigned int)(v16 + 1);
      v15 = (unsigned __int64)v6 >> 3;
      v14 = *(unsigned __int8 *)(v15 + v13) | (1 << (v6 & 7));
      *(_BYTE *)(v15 + v13) = v14;
      v6 = word_14036D270[v16];
    }
    while ( v6 );
  }
  v17 = W32GetUserSessionState(v14, v13, v15);
  v18 = 6;
  LODWORD(v19) = 0;
  v20 = v17;
  LOWORD(v21) = 6;
  *(_DWORD *)(v17 + 21600) = 0;
  v22 = 0;
  do
  {
    v23 = v22;
    if ( (unsigned __int16)v21 > v22 )
    {
      *(_DWORD *)(v20 + 21600) = (unsigned __int16)v21;
      v23 = (unsigned __int16)v21;
    }
    v19 = (unsigned int)(v19 + 1);
    v22 = v23;
    v21 = (unsigned __int16)word_14036D1D0[v19];
  }
  while ( (_WORD)v21 );
  v24 = SharedAlloc((v23 >> 3) + 1, v21, v19);
  *(_QWORD *)(v20 + 21608) = v24;
  if ( v24 )
  {
    LODWORD(v28) = 0;
    do
    {
      v25 = *(_QWORD *)(v20 + 21608);
      v28 = (unsigned int)(v28 + 1);
      v27 = (unsigned __int64)v18 >> 3;
      v26 = *(unsigned __int8 *)(v27 + v25) | (1 << (v18 & 7));
      *(_BYTE *)(v27 + v25) = v26;
      v18 = word_14036D1D0[v28];
    }
    while ( v18 );
  }
  v29 = W32GetUserSessionState(v26, v25, v27);
  v30 = 57;
  LODWORD(v31) = 0;
  v32 = v29;
  LOWORD(v33) = 57;
  *(_DWORD *)(v29 + 21248) = 0;
  v34 = 0;
  do
  {
    v35 = v34;
    if ( (unsigned __int16)v33 > v34 )
    {
      *(_DWORD *)(v32 + 21248) = (unsigned __int16)v33;
      v35 = (unsigned __int16)v33;
    }
    v31 = (unsigned int)(v31 + 1);
    v34 = v35;
    v33 = (unsigned __int16)word_14036D5F0[v31];
  }
  while ( (_WORD)v33 );
  v36 = SharedAlloc((v35 >> 3) + 1, v33, v31);
  *(_QWORD *)(v32 + 21256) = v36;
  if ( v36 )
  {
    LODWORD(v40) = 0;
    do
    {
      v37 = *(_QWORD *)(v32 + 21256);
      v40 = (unsigned int)(v40 + 1);
      v39 = (unsigned __int64)v30 >> 3;
      v38 = *(unsigned __int8 *)(v39 + v37) | (1 << (v30 & 7));
      *(_BYTE *)(v39 + v37) = v38;
      v30 = word_14036D5F0[v40];
    }
    while ( v30 );
  }
  v41 = W32GetUserSessionState(v38, v37, v39);
  LODWORD(v42) = 0;
  LOWORD(v43) = 1;
  v44 = v41;
  *(_DWORD *)(v41 + 21088) = 0;
  v45 = 0;
  do
  {
    v46 = v45;
    if ( (unsigned __int16)v43 > v45 )
    {
      *(_DWORD *)(v44 + 21088) = (unsigned __int16)v43;
      v46 = (unsigned __int16)v43;
    }
    v42 = (unsigned int)(v42 + 1);
    v45 = v46;
    v43 = (unsigned __int16)word_14036D4B0[v42];
  }
  while ( (_WORD)v43 );
  v47 = SharedAlloc((v46 >> 3) + 1, v43, v42);
  *(_QWORD *)(v44 + 21096) = v47;
  if ( v47 )
  {
    LODWORD(v51) = 0;
    v52 = 1;
    do
    {
      v48 = *(_QWORD *)(v44 + 21096);
      v51 = (unsigned int)(v51 + 1);
      v50 = (unsigned __int64)v52 >> 3;
      v49 = *(unsigned __int8 *)(v50 + v48) | (1 << (v52 & 7));
      *(_BYTE *)(v50 + v48) = v49;
      v52 = word_14036D4B0[v51];
    }
    while ( v52 );
  }
  v53 = W32GetUserSessionState(v49, v48, v50);
  v54 = 129;
  LODWORD(v55) = 0;
  v56 = v53;
  LOWORD(v57) = 129;
  *(_DWORD *)(v53 + 21120) = 0;
  v58 = 0;
  do
  {
    v59 = v58;
    if ( (unsigned __int16)v57 > v58 )
    {
      *(_DWORD *)(v56 + 21120) = (unsigned __int16)v57;
      v59 = (unsigned __int16)v57;
    }
    v55 = (unsigned int)(v55 + 1);
    v58 = v59;
    v57 = (unsigned __int16)word_14036D640[v55];
  }
  while ( (_WORD)v57 );
  v60 = SharedAlloc((v59 >> 3) + 1, v57, v55);
  *(_QWORD *)(v56 + 21128) = v60;
  if ( v60 )
  {
    LODWORD(v64) = 0;
    do
    {
      v61 = *(_QWORD *)(v56 + 21128);
      v64 = (unsigned int)(v64 + 1);
      v63 = (unsigned __int64)v54 >> 3;
      v62 = *(unsigned __int8 *)(v63 + v61) | (1 << (v54 & 7));
      *(_BYTE *)(v63 + v61) = v62;
      v54 = word_14036D640[v64];
    }
    while ( v54 );
  }
  v65 = W32GetUserSessionState(v62, v61, v63);
  v66 = 15;
  LODWORD(v67) = 0;
  v68 = v65;
  LOWORD(v69) = 15;
  *(_DWORD *)(v65 + 21136) = 0;
  v70 = 0;
  do
  {
    v71 = v70;
    if ( (unsigned __int16)v69 > v70 )
    {
      *(_DWORD *)(v68 + 21136) = (unsigned __int16)v69;
      v71 = (unsigned __int16)v69;
    }
    v67 = (unsigned int)(v67 + 1);
    v70 = v71;
    v69 = (unsigned __int16)word_14036D634[v67];
  }
  while ( (_WORD)v69 );
  v72 = SharedAlloc((v71 >> 3) + 1, v69, v67);
  *(_QWORD *)(v68 + 21144) = v72;
  if ( v72 )
  {
    LODWORD(v76) = 0;
    do
    {
      v73 = *(_QWORD *)(v68 + 21144);
      v76 = (unsigned int)(v76 + 1);
      v75 = (unsigned __int64)v66 >> 3;
      v74 = *(unsigned __int8 *)(v75 + v73) | (1 << (v66 & 7));
      *(_BYTE *)(v75 + v73) = v74;
      v66 = word_14036D634[v76];
    }
    while ( v66 );
  }
  v77 = W32GetUserSessionState(v74, v73, v75);
  v78 = 369;
  LODWORD(v79) = 0;
  v80 = v77;
  LOWORD(v81) = 369;
  *(_DWORD *)(v77 + 21312) = 0;
  v82 = 0;
  do
  {
    v83 = v82;
    if ( (unsigned __int16)v81 > v82 )
    {
      *(_DWORD *)(v80 + 21312) = (unsigned __int16)v81;
      v83 = (unsigned __int16)v81;
    }
    v79 = (unsigned int)(v79 + 1);
    v82 = v83;
    v81 = (unsigned __int16)word_14036D478[v79];
  }
  while ( (_WORD)v81 );
  v84 = SharedAlloc((v83 >> 3) + 1, v81, v79);
  *(_QWORD *)(v80 + 21320) = v84;
  if ( v84 )
  {
    LODWORD(v88) = 0;
    do
    {
      v85 = *(_QWORD *)(v80 + 21320);
      v88 = (unsigned int)(v88 + 1);
      v87 = (unsigned __int64)v78 >> 3;
      v86 = *(unsigned __int8 *)(v87 + v85) | (1 << (v78 & 7));
      *(_BYTE *)(v87 + v85) = v86;
      v78 = word_14036D478[v88];
    }
    while ( v78 );
  }
  v89 = W32GetUserSessionState(v86, v85, v87);
  v90 = 132;
  LODWORD(v91) = 0;
  v92 = v89;
  LOWORD(v93) = 132;
  *(_DWORD *)(v89 + 21200) = 0;
  v94 = 0;
  do
  {
    v95 = v94;
    if ( (unsigned __int16)v93 > v94 )
    {
      *(_DWORD *)(v92 + 21200) = (unsigned __int16)v93;
      v95 = (unsigned __int16)v93;
    }
    v91 = (unsigned int)(v91 + 1);
    v94 = v95;
    v93 = (unsigned __int16)word_14036D5A0[v91];
  }
  while ( (_WORD)v93 );
  v96 = SharedAlloc((v95 >> 3) + 1, v93, v91);
  *(_QWORD *)(v92 + 21208) = v96;
  if ( v96 )
  {
    LODWORD(v100) = 0;
    do
    {
      v97 = *(_QWORD *)(v92 + 21208);
      v100 = (unsigned int)(v100 + 1);
      v99 = (unsigned __int64)v90 >> 3;
      v98 = *(unsigned __int8 *)(v99 + v97) | (1 << (v90 & 7));
      *(_BYTE *)(v99 + v97) = v98;
      v90 = word_14036D5A0[v100];
    }
    while ( v90 );
  }
  v101 = W32GetUserSessionState(v98, v97, v99);
  v102 = 398;
  LODWORD(v103) = 0;
  v104 = v101;
  LOWORD(v105) = 398;
  *(_DWORD *)(v101 + 21280) = 0;
  v106 = 0;
  do
  {
    v107 = v106;
    if ( (unsigned __int16)v105 > v106 )
    {
      *(_DWORD *)(v104 + 21280) = (unsigned __int16)v105;
      v107 = (unsigned __int16)v105;
    }
    v103 = (unsigned int)(v103 + 1);
    v106 = v107;
    v105 = (unsigned __int16)word_14036D4E0[v103];
  }
  while ( (_WORD)v105 );
  v108 = SharedAlloc((v107 >> 3) + 1, v105, v103);
  *(_QWORD *)(v104 + 21288) = v108;
  if ( v108 )
  {
    LODWORD(v112) = 0;
    v113 = 398;
    do
    {
      v109 = *(_QWORD *)(v104 + 21288);
      v112 = (unsigned int)(v112 + 1);
      v111 = (unsigned __int64)v113 >> 3;
      v110 = *(unsigned __int8 *)(v111 + v109) | (1 << (v113 & 7));
      *(_BYTE *)(v111 + v109) = v110;
      v113 = word_14036D4E0[v112];
    }
    while ( v113 );
  }
  v114 = W32GetUserSessionState(v110, v109, v111);
  v115 = 359;
  LODWORD(v116) = 0;
  v117 = v114;
  LOWORD(v118) = 359;
  *(_DWORD *)(v114 + 21216) = 0;
  v119 = 0;
  do
  {
    v120 = v119;
    if ( (unsigned __int16)v118 > v119 )
    {
      *(_DWORD *)(v117 + 21216) = (unsigned __int16)v118;
      v120 = (unsigned __int16)v118;
    }
    v116 = (unsigned int)(v116 + 1);
    v119 = v120;
    v118 = (unsigned __int16)word_14036D390[v116];
  }
  while ( (_WORD)v118 );
  v121 = SharedAlloc((v120 >> 3) + 1, v118, v116);
  *(_QWORD *)(v117 + 21224) = v121;
  if ( v121 )
  {
    LODWORD(v125) = 0;
    do
    {
      v122 = *(_QWORD *)(v117 + 21224);
      v125 = (unsigned int)(v125 + 1);
      v124 = (unsigned __int64)v115 >> 3;
      v123 = *(unsigned __int8 *)(v124 + v122) | (1 << (v115 & 7));
      *(_BYTE *)(v124 + v122) = v123;
      v115 = word_14036D390[v125];
    }
    while ( v115 );
  }
  v126 = W32GetUserSessionState(v123, v122, v124);
  LODWORD(v127) = 0;
  LOWORD(v128) = 398;
  v129 = v126;
  *(_DWORD *)(v126 + 21232) = 0;
  v130 = 0;
  do
  {
    v131 = v130;
    if ( (unsigned __int16)v128 > v130 )
    {
      *(_DWORD *)(v129 + 21232) = (unsigned __int16)v128;
      v131 = (unsigned __int16)v128;
    }
    v127 = (unsigned int)(v127 + 1);
    v130 = v131;
    v128 = (unsigned __int16)word_14036D4E0[v127];
  }
  while ( (_WORD)v128 );
  v132 = SharedAlloc((v131 >> 3) + 1, v128, v127);
  *(_QWORD *)(v129 + 21240) = v132;
  if ( v132 )
  {
    LODWORD(v136) = 0;
    do
    {
      v133 = *(_QWORD *)(v129 + 21240);
      v136 = (unsigned int)(v136 + 1);
      v135 = (unsigned __int64)v102 >> 3;
      v134 = *(unsigned __int8 *)(v135 + v133) | (1 << (v102 & 7));
      *(_BYTE *)(v135 + v133) = v134;
      v102 = word_14036D4E0[v136];
    }
    while ( v102 );
  }
  v137 = W32GetUserSessionState(v134, v133, v135);
  v138 = 198;
  LODWORD(v139) = 0;
  v140 = v137;
  LOWORD(v141) = 198;
  *(_DWORD *)(v137 + 21264) = 0;
  v142 = 0;
  do
  {
    v143 = v142;
    if ( (unsigned __int16)v141 > v142 )
    {
      *(_DWORD *)(v140 + 21264) = (unsigned __int16)v141;
      v143 = (unsigned __int16)v141;
    }
    v139 = (unsigned int)(v139 + 1);
    v142 = v143;
    v141 = (unsigned __int16)word_14036D2D0[v139];
  }
  while ( (_WORD)v141 );
  v144 = SharedAlloc((v143 >> 3) + 1, v141, v139);
  *(_QWORD *)(v140 + 21272) = v144;
  if ( v144 )
  {
    LODWORD(v148) = 0;
    do
    {
      v145 = *(_QWORD *)(v140 + 21272);
      v148 = (unsigned int)(v148 + 1);
      v147 = (unsigned __int64)v138 >> 3;
      v146 = *(unsigned __int8 *)(v147 + v145) | (1 << (v138 & 7));
      *(_BYTE *)(v147 + v145) = v146;
      v138 = word_14036D2D0[v148];
    }
    while ( v138 );
  }
  v149 = W32GetUserSessionState(v146, v145, v147);
  v150 = 20;
  LODWORD(v151) = 0;
  v152 = v149;
  LOWORD(v153) = 20;
  *(_DWORD *)(v149 + 21328) = 0;
  v154 = 0;
  do
  {
    v155 = v154;
    if ( (unsigned __int16)v153 > v154 )
    {
      *(_DWORD *)(v152 + 21328) = (unsigned __int16)v153;
      v155 = (unsigned __int16)v153;
    }
    v151 = (unsigned int)(v151 + 1);
    v154 = v155;
    v153 = (unsigned __int16)word_14036D450[v151];
  }
  while ( (_WORD)v153 );
  v156 = SharedAlloc((v155 >> 3) + 1, v153, v151);
  *(_QWORD *)(v152 + 21336) = v156;
  if ( v156 )
  {
    LODWORD(v160) = 0;
    do
    {
      v157 = *(_QWORD *)(v152 + 21336);
      v160 = (unsigned int)(v160 + 1);
      v159 = (unsigned __int64)v150 >> 3;
      v158 = *(unsigned __int8 *)(v159 + v157) | (1 << (v150 & 7));
      *(_BYTE *)(v159 + v157) = v158;
      v150 = word_14036D450[v160];
    }
    while ( v150 );
  }
  v161 = W32GetUserSessionState(v158, v157, v159);
  v162 = 2;
  LODWORD(v163) = 0;
  v164 = v161;
  LOWORD(v165) = 2;
  *(_DWORD *)(v161 + 21344) = 0;
  v166 = 0;
  do
  {
    v167 = v166;
    if ( (unsigned __int16)v165 > v166 )
    {
      *(_DWORD *)(v164 + 21344) = (unsigned __int16)v165;
      v167 = (unsigned __int16)v165;
    }
    v163 = (unsigned int)(v163 + 1);
    v166 = v167;
    v165 = (unsigned __int16)word_14036D440[v163];
  }
  while ( (_WORD)v165 );
  result = SharedAlloc((v167 >> 3) + 1, v165, v163);
  *(_QWORD *)(v164 + 21352) = result;
  if ( result )
  {
    LODWORD(v169) = 0;
    do
    {
      v169 = (unsigned int)(v169 + 1);
      result = v162 & 7;
      *(_BYTE *)(((unsigned __int64)v162 >> 3) + *(_QWORD *)(v164 + 21352)) |= 1 << result;
      v162 = word_14036D440[v169];
    }
    while ( v162 );
  }
  return result;
}
