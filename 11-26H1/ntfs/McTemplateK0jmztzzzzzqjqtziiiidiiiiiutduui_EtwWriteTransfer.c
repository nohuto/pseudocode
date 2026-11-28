/*
 * XREFs of McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer @ 0x14004BA28
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer(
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
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        int a23,
        int a24,
        char a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        char a31,
        char a32,
        __int64 a33)
{
  __int64 v33; // rcx
  int v34; // edx
  const wchar_t *v36; // rax
  __int64 v37; // r8
  int v38; // r8d
  const wchar_t *v39; // rax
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
  const wchar_t *v54; // rax
  bool v55; // zf
  char v57; // [rsp+30h] [rbp-D0h] BYREF
  int v58; // [rsp+38h] [rbp-C8h] BYREF
  int v59; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v63; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v64[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v65; // [rsp+80h] [rbp-80h]
  __int64 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  const wchar_t *v69; // [rsp+A0h] [rbp-60h]
  int v70; // [rsp+A8h] [rbp-58h]
  int v71; // [rsp+ACh] [rbp-54h]
  char *v72; // [rsp+B0h] [rbp-50h]
  __int64 v73; // [rsp+B8h] [rbp-48h]
  const wchar_t *v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C8h] [rbp-38h]
  int v76; // [rsp+CCh] [rbp-34h]
  const wchar_t *v77; // [rsp+D0h] [rbp-30h]
  int v78; // [rsp+D8h] [rbp-28h]
  int v79; // [rsp+DCh] [rbp-24h]
  const wchar_t *v80; // [rsp+E0h] [rbp-20h]
  int v81; // [rsp+E8h] [rbp-18h]
  int v82; // [rsp+ECh] [rbp-14h]
  const wchar_t *v83; // [rsp+F0h] [rbp-10h]
  int v84; // [rsp+F8h] [rbp-8h]
  int v85; // [rsp+FCh] [rbp-4h]
  const wchar_t *v86; // [rsp+100h] [rbp+0h]
  int v87; // [rsp+108h] [rbp+8h]
  int v88; // [rsp+10Ch] [rbp+Ch]
  char *v89; // [rsp+110h] [rbp+10h]
  __int64 v90; // [rsp+118h] [rbp+18h]
  __int64 v91; // [rsp+120h] [rbp+20h]
  __int64 v92; // [rsp+128h] [rbp+28h]
  char *v93; // [rsp+130h] [rbp+30h]
  __int64 v94; // [rsp+138h] [rbp+38h]
  char *v95; // [rsp+140h] [rbp+40h]
  __int64 v96; // [rsp+148h] [rbp+48h]
  const wchar_t *v97; // [rsp+150h] [rbp+50h]
  int v98; // [rsp+158h] [rbp+58h]
  int v99; // [rsp+15Ch] [rbp+5Ch]
  char *v100; // [rsp+160h] [rbp+60h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  char *v102; // [rsp+170h] [rbp+70h]
  __int64 v103; // [rsp+178h] [rbp+78h]
  char *v104; // [rsp+180h] [rbp+80h]
  __int64 v105; // [rsp+188h] [rbp+88h]
  char *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  char *v108; // [rsp+1A0h] [rbp+A0h]
  __int64 v109; // [rsp+1A8h] [rbp+A8h]
  __int64 *v110; // [rsp+1B0h] [rbp+B0h]
  __int64 v111; // [rsp+1B8h] [rbp+B8h]
  __int64 *v112; // [rsp+1C0h] [rbp+C0h]
  __int64 v113; // [rsp+1C8h] [rbp+C8h]
  char *v114; // [rsp+1D0h] [rbp+D0h]
  __int64 v115; // [rsp+1D8h] [rbp+D8h]
  __int64 *v116; // [rsp+1E0h] [rbp+E0h]
  __int64 v117; // [rsp+1E8h] [rbp+E8h]
  __int64 *v118; // [rsp+1F0h] [rbp+F0h]
  __int64 v119; // [rsp+1F8h] [rbp+F8h]
  char *v120; // [rsp+200h] [rbp+100h]
  __int64 v121; // [rsp+208h] [rbp+108h]
  int *v122; // [rsp+210h] [rbp+110h]
  __int64 v123; // [rsp+218h] [rbp+118h]
  int *v124; // [rsp+220h] [rbp+120h]
  __int64 v125; // [rsp+228h] [rbp+128h]
  char *v126; // [rsp+230h] [rbp+130h]
  __int64 v127; // [rsp+238h] [rbp+138h]
  char *v128; // [rsp+240h] [rbp+140h]
  __int64 v129; // [rsp+248h] [rbp+148h]
  __int64 *v130; // [rsp+250h] [rbp+150h]
  __int64 v131; // [rsp+258h] [rbp+158h]

  v57 = 2;
  v59 = 0;
  a33 = 0x24800460D59LL;
  v33 = -1LL;
  v58 = 0;
  v63 = 0x7FFFFFFFFFFFFFFFLL;
  v34 = 10;
  v62 = 0x7FFFFFFFFFFFFFFFLL;
  v61 = 0x7FFFFFFFFFFFFFFFLL;
  v60 = 0x7FFFFFFFFFFFFFFFLL;
  v67 = a5;
  v36 = a6;
  v65 = a4;
  v66 = 16LL;
  v68 = 8LL;
  if ( a6 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( a6[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v38 = 10;
  }
  v70 = v38;
  v71 = 0;
  if ( !a6 )
    v36 = L"NULL";
  v73 = 4LL;
  v69 = v36;
  v72 = &a7;
  v39 = a8;
  if ( a8 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( a8[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v75 = v41;
  v76 = 0;
  if ( !a8 )
    v39 = L"NULL";
  v74 = v39;
  v42 = a9;
  if ( a9 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( a9[v43] );
    v44 = 2 * v43 + 2;
  }
  else
  {
    v44 = 10;
  }
  v78 = v44;
  v79 = 0;
  if ( !a9 )
    v42 = L"NULL";
  v77 = v42;
  v45 = a10;
  if ( a10 )
  {
    v46 = -1LL;
    do
      ++v46;
    while ( a10[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v47 = 10;
  }
  v81 = v47;
  v82 = 0;
  if ( !a10 )
    v45 = L"NULL";
  v80 = v45;
  v48 = a11;
  if ( a11 )
  {
    v49 = -1LL;
    do
      ++v49;
    while ( a11[v49] );
    v50 = 2 * v49 + 2;
  }
  else
  {
    v50 = 10;
  }
  v84 = v50;
  v85 = 0;
  if ( !a11 )
    v48 = L"NULL";
  v83 = v48;
  v51 = a12;
  if ( a12 )
  {
    v52 = -1LL;
    do
      ++v52;
    while ( a12[v52] );
    v53 = 2 * v52 + 2;
  }
  else
  {
    v53 = 10;
  }
  v87 = v53;
  v88 = 0;
  if ( !a12 )
    v51 = L"NULL";
  v90 = 4LL;
  v86 = v51;
  v89 = &a13;
  v91 = a14;
  v93 = &a15;
  v95 = &a16;
  v54 = a17;
  v92 = 16LL;
  v94 = 4LL;
  v96 = 4LL;
  v55 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v33;
    while ( a17[v33] );
    v34 = 2 * v33 + 2;
    v55 = a17 == 0LL;
  }
  if ( v55 )
    v54 = L"NULL";
  v98 = v34;
  v97 = v54;
  v99 = 0;
  v100 = &a18;
  v101 = 8LL;
  v102 = &a19;
  v103 = 8LL;
  v104 = &a20;
  v105 = 8LL;
  v106 = &a21;
  v108 = &a22;
  v110 = &v60;
  v112 = &v61;
  v114 = &a25;
  v116 = &v62;
  v118 = &v63;
  v120 = &v57;
  v122 = &v58;
  v124 = &v59;
  v126 = &a31;
  v128 = &a32;
  v130 = &a33;
  v107 = 8LL;
  v109 = 4LL;
  v111 = 8LL;
  v113 = 8LL;
  v115 = 8LL;
  v117 = 8LL;
  v119 = 8LL;
  v121 = 1LL;
  v123 = 4LL;
  v125 = 4LL;
  v127 = 1LL;
  v129 = 1LL;
  v131 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_BAD_MFT_BITMAP_SIZE,
           a3,
           0x1Fu,
           (PEVENT_DATA_DESCRIPTOR)v64);
}
