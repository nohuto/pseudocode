/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer @ 0x1400457A8
 * Callers:
 *     NtfsLogTornWriteWorker @ 0x1400CFAB0 (NtfsLogTornWriteWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer(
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
        char a25)
{
  __int64 v25; // rcx
  const wchar_t *v27; // rax
  int v28; // edx
  __int64 v29; // r8
  int v30; // r8d
  const wchar_t *v31; // rax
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
  bool v47; // zf
  _BYTE v49[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  const wchar_t *v54; // [rsp+60h] [rbp-A0h]
  int v55; // [rsp+68h] [rbp-98h]
  int v56; // [rsp+6Ch] [rbp-94h]
  char *v57; // [rsp+70h] [rbp-90h]
  __int64 v58; // [rsp+78h] [rbp-88h]
  const wchar_t *v59; // [rsp+80h] [rbp-80h]
  int v60; // [rsp+88h] [rbp-78h]
  int v61; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v65; // [rsp+A0h] [rbp-60h]
  int v66; // [rsp+A8h] [rbp-58h]
  int v67; // [rsp+ACh] [rbp-54h]
  const wchar_t *v68; // [rsp+B0h] [rbp-50h]
  int v69; // [rsp+B8h] [rbp-48h]
  int v70; // [rsp+BCh] [rbp-44h]
  const wchar_t *v71; // [rsp+C0h] [rbp-40h]
  int v72; // [rsp+C8h] [rbp-38h]
  int v73; // [rsp+CCh] [rbp-34h]
  char *v74; // [rsp+D0h] [rbp-30h]
  __int64 v75; // [rsp+D8h] [rbp-28h]
  __int64 v76; // [rsp+E0h] [rbp-20h]
  __int64 v77; // [rsp+E8h] [rbp-18h]
  char *v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+F8h] [rbp-8h]
  char *v80; // [rsp+100h] [rbp+0h]
  __int64 v81; // [rsp+108h] [rbp+8h]
  const wchar_t *v82; // [rsp+110h] [rbp+10h]
  int v83; // [rsp+118h] [rbp+18h]
  int v84; // [rsp+11Ch] [rbp+1Ch]
  char *v85; // [rsp+120h] [rbp+20h]
  __int64 v86; // [rsp+128h] [rbp+28h]
  int *v87; // [rsp+130h] [rbp+30h]
  __int64 v88; // [rsp+138h] [rbp+38h]
  __int64 v89; // [rsp+140h] [rbp+40h]
  int v90; // [rsp+148h] [rbp+48h]
  int v91; // [rsp+14Ch] [rbp+4Ch]
  char *v92; // [rsp+150h] [rbp+50h]
  __int64 v93; // [rsp+158h] [rbp+58h]
  char *v94; // [rsp+160h] [rbp+60h]
  __int64 v95; // [rsp+168h] [rbp+68h]
  char *v96; // [rsp+170h] [rbp+70h]
  __int64 v97; // [rsp+178h] [rbp+78h]
  char *v98; // [rsp+180h] [rbp+80h]
  __int64 v99; // [rsp+188h] [rbp+88h]
  char *v100; // [rsp+190h] [rbp+90h]
  __int64 v101; // [rsp+198h] [rbp+98h]

  v25 = -1LL;
  v50 = a4;
  v52 = a5;
  v27 = a6;
  v51 = 16LL;
  v53 = 8LL;
  v28 = 10;
  if ( a6 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a6[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v30 = 10;
  }
  v55 = v30;
  v56 = 0;
  if ( !a6 )
    v27 = L"NULL";
  v58 = 4LL;
  v54 = v27;
  v57 = &a7;
  v31 = a8;
  if ( a8 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a8[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v33 = 10;
  }
  v60 = v33;
  v61 = 0;
  if ( !a8 )
    v31 = L"NULL";
  v59 = v31;
  v34 = a9;
  if ( a9 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a9[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v36 = 10;
  }
  v63 = v36;
  v64 = 0;
  if ( !a9 )
    v34 = L"NULL";
  v62 = v34;
  v37 = a10;
  if ( a10 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a10[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v66 = v39;
  v67 = 0;
  if ( !a10 )
    v37 = L"NULL";
  v65 = v37;
  v40 = a11;
  if ( a11 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( a11[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v42 = 10;
  }
  v69 = v42;
  v70 = 0;
  if ( !a11 )
    v40 = L"NULL";
  v68 = v40;
  v43 = a12;
  if ( a12 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( a12[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v45 = 10;
  }
  v72 = v45;
  v73 = 0;
  if ( !a12 )
    v43 = L"NULL";
  v75 = 4LL;
  v71 = v43;
  v74 = &a13;
  v76 = a14;
  v78 = &a15;
  v80 = &a16;
  v46 = a17;
  v77 = 16LL;
  v79 = 4LL;
  v81 = 4LL;
  v47 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v25;
    while ( a17[v25] );
    v28 = 2 * v25 + 2;
    v47 = a17 == 0LL;
  }
  if ( v47 )
    v46 = L"NULL";
  v83 = v28;
  v82 = v46;
  v84 = 0;
  v85 = &a18;
  v91 = 0;
  v87 = &a19;
  v89 = a20;
  v86 = 8LL;
  v90 = 2 * a19;
  v92 = &a21;
  v94 = &a22;
  v96 = &a23;
  v98 = &a24;
  v100 = &a25;
  v88 = 4LL;
  v93 = 8LL;
  v95 = 4LL;
  v97 = 2LL;
  v99 = 2LL;
  v101 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_TORN_WRITE_DETECTED,
           a3,
           0x17u,
           (PEVENT_DATA_DESCRIPTOR)v49);
}
