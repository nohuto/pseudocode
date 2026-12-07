/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer
 * Callers:
 *     NtfsDiskSpaceUsageWorker
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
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
        char a37)
{
  __int64 v37; // rcx
  const wchar_t *v38; // rax
  int v39; // edx
  __int64 v40; // r8
  int v41; // r8d
  const wchar_t *v42; // rax
  __int64 v43; // r8
  int v44; // r8d
  const wchar_t *v45; // rax
  __int64 v46; // r8
  int v47; // r8d
  const wchar_t *v48; // rax
  __int64 v49; // r8
  int v50; // r8d
  const wchar_t *v51; // rax
  __int64 v52; // r8
  int v53; // r8d
  const wchar_t *v54; // r8
  __int64 v55; // rax
  int v56; // eax
  const wchar_t *v57; // rax
  __int64 v58; // r8
  int v59; // r8d
  const wchar_t *v60; // rax
  __int64 v61; // r8
  int v62; // r8d
  const wchar_t *v63; // rax
  __int64 v64; // r8
  int v65; // r8d
  const wchar_t *v66; // r8
  __int64 v67; // rax
  int v68; // eax
  const wchar_t *v69; // r8
  __int64 v70; // rax
  int v71; // eax
  const wchar_t *v72; // rax
  bool v73; // zf
  _EVENT_DATA_DESCRIPTOR v75; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v76; // [rsp+40h] [rbp-C0h]
  __int64 v77; // [rsp+48h] [rbp-B8h]
  __int64 v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h]
  const wchar_t *v80; // [rsp+60h] [rbp-A0h]
  int v81; // [rsp+68h] [rbp-98h]
  int v82; // [rsp+6Ch] [rbp-94h]
  char *v83; // [rsp+70h] [rbp-90h]
  __int64 v84; // [rsp+78h] [rbp-88h]
  const wchar_t *v85; // [rsp+80h] [rbp-80h]
  int v86; // [rsp+88h] [rbp-78h]
  int v87; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v88; // [rsp+90h] [rbp-70h]
  int v89; // [rsp+98h] [rbp-68h]
  int v90; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v91; // [rsp+A0h] [rbp-60h]
  int v92; // [rsp+A8h] [rbp-58h]
  int v93; // [rsp+ACh] [rbp-54h]
  const wchar_t *v94; // [rsp+B0h] [rbp-50h]
  int v95; // [rsp+B8h] [rbp-48h]
  int v96; // [rsp+BCh] [rbp-44h]
  const wchar_t *v97; // [rsp+C0h] [rbp-40h]
  int v98; // [rsp+C8h] [rbp-38h]
  int v99; // [rsp+CCh] [rbp-34h]
  char *v100; // [rsp+D0h] [rbp-30h]
  __int64 v101; // [rsp+D8h] [rbp-28h]
  __int64 v102; // [rsp+E0h] [rbp-20h]
  __int64 v103; // [rsp+E8h] [rbp-18h]
  char *v104; // [rsp+F0h] [rbp-10h]
  __int64 v105; // [rsp+F8h] [rbp-8h]
  char *v106; // [rsp+100h] [rbp+0h]
  __int64 v107; // [rsp+108h] [rbp+8h]
  const wchar_t *v108; // [rsp+110h] [rbp+10h]
  int v109; // [rsp+118h] [rbp+18h]
  int v110; // [rsp+11Ch] [rbp+1Ch]
  char *v111; // [rsp+120h] [rbp+20h]
  __int64 v112; // [rsp+128h] [rbp+28h]
  const wchar_t *v113; // [rsp+130h] [rbp+30h]
  int v114; // [rsp+138h] [rbp+38h]
  int v115; // [rsp+13Ch] [rbp+3Ch]
  const wchar_t *v116; // [rsp+140h] [rbp+40h]
  int v117; // [rsp+148h] [rbp+48h]
  int v118; // [rsp+14Ch] [rbp+4Ch]
  const wchar_t *v119; // [rsp+150h] [rbp+50h]
  int v120; // [rsp+158h] [rbp+58h]
  int v121; // [rsp+15Ch] [rbp+5Ch]
  char *v122; // [rsp+160h] [rbp+60h]
  __int64 v123; // [rsp+168h] [rbp+68h]
  char *v124; // [rsp+170h] [rbp+70h]
  __int64 v125; // [rsp+178h] [rbp+78h]
  char *v126; // [rsp+180h] [rbp+80h]
  __int64 v127; // [rsp+188h] [rbp+88h]
  char *v128; // [rsp+190h] [rbp+90h]
  __int64 v129; // [rsp+198h] [rbp+98h]
  char *v130; // [rsp+1A0h] [rbp+A0h]
  __int64 v131; // [rsp+1A8h] [rbp+A8h]
  char *v132; // [rsp+1B0h] [rbp+B0h]
  __int64 v133; // [rsp+1B8h] [rbp+B8h]
  char *v134; // [rsp+1C0h] [rbp+C0h]
  __int64 v135; // [rsp+1C8h] [rbp+C8h]
  char *v136; // [rsp+1D0h] [rbp+D0h]
  __int64 v137; // [rsp+1D8h] [rbp+D8h]
  char *v138; // [rsp+1E0h] [rbp+E0h]
  __int64 v139; // [rsp+1E8h] [rbp+E8h]
  const wchar_t *v140; // [rsp+1F0h] [rbp+F0h]
  int v141; // [rsp+1F8h] [rbp+F8h]
  int v142; // [rsp+1FCh] [rbp+FCh]
  char *v143; // [rsp+200h] [rbp+100h]
  __int64 v144; // [rsp+208h] [rbp+108h]
  const wchar_t *v145; // [rsp+210h] [rbp+110h]
  int v146; // [rsp+218h] [rbp+118h]
  int v147; // [rsp+21Ch] [rbp+11Ch]
  char *v148; // [rsp+220h] [rbp+120h]
  __int64 v149; // [rsp+228h] [rbp+128h]
  char *v150; // [rsp+230h] [rbp+130h]
  __int64 v151; // [rsp+238h] [rbp+138h]
  char *v152; // [rsp+240h] [rbp+140h]
  __int64 v153; // [rsp+248h] [rbp+148h]
  char *v154; // [rsp+250h] [rbp+150h]
  __int64 v155; // [rsp+258h] [rbp+158h]

  v37 = -1LL;
  v76 = a4;
  v78 = a5;
  v38 = a6;
  v77 = 16LL;
  v79 = 8LL;
  v39 = 10;
  if ( a6 )
  {
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( a6[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v81 = v41;
  v82 = 0;
  if ( !a6 )
  {
    v38 = L"NULL";
  }
  v84 = 4LL;
  v80 = v38;
  v83 = &a7;
  v42 = a8;
  if ( a8 )
  {
    v43 = -1LL;
    do
    {
      ++v43;
    }
    while ( a8[v43] );
    v44 = 2 * v43 + 2;
  }
  else
  {
    v44 = 10;
  }
  v86 = v44;
  v87 = 0;
  if ( !a8 )
  {
    v42 = L"NULL";
  }
  v85 = v42;
  v45 = a9;
  if ( a9 )
  {
    v46 = -1LL;
    do
    {
      ++v46;
    }
    while ( a9[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v47 = 10;
  }
  v89 = v47;
  v90 = 0;
  if ( !a9 )
  {
    v45 = L"NULL";
  }
  v88 = v45;
  v48 = a10;
  if ( a10 )
  {
    v49 = -1LL;
    do
    {
      ++v49;
    }
    while ( a10[v49] );
    v50 = 2 * v49 + 2;
  }
  else
  {
    v50 = 10;
  }
  v92 = v50;
  v93 = 0;
  if ( !a10 )
  {
    v48 = L"NULL";
  }
  v91 = v48;
  v51 = a11;
  if ( a11 )
  {
    v52 = -1LL;
    do
    {
      ++v52;
    }
    while ( a11[v52] );
    v53 = 2 * v52 + 2;
  }
  else
  {
    v53 = 10;
  }
  v95 = v53;
  v54 = a12;
  if ( !a11 )
  {
    v51 = L"NULL";
  }
  v96 = 0;
  v94 = v51;
  if ( a12 )
  {
    v55 = -1LL;
    do
    {
      ++v55;
    }
    while ( a12[v55] );
    v56 = 2 * v55 + 2;
  }
  else
  {
    v56 = 10;
  }
  v98 = v56;
  v99 = 0;
  v100 = &a13;
  if ( !a12 )
  {
    v54 = L"NULL";
  }
  v102 = a14;
  v104 = &a15;
  v106 = &a16;
  v57 = a17;
  v97 = v54;
  v101 = 4LL;
  v103 = 16LL;
  v105 = 4LL;
  v107 = 4LL;
  if ( a17 )
  {
    v58 = -1LL;
    do
    {
      ++v58;
    }
    while ( a17[v58] );
    v59 = 2 * v58 + 2;
  }
  else
  {
    v59 = 10;
  }
  v109 = v59;
  v110 = 0;
  if ( !a17 )
  {
    v57 = L"NULL";
  }
  v112 = 8LL;
  v108 = v57;
  v111 = &a18;
  v60 = a19;
  if ( a19 )
  {
    v61 = -1LL;
    do
    {
      ++v61;
    }
    while ( a19[v61] );
    v62 = 2 * v61 + 2;
  }
  else
  {
    v62 = 10;
  }
  v114 = v62;
  v115 = 0;
  if ( !a19 )
  {
    v60 = L"NULL";
  }
  v113 = v60;
  v63 = a20;
  if ( a20 )
  {
    v64 = -1LL;
    do
    {
      ++v64;
    }
    while ( a20[v64] );
    v65 = 2 * v64 + 2;
  }
  else
  {
    v65 = 10;
  }
  v117 = v65;
  v66 = a21;
  if ( !a20 )
  {
    v63 = L"NULL";
  }
  v118 = 0;
  v116 = v63;
  if ( a21 )
  {
    v67 = -1LL;
    do
    {
      ++v67;
    }
    while ( a21[v67] );
    v68 = 2 * v67 + 2;
  }
  else
  {
    v68 = 10;
  }
  v120 = v68;
  v121 = 0;
  v122 = &a22;
  if ( !a21 )
  {
    v66 = L"NULL";
  }
  v119 = v66;
  v69 = a31;
  v124 = &a23;
  v126 = &a24;
  v128 = &a25;
  v130 = &a26;
  v132 = &a27;
  v134 = &a28;
  v136 = &a29;
  v138 = &a30;
  v123 = 8LL;
  v125 = 8LL;
  v127 = 8LL;
  v129 = 8LL;
  v131 = 8LL;
  v133 = 8LL;
  v135 = 8LL;
  v137 = 8LL;
  v139 = 8LL;
  if ( a31 )
  {
    v70 = -1LL;
    do
    {
      ++v70;
    }
    while ( a31[v70] );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v141 = v71;
  v142 = 0;
  if ( !a31 )
  {
    v69 = L"NULL";
  }
  v143 = &a32;
  v72 = a33;
  v140 = v69;
  v144 = 8LL;
  v73 = a33 == 0LL;
  if ( a33 )
  {
    do
    {
      ++v37;
    }
    while ( a33[v37] );
    v39 = 2 * v37 + 2;
    v73 = a33 == 0LL;
  }
  if ( v73 )
  {
    v72 = L"NULL";
  }
  v146 = v39;
  v145 = v72;
  v147 = 0;
  v148 = &a34;
  v149 = 8LL;
  v150 = &a35;
  v151 = 4LL;
  v152 = &a36;
  v153 = 4LL;
  v154 = &a37;
  v155 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, &NTFS_FREE_DISK_SPACE, 0LL, 0x23u, &v75);
}
