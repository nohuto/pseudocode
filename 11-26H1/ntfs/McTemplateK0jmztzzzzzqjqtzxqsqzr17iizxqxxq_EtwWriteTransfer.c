/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqsqzr17iizxqxxq_EtwWriteTransfer @ 0x14005152C
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqsqzr17iizxqxxq_EtwWriteTransfer(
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
        const char *a20,
        int a21,
        __int64 a22,
        int a23,
        char a24,
        const wchar_t *a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30)
{
  __int64 v30; // rcx
  const wchar_t *v31; // rax
  int v32; // edx
  __int64 v33; // r8
  int v34; // r8d
  const wchar_t *v35; // rax
  __int64 v36; // r8
  int v37; // r8d
  const wchar_t *v38; // rax
  __int64 v39; // r8
  int v40; // r8d
  const wchar_t *v41; // rax
  __int64 v42; // r8
  int v43; // r8d
  const wchar_t *v44; // rax
  __int64 v45; // r8
  int v46; // r8d
  const wchar_t *v47; // r8
  __int64 v48; // rax
  int v49; // eax
  const wchar_t *v50; // r8
  __int64 v51; // rax
  int v52; // eax
  const char *v53; // r8
  __int64 v54; // rax
  int v55; // eax
  const wchar_t *v56; // rax
  bool v57; // zf
  __int64 v59; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v60[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  __int64 v63; // [rsp+60h] [rbp-A0h]
  __int64 v64; // [rsp+68h] [rbp-98h]
  const wchar_t *v65; // [rsp+70h] [rbp-90h]
  int v66; // [rsp+78h] [rbp-88h]
  int v67; // [rsp+7Ch] [rbp-84h]
  char *v68; // [rsp+80h] [rbp-80h]
  __int64 v69; // [rsp+88h] [rbp-78h]
  const wchar_t *v70; // [rsp+90h] [rbp-70h]
  int v71; // [rsp+98h] [rbp-68h]
  int v72; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v73; // [rsp+A0h] [rbp-60h]
  int v74; // [rsp+A8h] [rbp-58h]
  int v75; // [rsp+ACh] [rbp-54h]
  const wchar_t *v76; // [rsp+B0h] [rbp-50h]
  int v77; // [rsp+B8h] [rbp-48h]
  int v78; // [rsp+BCh] [rbp-44h]
  const wchar_t *v79; // [rsp+C0h] [rbp-40h]
  int v80; // [rsp+C8h] [rbp-38h]
  int v81; // [rsp+CCh] [rbp-34h]
  const wchar_t *v82; // [rsp+D0h] [rbp-30h]
  int v83; // [rsp+D8h] [rbp-28h]
  int v84; // [rsp+DCh] [rbp-24h]
  char *v85; // [rsp+E0h] [rbp-20h]
  __int64 v86; // [rsp+E8h] [rbp-18h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  __int64 v88; // [rsp+F8h] [rbp-8h]
  char *v89; // [rsp+100h] [rbp+0h]
  __int64 v90; // [rsp+108h] [rbp+8h]
  char *v91; // [rsp+110h] [rbp+10h]
  __int64 v92; // [rsp+118h] [rbp+18h]
  const wchar_t *v93; // [rsp+120h] [rbp+20h]
  int v94; // [rsp+128h] [rbp+28h]
  int v95; // [rsp+12Ch] [rbp+2Ch]
  char *v96; // [rsp+130h] [rbp+30h]
  __int64 v97; // [rsp+138h] [rbp+38h]
  char *v98; // [rsp+140h] [rbp+40h]
  __int64 v99; // [rsp+148h] [rbp+48h]
  const char *v100; // [rsp+150h] [rbp+50h]
  int v101; // [rsp+158h] [rbp+58h]
  int v102; // [rsp+15Ch] [rbp+5Ch]
  int *v103; // [rsp+160h] [rbp+60h]
  __int64 v104; // [rsp+168h] [rbp+68h]
  __int64 v105; // [rsp+170h] [rbp+70h]
  int v106; // [rsp+178h] [rbp+78h]
  int v107; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v108; // [rsp+180h] [rbp+80h]
  __int64 v109; // [rsp+188h] [rbp+88h]
  char *v110; // [rsp+190h] [rbp+90h]
  __int64 v111; // [rsp+198h] [rbp+98h]
  const wchar_t *v112; // [rsp+1A0h] [rbp+A0h]
  int v113; // [rsp+1A8h] [rbp+A8h]
  int v114; // [rsp+1ACh] [rbp+ACh]
  char *v115; // [rsp+1B0h] [rbp+B0h]
  __int64 v116; // [rsp+1B8h] [rbp+B8h]
  char *v117; // [rsp+1C0h] [rbp+C0h]
  __int64 v118; // [rsp+1C8h] [rbp+C8h]
  char *v119; // [rsp+1D0h] [rbp+D0h]
  __int64 v120; // [rsp+1D8h] [rbp+D8h]
  char *v121; // [rsp+1E0h] [rbp+E0h]
  __int64 v122; // [rsp+1E8h] [rbp+E8h]
  char *v123; // [rsp+1F0h] [rbp+F0h]
  __int64 v124; // [rsp+1F8h] [rbp+F8h]

  v63 = a5;
  v30 = -1LL;
  v31 = a6;
  v59 = 0LL;
  v61 = a4;
  v32 = 10;
  v62 = 16LL;
  v64 = 8LL;
  if ( a6 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a6[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v34 = 10;
  }
  v66 = v34;
  v67 = 0;
  if ( !a6 )
    v31 = L"NULL";
  v69 = 4LL;
  v65 = v31;
  v68 = &a7;
  v35 = a8;
  if ( a8 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( a8[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v37 = 10;
  }
  v71 = v37;
  v72 = 0;
  if ( !a8 )
    v35 = L"NULL";
  v70 = v35;
  v38 = a9;
  if ( a9 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( a9[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v40 = 10;
  }
  v74 = v40;
  v75 = 0;
  if ( !a9 )
    v38 = L"NULL";
  v73 = v38;
  v41 = a10;
  if ( a10 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( a10[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v43 = 10;
  }
  v77 = v43;
  v78 = 0;
  if ( !a10 )
    v41 = L"NULL";
  v76 = v41;
  v44 = a11;
  if ( a11 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( a11[v45] );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v46 = 10;
  }
  v80 = v46;
  v47 = a12;
  if ( !a11 )
    v44 = L"NULL";
  v81 = 0;
  v79 = v44;
  if ( a12 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( a12[v48] );
    v49 = 2 * v48 + 2;
  }
  else
  {
    v49 = 10;
  }
  v83 = v49;
  v84 = 0;
  v85 = &a13;
  if ( !a12 )
    v47 = L"NULL";
  v87 = a14;
  v82 = v47;
  v50 = a17;
  v89 = &a15;
  v91 = &a16;
  v86 = 4LL;
  v88 = 16LL;
  v90 = 4LL;
  v92 = 4LL;
  if ( a17 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( a17[v51] );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v52 = 10;
  }
  v94 = v52;
  v95 = 0;
  if ( !a17 )
    v50 = L"NULL";
  v96 = &a18;
  v93 = v50;
  v53 = a20;
  v97 = 8LL;
  v98 = &a19;
  v99 = 4LL;
  if ( a20 )
  {
    v54 = -1LL;
    do
      ++v54;
    while ( a20[v54] );
    v55 = v54 + 1;
  }
  else
  {
    v55 = 5;
  }
  v101 = v55;
  v102 = 0;
  v103 = &a21;
  v105 = a22;
  if ( !a20 )
    v53 = "NULL";
  v100 = v53;
  v106 = 2 * a21;
  v108 = &v59;
  v110 = &a24;
  v56 = a25;
  v104 = 4LL;
  v107 = 0;
  v109 = 8LL;
  v111 = 8LL;
  v57 = a25 == 0LL;
  if ( a25 )
  {
    do
      ++v30;
    while ( a25[v30] );
    v32 = 2 * v30 + 2;
    v57 = a25 == 0LL;
  }
  if ( v57 )
    v56 = L"NULL";
  v113 = v32;
  v112 = v56;
  v114 = 0;
  v115 = &a26;
  v116 = 8LL;
  v117 = &a27;
  v118 = 4LL;
  v119 = &a28;
  v120 = 8LL;
  v121 = &a29;
  v123 = &a30;
  v122 = 8LL;
  v124 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_IO_LATENCY,
           0LL,
           0x1Cu,
           (PEVENT_DATA_DESCRIPTOR)v60);
}
