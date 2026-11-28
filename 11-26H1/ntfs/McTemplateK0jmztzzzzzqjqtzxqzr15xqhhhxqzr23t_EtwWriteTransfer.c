/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer @ 0x140045AE8
 * Callers:
 *     NtfsLogTornWriteWorker @ 0x1400CFAB0 (NtfsLogTornWriteWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer(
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
        int a19,
        __int64 a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        int a27,
        __int64 a28,
        char a29)
{
  __int64 v29; // rcx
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
  const wchar_t *v47; // rax
  __int64 v48; // r8
  int v49; // r8d
  const wchar_t *v50; // rax
  bool v51; // zf
  _BYTE v53[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h]
  __int64 v56; // [rsp+50h] [rbp-B0h]
  __int64 v57; // [rsp+58h] [rbp-A8h]
  const wchar_t *v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+68h] [rbp-98h]
  int v60; // [rsp+6Ch] [rbp-94h]
  char *v61; // [rsp+70h] [rbp-90h]
  __int64 v62; // [rsp+78h] [rbp-88h]
  const wchar_t *v63; // [rsp+80h] [rbp-80h]
  int v64; // [rsp+88h] [rbp-78h]
  int v65; // [rsp+8Ch] [rbp-74h]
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
  char *v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  __int64 v80; // [rsp+E0h] [rbp-20h]
  __int64 v81; // [rsp+E8h] [rbp-18h]
  char *v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h]
  char *v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  const wchar_t *v86; // [rsp+110h] [rbp+10h]
  int v87; // [rsp+118h] [rbp+18h]
  int v88; // [rsp+11Ch] [rbp+1Ch]
  char *v89; // [rsp+120h] [rbp+20h]
  __int64 v90; // [rsp+128h] [rbp+28h]
  int *v91; // [rsp+130h] [rbp+30h]
  __int64 v92; // [rsp+138h] [rbp+38h]
  __int64 v93; // [rsp+140h] [rbp+40h]
  int v94; // [rsp+148h] [rbp+48h]
  int v95; // [rsp+14Ch] [rbp+4Ch]
  char *v96; // [rsp+150h] [rbp+50h]
  __int64 v97; // [rsp+158h] [rbp+58h]
  char *v98; // [rsp+160h] [rbp+60h]
  __int64 v99; // [rsp+168h] [rbp+68h]
  char *v100; // [rsp+170h] [rbp+70h]
  __int64 v101; // [rsp+178h] [rbp+78h]
  char *v102; // [rsp+180h] [rbp+80h]
  __int64 v103; // [rsp+188h] [rbp+88h]
  char *v104; // [rsp+190h] [rbp+90h]
  __int64 v105; // [rsp+198h] [rbp+98h]
  char *v106; // [rsp+1A0h] [rbp+A0h]
  __int64 v107; // [rsp+1A8h] [rbp+A8h]
  int *v108; // [rsp+1B0h] [rbp+B0h]
  __int64 v109; // [rsp+1B8h] [rbp+B8h]
  __int64 v110; // [rsp+1C0h] [rbp+C0h]
  int v111; // [rsp+1C8h] [rbp+C8h]
  int v112; // [rsp+1CCh] [rbp+CCh]
  char *v113; // [rsp+1D0h] [rbp+D0h]
  __int64 v114; // [rsp+1D8h] [rbp+D8h]

  v29 = -1LL;
  v54 = a4;
  v56 = a5;
  v31 = a6;
  v55 = 16LL;
  v57 = 8LL;
  v32 = 10;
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
  v59 = v34;
  v60 = 0;
  if ( !a6 )
    v31 = L"NULL";
  v62 = 4LL;
  v58 = v31;
  v61 = &a7;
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
  v64 = v37;
  v65 = 0;
  if ( !a8 )
    v35 = L"NULL";
  v63 = v35;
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
  v67 = v40;
  v68 = 0;
  if ( !a9 )
    v38 = L"NULL";
  v66 = v38;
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
  v70 = v43;
  v71 = 0;
  if ( !a10 )
    v41 = L"NULL";
  v69 = v41;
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
  v73 = v46;
  v74 = 0;
  if ( !a11 )
    v44 = L"NULL";
  v72 = v44;
  v47 = a12;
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
  v76 = v49;
  v77 = 0;
  if ( !a12 )
    v47 = L"NULL";
  v79 = 4LL;
  v75 = v47;
  v78 = &a13;
  v80 = a14;
  v82 = &a15;
  v84 = &a16;
  v50 = a17;
  v81 = 16LL;
  v83 = 4LL;
  v85 = 4LL;
  v51 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v29;
    while ( a17[v29] );
    v32 = 2 * v29 + 2;
    v51 = a17 == 0LL;
  }
  if ( v51 )
    v50 = L"NULL";
  v87 = v32;
  v86 = v50;
  v88 = 0;
  v89 = &a18;
  v95 = 0;
  v91 = &a19;
  v93 = a20;
  v112 = 0;
  v94 = 2 * a19;
  v90 = 8LL;
  v96 = &a21;
  v98 = &a22;
  v100 = &a23;
  v102 = &a24;
  v104 = &a25;
  v106 = &a26;
  v108 = &a27;
  v110 = a28;
  v92 = 4LL;
  v111 = 2 * a27;
  v113 = &a29;
  v97 = 8LL;
  v99 = 4LL;
  v101 = 2LL;
  v103 = 2LL;
  v105 = 2LL;
  v107 = 8LL;
  v109 = 4LL;
  v114 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_TORN_WRITE_DETECTED_MFT,
           a3,
           0x1Bu,
           (PEVENT_DATA_DESCRIPTOR)v53);
}
