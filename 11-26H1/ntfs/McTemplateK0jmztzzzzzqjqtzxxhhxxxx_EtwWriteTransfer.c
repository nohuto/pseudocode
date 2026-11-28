/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer @ 0x140047ED0
 * Callers:
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer(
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
        char a21,
        char a22,
        char a23,
        char a24,
        char a25)
{
  __int64 v25; // rcx
  const wchar_t *v26; // rax
  int v27; // edx
  __int64 v28; // r8
  int v29; // r8d
  const wchar_t *v30; // rax
  __int64 v31; // r8
  int v32; // r8d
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
  const wchar_t *v45; // rax
  bool v46; // zf
  _BYTE v48[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+58h] [rbp-A8h]
  const wchar_t *v53; // [rsp+60h] [rbp-A0h]
  int v54; // [rsp+68h] [rbp-98h]
  int v55; // [rsp+6Ch] [rbp-94h]
  char *v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+78h] [rbp-88h]
  const wchar_t *v58; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+88h] [rbp-78h]
  int v60; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+ACh] [rbp-54h]
  const wchar_t *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  const wchar_t *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  char *v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  char *v77; // [rsp+F0h] [rbp-10h]
  __int64 v78; // [rsp+F8h] [rbp-8h]
  char *v79; // [rsp+100h] [rbp+0h]
  __int64 v80; // [rsp+108h] [rbp+8h]
  const wchar_t *v81; // [rsp+110h] [rbp+10h]
  int v82; // [rsp+118h] [rbp+18h]
  int v83; // [rsp+11Ch] [rbp+1Ch]
  char *v84; // [rsp+120h] [rbp+20h]
  __int64 v85; // [rsp+128h] [rbp+28h]
  char *v86; // [rsp+130h] [rbp+30h]
  __int64 v87; // [rsp+138h] [rbp+38h]
  char *v88; // [rsp+140h] [rbp+40h]
  __int64 v89; // [rsp+148h] [rbp+48h]
  char *v90; // [rsp+150h] [rbp+50h]
  __int64 v91; // [rsp+158h] [rbp+58h]
  char *v92; // [rsp+160h] [rbp+60h]
  __int64 v93; // [rsp+168h] [rbp+68h]
  char *v94; // [rsp+170h] [rbp+70h]
  __int64 v95; // [rsp+178h] [rbp+78h]
  char *v96; // [rsp+180h] [rbp+80h]
  __int64 v97; // [rsp+188h] [rbp+88h]
  char *v98; // [rsp+190h] [rbp+90h]
  __int64 v99; // [rsp+198h] [rbp+98h]

  v25 = -1LL;
  v49 = a4;
  v51 = a5;
  v26 = a6;
  v50 = 16LL;
  v52 = 8LL;
  v27 = 10;
  if ( a6 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( a6[v28] );
    v29 = 2 * v28 + 2;
  }
  else
  {
    v29 = 10;
  }
  v54 = v29;
  v55 = 0;
  if ( !a6 )
    v26 = L"NULL";
  v57 = 4LL;
  v53 = v26;
  v56 = &a7;
  v30 = a8;
  if ( a8 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a8[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v32 = 10;
  }
  v59 = v32;
  v60 = 0;
  if ( !a8 )
    v30 = L"NULL";
  v58 = v30;
  v33 = a9;
  if ( a9 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( a9[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v35 = 10;
  }
  v62 = v35;
  v63 = 0;
  if ( !a9 )
    v33 = L"NULL";
  v61 = v33;
  v36 = a10;
  if ( a10 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( a10[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v38 = 10;
  }
  v65 = v38;
  v66 = 0;
  if ( !a10 )
    v36 = L"NULL";
  v64 = v36;
  v39 = a11;
  if ( a11 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( a11[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v68 = v41;
  v69 = 0;
  if ( !a11 )
    v39 = L"NULL";
  v67 = v39;
  v42 = a12;
  if ( a12 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( a12[v43] );
    v44 = 2 * v43 + 2;
  }
  else
  {
    v44 = 10;
  }
  v71 = v44;
  v72 = 0;
  if ( !a12 )
    v42 = L"NULL";
  v74 = 4LL;
  v70 = v42;
  v73 = &a13;
  v75 = a14;
  v77 = &a15;
  v79 = &a16;
  v45 = a17;
  v76 = 16LL;
  v78 = 4LL;
  v80 = 4LL;
  v46 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v25;
    while ( a17[v25] );
    v27 = 2 * v25 + 2;
    v46 = a17 == 0LL;
  }
  if ( v46 )
    v45 = L"NULL";
  v82 = v27;
  v81 = v45;
  v83 = 0;
  v84 = &a18;
  v85 = 8LL;
  v86 = &a19;
  v87 = 8LL;
  v88 = &a20;
  v89 = 2LL;
  v90 = &a21;
  v92 = &a22;
  v94 = &a23;
  v96 = &a24;
  v98 = &a25;
  v91 = 2LL;
  v93 = 8LL;
  v95 = 8LL;
  v97 = 8LL;
  v99 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_SIZE_CHANGE_SUCCEEDED,
           0LL,
           0x17u,
           (PEVENT_DATA_DESCRIPTOR)v48);
}
