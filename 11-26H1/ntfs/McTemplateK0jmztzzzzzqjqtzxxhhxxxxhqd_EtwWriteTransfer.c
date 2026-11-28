/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer @ 0x140048208
 * Callers:
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer(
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
        char a25,
        char a26,
        char a27,
        char a28)
{
  __int64 v28; // rcx
  const wchar_t *v29; // rax
  int v30; // edx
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
  __int64 v46; // r8
  int v47; // r8d
  const wchar_t *v48; // rax
  bool v49; // zf
  _BYTE v51[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  const wchar_t *v56; // [rsp+60h] [rbp-A0h]
  int v57; // [rsp+68h] [rbp-98h]
  int v58; // [rsp+6Ch] [rbp-94h]
  char *v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h]
  const wchar_t *v61; // [rsp+80h] [rbp-80h]
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v67; // [rsp+A0h] [rbp-60h]
  int v68; // [rsp+A8h] [rbp-58h]
  int v69; // [rsp+ACh] [rbp-54h]
  const wchar_t *v70; // [rsp+B0h] [rbp-50h]
  int v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+BCh] [rbp-44h]
  const wchar_t *v73; // [rsp+C0h] [rbp-40h]
  int v74; // [rsp+C8h] [rbp-38h]
  int v75; // [rsp+CCh] [rbp-34h]
  char *v76; // [rsp+D0h] [rbp-30h]
  __int64 v77; // [rsp+D8h] [rbp-28h]
  __int64 v78; // [rsp+E0h] [rbp-20h]
  __int64 v79; // [rsp+E8h] [rbp-18h]
  char *v80; // [rsp+F0h] [rbp-10h]
  __int64 v81; // [rsp+F8h] [rbp-8h]
  char *v82; // [rsp+100h] [rbp+0h]
  __int64 v83; // [rsp+108h] [rbp+8h]
  const wchar_t *v84; // [rsp+110h] [rbp+10h]
  int v85; // [rsp+118h] [rbp+18h]
  int v86; // [rsp+11Ch] [rbp+1Ch]
  char *v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+128h] [rbp+28h]
  char *v89; // [rsp+130h] [rbp+30h]
  __int64 v90; // [rsp+138h] [rbp+38h]
  char *v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  char *v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  char *v95; // [rsp+160h] [rbp+60h]
  __int64 v96; // [rsp+168h] [rbp+68h]
  char *v97; // [rsp+170h] [rbp+70h]
  __int64 v98; // [rsp+178h] [rbp+78h]
  char *v99; // [rsp+180h] [rbp+80h]
  __int64 v100; // [rsp+188h] [rbp+88h]
  char *v101; // [rsp+190h] [rbp+90h]
  __int64 v102; // [rsp+198h] [rbp+98h]
  char *v103; // [rsp+1A0h] [rbp+A0h]
  __int64 v104; // [rsp+1A8h] [rbp+A8h]
  char *v105; // [rsp+1B0h] [rbp+B0h]
  __int64 v106; // [rsp+1B8h] [rbp+B8h]
  char *v107; // [rsp+1C0h] [rbp+C0h]
  __int64 v108; // [rsp+1C8h] [rbp+C8h]

  v28 = -1LL;
  v52 = a4;
  v54 = a5;
  v29 = a6;
  v53 = 16LL;
  v55 = 8LL;
  v30 = 10;
  if ( a6 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a6[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v32 = 10;
  }
  v57 = v32;
  v58 = 0;
  if ( !a6 )
    v29 = L"NULL";
  v60 = 4LL;
  v56 = v29;
  v59 = &a7;
  v33 = a8;
  if ( a8 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( a8[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v35 = 10;
  }
  v62 = v35;
  v63 = 0;
  if ( !a8 )
    v33 = L"NULL";
  v61 = v33;
  v36 = a9;
  if ( a9 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( a9[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v38 = 10;
  }
  v65 = v38;
  v66 = 0;
  if ( !a9 )
    v36 = L"NULL";
  v64 = v36;
  v39 = a10;
  if ( a10 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( a10[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v68 = v41;
  v69 = 0;
  if ( !a10 )
    v39 = L"NULL";
  v67 = v39;
  v42 = a11;
  if ( a11 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( a11[v43] );
    v44 = 2 * v43 + 2;
  }
  else
  {
    v44 = 10;
  }
  v71 = v44;
  v72 = 0;
  if ( !a11 )
    v42 = L"NULL";
  v70 = v42;
  v45 = a12;
  if ( a12 )
  {
    v46 = -1LL;
    do
      ++v46;
    while ( a12[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v47 = 10;
  }
  v74 = v47;
  v75 = 0;
  if ( !a12 )
    v45 = L"NULL";
  v77 = 4LL;
  v73 = v45;
  v76 = &a13;
  v78 = a14;
  v80 = &a15;
  v82 = &a16;
  v48 = a17;
  v79 = 16LL;
  v81 = 4LL;
  v83 = 4LL;
  v49 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v28;
    while ( a17[v28] );
    v30 = 2 * v28 + 2;
    v49 = a17 == 0LL;
  }
  if ( v49 )
    v48 = L"NULL";
  v85 = v30;
  v84 = v48;
  v86 = 0;
  v87 = &a18;
  v88 = 8LL;
  v89 = &a19;
  v90 = 8LL;
  v91 = &a20;
  v92 = 2LL;
  v93 = &a21;
  v95 = &a22;
  v97 = &a23;
  v99 = &a24;
  v101 = &a25;
  v103 = &a26;
  v105 = &a27;
  v107 = &a28;
  v94 = 2LL;
  v96 = 8LL;
  v98 = 8LL;
  v100 = 8LL;
  v102 = 8LL;
  v104 = 2LL;
  v106 = 4LL;
  v108 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_SIZE_CHANGE_FAILED,
           0LL,
           0x1Au,
           (PEVENT_DATA_DESCRIPTOR)v51);
}
