/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer @ 0x14002DE64
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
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
        int a18,
        char a19,
        const wchar_t *a20,
        char a21,
        const wchar_t *a22,
        char a23,
        char a24,
        const wchar_t *a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37)
{
  __int64 v37; // rcx
  const wchar_t *v38; // rax
  int v40; // edx
  __int64 v41; // r8
  int v42; // r8d
  const wchar_t *v43; // rax
  __int64 v44; // r8
  int v45; // r8d
  const wchar_t *v46; // rax
  __int64 v47; // r8
  int v48; // r8d
  const wchar_t *v49; // rax
  __int64 v50; // r8
  int v51; // r8d
  const wchar_t *v52; // rax
  __int64 v53; // r8
  int v54; // r8d
  const wchar_t *v55; // rax
  __int64 v56; // r8
  int v57; // r8d
  const wchar_t *v58; // rax
  __int64 v59; // r8
  int v60; // r8d
  const wchar_t *v61; // rax
  __int64 v62; // r8
  int v63; // r8d
  const wchar_t *v64; // rax
  __int64 v65; // r8
  int v66; // r8d
  const wchar_t *v67; // rax
  bool v68; // zf
  __int64 v70; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v71[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+50h] [rbp-B0h]
  __int64 v73; // [rsp+58h] [rbp-A8h]
  __int64 v74; // [rsp+60h] [rbp-A0h]
  __int64 v75; // [rsp+68h] [rbp-98h]
  const wchar_t *v76; // [rsp+70h] [rbp-90h]
  int v77; // [rsp+78h] [rbp-88h]
  int v78; // [rsp+7Ch] [rbp-84h]
  char *v79; // [rsp+80h] [rbp-80h]
  __int64 v80; // [rsp+88h] [rbp-78h]
  const wchar_t *v81; // [rsp+90h] [rbp-70h]
  int v82; // [rsp+98h] [rbp-68h]
  int v83; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v84; // [rsp+A0h] [rbp-60h]
  int v85; // [rsp+A8h] [rbp-58h]
  int v86; // [rsp+ACh] [rbp-54h]
  const wchar_t *v87; // [rsp+B0h] [rbp-50h]
  int v88; // [rsp+B8h] [rbp-48h]
  int v89; // [rsp+BCh] [rbp-44h]
  const wchar_t *v90; // [rsp+C0h] [rbp-40h]
  int v91; // [rsp+C8h] [rbp-38h]
  int v92; // [rsp+CCh] [rbp-34h]
  const wchar_t *v93; // [rsp+D0h] [rbp-30h]
  int v94; // [rsp+D8h] [rbp-28h]
  int v95; // [rsp+DCh] [rbp-24h]
  char *v96; // [rsp+E0h] [rbp-20h]
  __int64 v97; // [rsp+E8h] [rbp-18h]
  __int64 v98; // [rsp+F0h] [rbp-10h]
  __int64 v99; // [rsp+F8h] [rbp-8h]
  char *v100; // [rsp+100h] [rbp+0h]
  __int64 v101; // [rsp+108h] [rbp+8h]
  char *v102; // [rsp+110h] [rbp+10h]
  __int64 v103; // [rsp+118h] [rbp+18h]
  const wchar_t *v104; // [rsp+120h] [rbp+20h]
  int v105; // [rsp+128h] [rbp+28h]
  int v106; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v107; // [rsp+130h] [rbp+30h]
  __int64 v108; // [rsp+138h] [rbp+38h]
  char *v109; // [rsp+140h] [rbp+40h]
  __int64 v110; // [rsp+148h] [rbp+48h]
  const wchar_t *v111; // [rsp+150h] [rbp+50h]
  int v112; // [rsp+158h] [rbp+58h]
  int v113; // [rsp+15Ch] [rbp+5Ch]
  char *v114; // [rsp+160h] [rbp+60h]
  __int64 v115; // [rsp+168h] [rbp+68h]
  const wchar_t *v116; // [rsp+170h] [rbp+70h]
  int v117; // [rsp+178h] [rbp+78h]
  int v118; // [rsp+17Ch] [rbp+7Ch]
  char *v119; // [rsp+180h] [rbp+80h]
  __int64 v120; // [rsp+188h] [rbp+88h]
  char *v121; // [rsp+190h] [rbp+90h]
  __int64 v122; // [rsp+198h] [rbp+98h]
  const wchar_t *v123; // [rsp+1A0h] [rbp+A0h]
  int v124; // [rsp+1A8h] [rbp+A8h]
  int v125; // [rsp+1ACh] [rbp+ACh]
  char *v126; // [rsp+1B0h] [rbp+B0h]
  __int64 v127; // [rsp+1B8h] [rbp+B8h]
  char *v128; // [rsp+1C0h] [rbp+C0h]
  __int64 v129; // [rsp+1C8h] [rbp+C8h]
  char *v130; // [rsp+1D0h] [rbp+D0h]
  __int64 v131; // [rsp+1D8h] [rbp+D8h]
  char *v132; // [rsp+1E0h] [rbp+E0h]
  __int64 v133; // [rsp+1E8h] [rbp+E8h]
  char *v134; // [rsp+1F0h] [rbp+F0h]
  __int64 v135; // [rsp+1F8h] [rbp+F8h]
  char *v136; // [rsp+200h] [rbp+100h]
  __int64 v137; // [rsp+208h] [rbp+108h]
  char *v138; // [rsp+210h] [rbp+110h]
  __int64 v139; // [rsp+218h] [rbp+118h]
  char *v140; // [rsp+220h] [rbp+120h]
  __int64 v141; // [rsp+228h] [rbp+128h]
  char *v142; // [rsp+230h] [rbp+130h]
  __int64 v143; // [rsp+238h] [rbp+138h]
  char *v144; // [rsp+240h] [rbp+140h]
  __int64 v145; // [rsp+248h] [rbp+148h]
  char *v146; // [rsp+250h] [rbp+150h]
  __int64 v147; // [rsp+258h] [rbp+158h]
  char *v148; // [rsp+260h] [rbp+160h]
  __int64 v149; // [rsp+268h] [rbp+168h]

  v74 = a5;
  v37 = -1LL;
  v38 = a6;
  v70 = 0LL;
  v72 = a4;
  v40 = 10;
  v73 = 16LL;
  v75 = 8LL;
  if ( a6 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( a6[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v42 = 10;
  }
  v77 = v42;
  v78 = 0;
  if ( !a6 )
    v38 = L"NULL";
  v80 = 4LL;
  v76 = v38;
  v79 = &a7;
  v43 = a8;
  if ( a8 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( a8[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v45 = 10;
  }
  v82 = v45;
  v83 = 0;
  if ( !a8 )
    v43 = L"NULL";
  v81 = v43;
  v46 = a9;
  if ( a9 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( a9[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v48 = 10;
  }
  v85 = v48;
  v86 = 0;
  if ( !a9 )
    v46 = L"NULL";
  v84 = v46;
  v49 = a10;
  if ( a10 )
  {
    v50 = -1LL;
    do
      ++v50;
    while ( a10[v50] );
    v51 = 2 * v50 + 2;
  }
  else
  {
    v51 = 10;
  }
  v88 = v51;
  v89 = 0;
  if ( !a10 )
    v49 = L"NULL";
  v87 = v49;
  v52 = a11;
  if ( a11 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( a11[v53] );
    v54 = 2 * v53 + 2;
  }
  else
  {
    v54 = 10;
  }
  v91 = v54;
  v92 = 0;
  if ( !a11 )
    v52 = L"NULL";
  v90 = v52;
  v55 = a12;
  if ( a12 )
  {
    v56 = -1LL;
    do
      ++v56;
    while ( a12[v56] );
    v57 = 2 * v56 + 2;
  }
  else
  {
    v57 = 10;
  }
  v94 = v57;
  v95 = 0;
  if ( !a12 )
    v55 = L"NULL";
  v97 = 4LL;
  v93 = v55;
  v96 = &a13;
  v98 = a14;
  v100 = &a15;
  v102 = &a16;
  v58 = a17;
  v99 = 16LL;
  v101 = 4LL;
  v103 = 4LL;
  if ( a17 )
  {
    v59 = -1LL;
    do
      ++v59;
    while ( a17[v59] );
    v60 = 2 * v59 + 2;
  }
  else
  {
    v60 = 10;
  }
  v105 = v60;
  v106 = 0;
  if ( !a17 )
    v58 = L"NULL";
  v108 = 8LL;
  v104 = v58;
  v107 = &v70;
  v109 = &a19;
  v61 = a20;
  v110 = 8LL;
  if ( a20 )
  {
    v62 = -1LL;
    do
      ++v62;
    while ( a20[v62] );
    v63 = 2 * v62 + 2;
  }
  else
  {
    v63 = 10;
  }
  v112 = v63;
  v113 = 0;
  if ( !a20 )
    v61 = L"NULL";
  v115 = 8LL;
  v111 = v61;
  v114 = &a21;
  v64 = a22;
  if ( a22 )
  {
    v65 = -1LL;
    do
      ++v65;
    while ( a22[v65] );
    v66 = 2 * v65 + 2;
  }
  else
  {
    v66 = 10;
  }
  v117 = v66;
  v118 = 0;
  if ( !a22 )
    v64 = L"NULL";
  v120 = 8LL;
  v116 = v64;
  v119 = &a23;
  v121 = &a24;
  v67 = a25;
  v122 = 8LL;
  v68 = a25 == 0LL;
  if ( a25 )
  {
    do
      ++v37;
    while ( a25[v37] );
    v40 = 2 * v37 + 2;
    v68 = a25 == 0LL;
  }
  if ( v68 )
    v67 = L"NULL";
  v124 = v40;
  v123 = v67;
  v125 = 0;
  v126 = &a26;
  v127 = 8LL;
  v128 = &a27;
  v129 = 4LL;
  v130 = &a28;
  v131 = 8LL;
  v132 = &a29;
  v134 = &a30;
  v136 = &a31;
  v138 = &a32;
  v140 = &a33;
  v142 = &a34;
  v144 = &a35;
  v146 = &a36;
  v148 = &a37;
  v133 = 8LL;
  v135 = 8LL;
  v137 = 8LL;
  v139 = 8LL;
  v141 = 8LL;
  v143 = 8LL;
  v145 = 8LL;
  v147 = 8LL;
  v149 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_MOUNTED,
           a3,
           0x23u,
           (PEVENT_DATA_DESCRIPTOR)v71);
}
