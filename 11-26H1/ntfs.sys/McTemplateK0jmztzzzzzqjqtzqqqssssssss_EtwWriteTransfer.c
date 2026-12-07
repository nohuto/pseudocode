/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer
 * Callers:
 *     NtfsTelemetryPeriodicDeleteFileSummary
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzqqqssssssss_EtwWriteTransfer(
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
        char a19,
        char a20,
        const char *a21,
        const char *a22,
        const char *a23,
        const char *a24,
        const char *a25,
        const char *a26,
        const char *a27,
        const char *a28)
{
  const wchar_t *v28; // r8
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // rax
  int v32; // eax
  const wchar_t *v33; // rax
  __int64 v34; // r8
  int v35; // r8d
  const wchar_t *v36; // rax
  __int64 v37; // r8
  int v38; // r8d
  const wchar_t *v39; // rax
  __int64 v40; // r8
  int v41; // r8d
  const wchar_t *v42; // rax
  __int64 v43; // r8
  int v44; // r8d
  const wchar_t *v45; // r8
  __int64 v46; // rax
  int v47; // eax
  const wchar_t *v48; // r8
  bool v49; // zf
  __int64 v50; // rax
  const char *v51; // rdx
  int v52; // eax
  __int64 v53; // r8
  int v54; // r8d
  const char *v55; // rdx
  __int64 v56; // r8
  int v57; // r8d
  const char *v58; // rdx
  __int64 v59; // r8
  int v60; // r8d
  const char *v61; // rdx
  __int64 v62; // r8
  int v63; // r8d
  const char *v64; // rdx
  __int64 v65; // r8
  int v66; // r8d
  const char *v67; // rdx
  __int64 v68; // r8
  int v69; // r8d
  const char *v70; // rdx
  __int64 v71; // r8
  int v72; // r8d
  const char *v73; // rdx
  bool v74; // zf
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v77; // [rsp+40h] [rbp-C0h]
  __int64 v78; // [rsp+48h] [rbp-B8h]
  __int64 v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h]
  const wchar_t *v81; // [rsp+60h] [rbp-A0h]
  int v82; // [rsp+68h] [rbp-98h]
  int v83; // [rsp+6Ch] [rbp-94h]
  char *v84; // [rsp+70h] [rbp-90h]
  __int64 v85; // [rsp+78h] [rbp-88h]
  const wchar_t *v86; // [rsp+80h] [rbp-80h]
  int v87; // [rsp+88h] [rbp-78h]
  int v88; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v89; // [rsp+90h] [rbp-70h]
  int v90; // [rsp+98h] [rbp-68h]
  int v91; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v92; // [rsp+A0h] [rbp-60h]
  int v93; // [rsp+A8h] [rbp-58h]
  int v94; // [rsp+ACh] [rbp-54h]
  const wchar_t *v95; // [rsp+B0h] [rbp-50h]
  int v96; // [rsp+B8h] [rbp-48h]
  int v97; // [rsp+BCh] [rbp-44h]
  const wchar_t *v98; // [rsp+C0h] [rbp-40h]
  int v99; // [rsp+C8h] [rbp-38h]
  int v100; // [rsp+CCh] [rbp-34h]
  char *v101; // [rsp+D0h] [rbp-30h]
  __int64 v102; // [rsp+D8h] [rbp-28h]
  __int64 v103; // [rsp+E0h] [rbp-20h]
  __int64 v104; // [rsp+E8h] [rbp-18h]
  char *v105; // [rsp+F0h] [rbp-10h]
  __int64 v106; // [rsp+F8h] [rbp-8h]
  char *v107; // [rsp+100h] [rbp+0h]
  __int64 v108; // [rsp+108h] [rbp+8h]
  const wchar_t *v109; // [rsp+110h] [rbp+10h]
  int v110; // [rsp+118h] [rbp+18h]
  int v111; // [rsp+11Ch] [rbp+1Ch]
  char *v112; // [rsp+120h] [rbp+20h]
  __int64 v113; // [rsp+128h] [rbp+28h]
  char *v114; // [rsp+130h] [rbp+30h]
  __int64 v115; // [rsp+138h] [rbp+38h]
  char *v116; // [rsp+140h] [rbp+40h]
  __int64 v117; // [rsp+148h] [rbp+48h]
  const char *v118; // [rsp+150h] [rbp+50h]
  int v119; // [rsp+158h] [rbp+58h]
  int v120; // [rsp+15Ch] [rbp+5Ch]
  const char *v121; // [rsp+160h] [rbp+60h]
  int v122; // [rsp+168h] [rbp+68h]
  int v123; // [rsp+16Ch] [rbp+6Ch]
  const char *v124; // [rsp+170h] [rbp+70h]
  int v125; // [rsp+178h] [rbp+78h]
  int v126; // [rsp+17Ch] [rbp+7Ch]
  const char *v127; // [rsp+180h] [rbp+80h]
  int v128; // [rsp+188h] [rbp+88h]
  int v129; // [rsp+18Ch] [rbp+8Ch]
  const char *v130; // [rsp+190h] [rbp+90h]
  int v131; // [rsp+198h] [rbp+98h]
  int v132; // [rsp+19Ch] [rbp+9Ch]
  const char *v133; // [rsp+1A0h] [rbp+A0h]
  int v134; // [rsp+1A8h] [rbp+A8h]
  int v135; // [rsp+1ACh] [rbp+ACh]
  const char *v136; // [rsp+1B0h] [rbp+B0h]
  int v137; // [rsp+1B8h] [rbp+B8h]
  int v138; // [rsp+1BCh] [rbp+BCh]
  const char *v139; // [rsp+1C0h] [rbp+C0h]
  int v140; // [rsp+1C8h] [rbp+C8h]
  int v141; // [rsp+1CCh] [rbp+CCh]

  v28 = a6;
  v29 = -1LL;
  v77 = a4;
  v78 = 16LL;
  v79 = a5;
  v80 = 8LL;
  v30 = 10;
  if ( a6 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( a6[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v32 = 10;
  }
  v82 = v32;
  v83 = 0;
  v84 = &a7;
  v33 = a8;
  if ( !a6 )
  {
    v28 = L"NULL";
  }
  v85 = 4LL;
  v81 = v28;
  if ( a8 )
  {
    v34 = -1LL;
    do
    {
      ++v34;
    }
    while ( a8[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v35 = 10;
  }
  v87 = v35;
  v88 = 0;
  if ( !a8 )
  {
    v33 = L"NULL";
  }
  v86 = v33;
  v36 = a9;
  if ( a9 )
  {
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( a9[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v38 = 10;
  }
  v90 = v38;
  v91 = 0;
  if ( !a9 )
  {
    v36 = L"NULL";
  }
  v89 = v36;
  v39 = a10;
  if ( a10 )
  {
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( a10[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v93 = v41;
  v94 = 0;
  if ( !a10 )
  {
    v39 = L"NULL";
  }
  v92 = v39;
  v42 = a11;
  if ( a11 )
  {
    v43 = -1LL;
    do
    {
      ++v43;
    }
    while ( a11[v43] );
    v44 = 2 * v43 + 2;
  }
  else
  {
    v44 = 10;
  }
  v96 = v44;
  v45 = a12;
  if ( !a11 )
  {
    v42 = L"NULL";
  }
  v97 = 0;
  v95 = v42;
  if ( a12 )
  {
    v46 = -1LL;
    do
    {
      ++v46;
    }
    while ( a12[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v47 = 10;
  }
  v99 = v47;
  v100 = 0;
  v101 = &a13;
  if ( !a12 )
  {
    v45 = L"NULL";
  }
  v103 = a14;
  v98 = v45;
  v48 = a17;
  v105 = &a15;
  v107 = &a16;
  v102 = 4LL;
  v104 = 16LL;
  v106 = 4LL;
  v108 = 4LL;
  v49 = a17 == 0LL;
  if ( a17 )
  {
    v50 = -1LL;
    do
    {
      ++v50;
    }
    while ( a17[v50] );
    v30 = 2 * v50 + 2;
    v49 = a17 == 0LL;
  }
  v110 = v30;
  v51 = a21;
  if ( v49 )
  {
    v48 = L"NULL";
  }
  v112 = &a18;
  v114 = &a19;
  v116 = &a20;
  v52 = 5;
  v109 = v48;
  v111 = 0;
  v113 = 4LL;
  v115 = 4LL;
  v117 = 4LL;
  if ( a21 )
  {
    v53 = -1LL;
    do
    {
      ++v53;
    }
    while ( a21[v53] );
    v54 = v53 + 1;
  }
  else
  {
    v54 = 5;
  }
  v119 = v54;
  v120 = 0;
  if ( !a21 )
  {
    v51 = "NULL";
  }
  v118 = v51;
  v55 = a22;
  if ( a22 )
  {
    v56 = -1LL;
    do
    {
      ++v56;
    }
    while ( a22[v56] );
    v57 = v56 + 1;
  }
  else
  {
    v57 = 5;
  }
  v122 = v57;
  v123 = 0;
  if ( !a22 )
  {
    v55 = "NULL";
  }
  v121 = v55;
  v58 = a23;
  if ( a23 )
  {
    v59 = -1LL;
    do
    {
      ++v59;
    }
    while ( a23[v59] );
    v60 = v59 + 1;
  }
  else
  {
    v60 = 5;
  }
  v125 = v60;
  v126 = 0;
  if ( !a23 )
  {
    v58 = "NULL";
  }
  v124 = v58;
  v61 = a24;
  if ( a24 )
  {
    v62 = -1LL;
    do
    {
      ++v62;
    }
    while ( a24[v62] );
    v63 = v62 + 1;
  }
  else
  {
    v63 = 5;
  }
  v128 = v63;
  v129 = 0;
  if ( !a24 )
  {
    v61 = "NULL";
  }
  v127 = v61;
  v64 = a25;
  if ( a25 )
  {
    v65 = -1LL;
    do
    {
      ++v65;
    }
    while ( a25[v65] );
    v66 = v65 + 1;
  }
  else
  {
    v66 = 5;
  }
  v131 = v66;
  v132 = 0;
  if ( !a25 )
  {
    v64 = "NULL";
  }
  v130 = v64;
  v67 = a26;
  if ( a26 )
  {
    v68 = -1LL;
    do
    {
      ++v68;
    }
    while ( a26[v68] );
    v69 = v68 + 1;
  }
  else
  {
    v69 = 5;
  }
  v134 = v69;
  v135 = 0;
  if ( !a26 )
  {
    v67 = "NULL";
  }
  v133 = v67;
  v70 = a27;
  if ( a27 )
  {
    v71 = -1LL;
    do
    {
      ++v71;
    }
    while ( a27[v71] );
    v72 = v71 + 1;
  }
  else
  {
    v72 = 5;
  }
  v137 = v72;
  v138 = 0;
  if ( !a27 )
  {
    v70 = "NULL";
  }
  v136 = v70;
  v73 = a28;
  v74 = a28 == 0LL;
  if ( a28 )
  {
    do
    {
      ++v29;
    }
    while ( a28[v29] );
    v52 = v29 + 1;
    v74 = a28 == 0LL;
  }
  if ( v74 )
  {
    v73 = "NULL";
  }
  v140 = v52;
  v139 = v73;
  v141 = 0;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, &NTFS_DELETE_FILE_SUMMARY, 0LL, 0x1Au, &v76);
}
