/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer
 * Callers:
 *     NtfsDiskSpaceUsageWorker
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqqxzqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const wchar_t *a6,
        char a7,
        const wchar_t *a8,
        const wchar_t *a9,
        const wchar_t *a10,
        const wchar_t *a11,
        const wchar_t *a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        const wchar_t *a17,
        char a18,
        const wchar_t *a19,
        const wchar_t *a20,
        const wchar_t *a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        const wchar_t *a31,
        char a32,
        const wchar_t *a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        const wchar_t *a39,
        char a40,
        char a41,
        char a42)
{
  __int64 v42; // rcx
  const wchar_t *v43; // rax
  int v44; // edx
  __int64 v45; // r8
  int v46; // r8d
  const wchar_t *v47; // rax
  __int64 v48; // r8
  int v49; // r8d
  const wchar_t *v50; // rax
  __int64 v51; // r8
  int v52; // r8d
  const wchar_t *v53; // rax
  __int64 v54; // r8
  int v55; // r8d
  const wchar_t *v56; // rax
  __int64 v57; // r8
  int v58; // r8d
  const wchar_t *v59; // r8
  __int64 v60; // rax
  int v61; // eax
  const wchar_t *v62; // rax
  __int64 v63; // r8
  int v64; // r8d
  const wchar_t *v65; // rax
  __int64 v66; // r8
  int v67; // r8d
  const wchar_t *v68; // rax
  __int64 v69; // r8
  int v70; // r8d
  const wchar_t *v71; // r8
  __int64 v72; // rax
  int v73; // eax
  const wchar_t *v74; // r8
  __int64 v75; // rax
  int v76; // eax
  const wchar_t *v77; // r8
  __int64 v78; // rax
  int v79; // eax
  const wchar_t *v80; // rax
  bool v81; // zf
  _EVENT_DATA_DESCRIPTOR v83; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v84; // [rsp+40h] [rbp-C0h]
  __int64 v85; // [rsp+48h] [rbp-B8h]
  __int64 v86; // [rsp+50h] [rbp-B0h]
  __int64 v87; // [rsp+58h] [rbp-A8h]
  const wchar_t *v88; // [rsp+60h] [rbp-A0h]
  int v89; // [rsp+68h] [rbp-98h]
  int v90; // [rsp+6Ch] [rbp-94h]
  char *v91; // [rsp+70h] [rbp-90h]
  __int64 v92; // [rsp+78h] [rbp-88h]
  const wchar_t *v93; // [rsp+80h] [rbp-80h]
  int v94; // [rsp+88h] [rbp-78h]
  int v95; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v96; // [rsp+90h] [rbp-70h]
  int v97; // [rsp+98h] [rbp-68h]
  int v98; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v99; // [rsp+A0h] [rbp-60h]
  int v100; // [rsp+A8h] [rbp-58h]
  int v101; // [rsp+ACh] [rbp-54h]
  const wchar_t *v102; // [rsp+B0h] [rbp-50h]
  int v103; // [rsp+B8h] [rbp-48h]
  int v104; // [rsp+BCh] [rbp-44h]
  const wchar_t *v105; // [rsp+C0h] [rbp-40h]
  int v106; // [rsp+C8h] [rbp-38h]
  int v107; // [rsp+CCh] [rbp-34h]
  char *v108; // [rsp+D0h] [rbp-30h]
  __int64 v109; // [rsp+D8h] [rbp-28h]
  __int64 v110; // [rsp+E0h] [rbp-20h]
  __int64 v111; // [rsp+E8h] [rbp-18h]
  char *v112; // [rsp+F0h] [rbp-10h]
  __int64 v113; // [rsp+F8h] [rbp-8h]
  char *v114; // [rsp+100h] [rbp+0h]
  __int64 v115; // [rsp+108h] [rbp+8h]
  const wchar_t *v116; // [rsp+110h] [rbp+10h]
  int v117; // [rsp+118h] [rbp+18h]
  int v118; // [rsp+11Ch] [rbp+1Ch]
  char *v119; // [rsp+120h] [rbp+20h]
  __int64 v120; // [rsp+128h] [rbp+28h]
  const wchar_t *v121; // [rsp+130h] [rbp+30h]
  int v122; // [rsp+138h] [rbp+38h]
  int v123; // [rsp+13Ch] [rbp+3Ch]
  const wchar_t *v124; // [rsp+140h] [rbp+40h]
  int v125; // [rsp+148h] [rbp+48h]
  int v126; // [rsp+14Ch] [rbp+4Ch]
  const wchar_t *v127; // [rsp+150h] [rbp+50h]
  int v128; // [rsp+158h] [rbp+58h]
  int v129; // [rsp+15Ch] [rbp+5Ch]
  char *v130; // [rsp+160h] [rbp+60h]
  __int64 v131; // [rsp+168h] [rbp+68h]
  char *v132; // [rsp+170h] [rbp+70h]
  __int64 v133; // [rsp+178h] [rbp+78h]
  char *v134; // [rsp+180h] [rbp+80h]
  __int64 v135; // [rsp+188h] [rbp+88h]
  char *v136; // [rsp+190h] [rbp+90h]
  __int64 v137; // [rsp+198h] [rbp+98h]
  char *v138; // [rsp+1A0h] [rbp+A0h]
  __int64 v139; // [rsp+1A8h] [rbp+A8h]
  char *v140; // [rsp+1B0h] [rbp+B0h]
  __int64 v141; // [rsp+1B8h] [rbp+B8h]
  char *v142; // [rsp+1C0h] [rbp+C0h]
  __int64 v143; // [rsp+1C8h] [rbp+C8h]
  char *v144; // [rsp+1D0h] [rbp+D0h]
  __int64 v145; // [rsp+1D8h] [rbp+D8h]
  char *v146; // [rsp+1E0h] [rbp+E0h]
  __int64 v147; // [rsp+1E8h] [rbp+E8h]
  const wchar_t *v148; // [rsp+1F0h] [rbp+F0h]
  int v149; // [rsp+1F8h] [rbp+F8h]
  int v150; // [rsp+1FCh] [rbp+FCh]
  char *v151; // [rsp+200h] [rbp+100h]
  __int64 v152; // [rsp+208h] [rbp+108h]
  const wchar_t *v153; // [rsp+210h] [rbp+110h]
  int v154; // [rsp+218h] [rbp+118h]
  int v155; // [rsp+21Ch] [rbp+11Ch]
  char *v156; // [rsp+220h] [rbp+120h]
  __int64 v157; // [rsp+228h] [rbp+128h]
  char *v158; // [rsp+230h] [rbp+130h]
  __int64 v159; // [rsp+238h] [rbp+138h]
  char *v160; // [rsp+240h] [rbp+140h]
  __int64 v161; // [rsp+248h] [rbp+148h]
  char *v162; // [rsp+250h] [rbp+150h]
  __int64 v163; // [rsp+258h] [rbp+158h]
  char *v164; // [rsp+260h] [rbp+160h]
  __int64 v165; // [rsp+268h] [rbp+168h]
  const wchar_t *v166; // [rsp+270h] [rbp+170h]
  int v167; // [rsp+278h] [rbp+178h]
  int v168; // [rsp+27Ch] [rbp+17Ch]
  char *v169; // [rsp+280h] [rbp+180h]
  __int64 v170; // [rsp+288h] [rbp+188h]
  char *v171; // [rsp+290h] [rbp+190h]
  __int64 v172; // [rsp+298h] [rbp+198h]
  char *v173; // [rsp+2A0h] [rbp+1A0h]
  __int64 v174; // [rsp+2A8h] [rbp+1A8h]

  v42 = -1LL;
  v84 = a4;
  v86 = a5;
  v43 = a6;
  v85 = 16LL;
  v87 = 8LL;
  v44 = 10;
  if ( a6 )
  {
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( a6[v45] );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v46 = 10;
  }
  v89 = v46;
  v90 = 0;
  if ( !a6 )
  {
    v43 = L"NULL";
  }
  v92 = 4LL;
  v88 = v43;
  v91 = &a7;
  v47 = a8;
  if ( a8 )
  {
    v48 = -1LL;
    do
    {
      ++v48;
    }
    while ( a8[v48] );
    v49 = 2 * v48 + 2;
  }
  else
  {
    v49 = 10;
  }
  v94 = v49;
  v95 = 0;
  if ( !a8 )
  {
    v47 = L"NULL";
  }
  v93 = v47;
  v50 = a9;
  if ( a9 )
  {
    v51 = -1LL;
    do
    {
      ++v51;
    }
    while ( a9[v51] );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v52 = 10;
  }
  v97 = v52;
  v98 = 0;
  if ( !a9 )
  {
    v50 = L"NULL";
  }
  v96 = v50;
  v53 = a10;
  if ( a10 )
  {
    v54 = -1LL;
    do
    {
      ++v54;
    }
    while ( a10[v54] );
    v55 = 2 * v54 + 2;
  }
  else
  {
    v55 = 10;
  }
  v100 = v55;
  v101 = 0;
  if ( !a10 )
  {
    v53 = L"NULL";
  }
  v99 = v53;
  v56 = a11;
  if ( a11 )
  {
    v57 = -1LL;
    do
    {
      ++v57;
    }
    while ( a11[v57] );
    v58 = 2 * v57 + 2;
  }
  else
  {
    v58 = 10;
  }
  v103 = v58;
  v59 = a12;
  if ( !a11 )
  {
    v56 = L"NULL";
  }
  v104 = 0;
  v102 = v56;
  if ( a12 )
  {
    v60 = -1LL;
    do
    {
      ++v60;
    }
    while ( a12[v60] );
    v61 = 2 * v60 + 2;
  }
  else
  {
    v61 = 10;
  }
  v106 = v61;
  v107 = 0;
  v108 = &a13;
  if ( !a12 )
  {
    v59 = L"NULL";
  }
  v110 = a14;
  v112 = &a15;
  v114 = &a16;
  v62 = a17;
  v105 = v59;
  v109 = 4LL;
  v111 = 16LL;
  v113 = 4LL;
  v115 = 4LL;
  if ( a17 )
  {
    v63 = -1LL;
    do
    {
      ++v63;
    }
    while ( a17[v63] );
    v64 = 2 * v63 + 2;
  }
  else
  {
    v64 = 10;
  }
  v117 = v64;
  v118 = 0;
  if ( !a17 )
  {
    v62 = L"NULL";
  }
  v120 = 8LL;
  v116 = v62;
  v119 = &a18;
  v65 = a19;
  if ( a19 )
  {
    v66 = -1LL;
    do
    {
      ++v66;
    }
    while ( a19[v66] );
    v67 = 2 * v66 + 2;
  }
  else
  {
    v67 = 10;
  }
  v122 = v67;
  v123 = 0;
  if ( !a19 )
  {
    v65 = L"NULL";
  }
  v121 = v65;
  v68 = a20;
  if ( a20 )
  {
    v69 = -1LL;
    do
    {
      ++v69;
    }
    while ( a20[v69] );
    v70 = 2 * v69 + 2;
  }
  else
  {
    v70 = 10;
  }
  v125 = v70;
  v71 = a21;
  if ( !a20 )
  {
    v68 = L"NULL";
  }
  v126 = 0;
  v124 = v68;
  if ( a21 )
  {
    v72 = -1LL;
    do
    {
      ++v72;
    }
    while ( a21[v72] );
    v73 = 2 * v72 + 2;
  }
  else
  {
    v73 = 10;
  }
  v128 = v73;
  v129 = 0;
  v130 = &a22;
  if ( !a21 )
  {
    v71 = L"NULL";
  }
  v127 = v71;
  v74 = a31;
  v132 = &a23;
  v134 = &a24;
  v136 = &a25;
  v138 = &a26;
  v140 = &a27;
  v142 = &a28;
  v144 = &a29;
  v146 = &a30;
  v131 = 8LL;
  v133 = 8LL;
  v135 = 8LL;
  v137 = 8LL;
  v139 = 8LL;
  v141 = 8LL;
  v143 = 8LL;
  v145 = 8LL;
  v147 = 8LL;
  if ( a31 )
  {
    v75 = -1LL;
    do
    {
      ++v75;
    }
    while ( a31[v75] );
    v76 = 2 * v75 + 2;
  }
  else
  {
    v76 = 10;
  }
  v149 = v76;
  v150 = 0;
  if ( !a31 )
  {
    v74 = L"NULL";
  }
  v151 = &a32;
  v148 = v74;
  v77 = a33;
  v152 = 8LL;
  if ( a33 )
  {
    v78 = -1LL;
    do
    {
      ++v78;
    }
    while ( a33[v78] );
    v79 = 2 * v78 + 2;
  }
  else
  {
    v79 = 10;
  }
  v154 = v79;
  v155 = 0;
  v156 = &a34;
  if ( !a33 )
  {
    v77 = L"NULL";
  }
  v153 = v77;
  v158 = &a35;
  v160 = &a36;
  v162 = &a37;
  v164 = &a38;
  v80 = a39;
  v157 = 8LL;
  v159 = 4LL;
  v161 = 4LL;
  v163 = 4LL;
  v165 = 8LL;
  v81 = a39 == 0LL;
  if ( a39 )
  {
    do
    {
      ++v42;
    }
    while ( a39[v42] );
    v44 = 2 * v42 + 2;
    v81 = a39 == 0LL;
  }
  if ( v81 )
  {
    v80 = L"NULL";
  }
  v167 = v44;
  v166 = v80;
  v168 = 0;
  v169 = &a40;
  v170 = 4LL;
  v171 = &a41;
  v172 = 4LL;
  v173 = &a42;
  v174 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, &NTFS_FREE_DISK_SPACE_TP, 0LL, 0x28u, &v83);
}
