/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzqsqzr16iiqqxxqd_EtwWriteTransfer @ 0x140050DB0
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzqsqzr16iiqqxxqd_EtwWriteTransfer(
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
        const char *a19,
        int a20,
        __int64 a21,
        int a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29)
{
  __int64 v29; // rcx
  const wchar_t *v30; // rax
  int v31; // edx
  __int64 v32; // r8
  int v33; // r8d
  const wchar_t *v34; // rax
  __int64 v35; // r8
  int v36; // r8d
  const wchar_t *v37; // rax
  __int64 v38; // r8
  int v39; // r8d
  const wchar_t *v40; // rax
  __int64 v41; // r8
  int v42; // r8d
  const wchar_t *v43; // rax
  __int64 v44; // r8
  int v45; // r8d
  const wchar_t *v46; // rax
  __int64 v47; // r8
  int v48; // r8d
  const wchar_t *v49; // rax
  bool v50; // zf
  __int64 v51; // rdx
  const char *v52; // rax
  int v53; // ecx
  __int64 v55; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v56[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-B0h]
  __int64 v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  __int64 v60; // [rsp+68h] [rbp-98h]
  const wchar_t *v61; // [rsp+70h] [rbp-90h]
  int v62; // [rsp+78h] [rbp-88h]
  int v63; // [rsp+7Ch] [rbp-84h]
  char *v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+88h] [rbp-78h]
  const wchar_t *v66; // [rsp+90h] [rbp-70h]
  int v67; // [rsp+98h] [rbp-68h]
  int v68; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v69; // [rsp+A0h] [rbp-60h]
  int v70; // [rsp+A8h] [rbp-58h]
  int v71; // [rsp+ACh] [rbp-54h]
  const wchar_t *v72; // [rsp+B0h] [rbp-50h]
  int v73; // [rsp+B8h] [rbp-48h]
  int v74; // [rsp+BCh] [rbp-44h]
  const wchar_t *v75; // [rsp+C0h] [rbp-40h]
  int v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+CCh] [rbp-34h]
  const wchar_t *v78; // [rsp+D0h] [rbp-30h]
  int v79; // [rsp+D8h] [rbp-28h]
  int v80; // [rsp+DCh] [rbp-24h]
  char *v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  __int64 v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h]
  char *v85; // [rsp+100h] [rbp+0h]
  __int64 v86; // [rsp+108h] [rbp+8h]
  char *v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  const wchar_t *v89; // [rsp+120h] [rbp+20h]
  int v90; // [rsp+128h] [rbp+28h]
  int v91; // [rsp+12Ch] [rbp+2Ch]
  char *v92; // [rsp+130h] [rbp+30h]
  __int64 v93; // [rsp+138h] [rbp+38h]
  const char *v94; // [rsp+140h] [rbp+40h]
  int v95; // [rsp+148h] [rbp+48h]
  int v96; // [rsp+14Ch] [rbp+4Ch]
  int *v97; // [rsp+150h] [rbp+50h]
  __int64 v98; // [rsp+158h] [rbp+58h]
  __int64 v99; // [rsp+160h] [rbp+60h]
  int v100; // [rsp+168h] [rbp+68h]
  int v101; // [rsp+16Ch] [rbp+6Ch]
  __int64 *v102; // [rsp+170h] [rbp+70h]
  __int64 v103; // [rsp+178h] [rbp+78h]
  char *v104; // [rsp+180h] [rbp+80h]
  __int64 v105; // [rsp+188h] [rbp+88h]
  char *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  char *v108; // [rsp+1A0h] [rbp+A0h]
  __int64 v109; // [rsp+1A8h] [rbp+A8h]
  char *v110; // [rsp+1B0h] [rbp+B0h]
  __int64 v111; // [rsp+1B8h] [rbp+B8h]
  char *v112; // [rsp+1C0h] [rbp+C0h]
  __int64 v113; // [rsp+1C8h] [rbp+C8h]
  char *v114; // [rsp+1D0h] [rbp+D0h]
  __int64 v115; // [rsp+1D8h] [rbp+D8h]
  char *v116; // [rsp+1E0h] [rbp+E0h]
  __int64 v117; // [rsp+1E8h] [rbp+E8h]

  v59 = a5;
  v29 = -1LL;
  v30 = a6;
  v55 = 0LL;
  v57 = a4;
  v31 = 10;
  v58 = 16LL;
  v60 = 8LL;
  if ( a6 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a6[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v33 = 10;
  }
  v62 = v33;
  v63 = 0;
  if ( !a6 )
    v30 = L"NULL";
  v65 = 4LL;
  v61 = v30;
  v64 = &a7;
  v34 = a8;
  if ( a8 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a8[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v36 = 10;
  }
  v67 = v36;
  v68 = 0;
  if ( !a8 )
    v34 = L"NULL";
  v66 = v34;
  v37 = a9;
  if ( a9 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a9[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v70 = v39;
  v71 = 0;
  if ( !a9 )
    v37 = L"NULL";
  v69 = v37;
  v40 = a10;
  if ( a10 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( a10[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v42 = 10;
  }
  v73 = v42;
  v74 = 0;
  if ( !a10 )
    v40 = L"NULL";
  v72 = v40;
  v43 = a11;
  if ( a11 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( a11[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v45 = 10;
  }
  v76 = v45;
  v77 = 0;
  if ( !a11 )
    v43 = L"NULL";
  v75 = v43;
  v46 = a12;
  if ( a12 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( a12[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v48 = 10;
  }
  v79 = v48;
  v80 = 0;
  if ( !a12 )
    v46 = L"NULL";
  v82 = 4LL;
  v78 = v46;
  v81 = &a13;
  v83 = a14;
  v85 = &a15;
  v87 = &a16;
  v49 = a17;
  v84 = 16LL;
  v86 = 4LL;
  v88 = 4LL;
  v50 = a17 == 0LL;
  if ( a17 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( a17[v51] );
    v31 = 2 * v51 + 2;
    v50 = a17 == 0LL;
  }
  if ( v50 )
    v49 = L"NULL";
  v90 = v31;
  v89 = v49;
  v92 = &a18;
  v52 = a19;
  v91 = 0;
  v93 = 4LL;
  if ( a19 )
  {
    do
      ++v29;
    while ( a19[v29] );
    v53 = v29 + 1;
  }
  else
  {
    v53 = 5;
  }
  v95 = v53;
  v96 = 0;
  if ( !a19 )
    v52 = "NULL";
  v98 = 4LL;
  v94 = v52;
  v101 = 0;
  v97 = &a20;
  v99 = a21;
  v103 = 8LL;
  v100 = 2 * a20;
  v102 = &v55;
  v104 = &a23;
  v106 = &a24;
  v108 = &a25;
  v110 = &a26;
  v112 = &a27;
  v114 = &a28;
  v116 = &a29;
  v105 = 8LL;
  v107 = 4LL;
  v109 = 4LL;
  v111 = 8LL;
  v113 = 8LL;
  v115 = 4LL;
  v117 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_READ_WRITE_FAILURE,
           0LL,
           0x1Bu,
           (PEVENT_DATA_DESCRIPTOR)v56);
}
