/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxzqxxxxxx_EtwWriteTransfer @ 0x14002DAB4
 * Callers:
 *     NtfsIoPerfWriteVcbSummaryToEventLog @ 0x1400BB2FC (NtfsIoPerfWriteVcbSummaryToEventLog.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxzqxxxxxx_EtwWriteTransfer(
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
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26)
{
  __int64 v26; // rcx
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
  __int64 v47; // r8
  int v48; // r8d
  const wchar_t *v49; // rax
  bool v50; // zf
  _BYTE v52[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h]
  const wchar_t *v57; // [rsp+60h] [rbp-A0h]
  int v58; // [rsp+68h] [rbp-98h]
  int v59; // [rsp+6Ch] [rbp-94h]
  char *v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  const wchar_t *v62; // [rsp+80h] [rbp-80h]
  int v63; // [rsp+88h] [rbp-78h]
  int v64; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+98h] [rbp-68h]
  int v67; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A8h] [rbp-58h]
  int v70; // [rsp+ACh] [rbp-54h]
  const wchar_t *v71; // [rsp+B0h] [rbp-50h]
  int v72; // [rsp+B8h] [rbp-48h]
  int v73; // [rsp+BCh] [rbp-44h]
  const wchar_t *v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C8h] [rbp-38h]
  int v76; // [rsp+CCh] [rbp-34h]
  char *v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int64 v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  char *v81; // [rsp+F0h] [rbp-10h]
  __int64 v82; // [rsp+F8h] [rbp-8h]
  char *v83; // [rsp+100h] [rbp+0h]
  __int64 v84; // [rsp+108h] [rbp+8h]
  const wchar_t *v85; // [rsp+110h] [rbp+10h]
  int v86; // [rsp+118h] [rbp+18h]
  int v87; // [rsp+11Ch] [rbp+1Ch]
  char *v88; // [rsp+120h] [rbp+20h]
  __int64 v89; // [rsp+128h] [rbp+28h]
  const wchar_t *v90; // [rsp+130h] [rbp+30h]
  int v91; // [rsp+138h] [rbp+38h]
  int v92; // [rsp+13Ch] [rbp+3Ch]
  char *v93; // [rsp+140h] [rbp+40h]
  __int64 v94; // [rsp+148h] [rbp+48h]
  char *v95; // [rsp+150h] [rbp+50h]
  __int64 v96; // [rsp+158h] [rbp+58h]
  char *v97; // [rsp+160h] [rbp+60h]
  __int64 v98; // [rsp+168h] [rbp+68h]
  char *v99; // [rsp+170h] [rbp+70h]
  __int64 v100; // [rsp+178h] [rbp+78h]
  char *v101; // [rsp+180h] [rbp+80h]
  __int64 v102; // [rsp+188h] [rbp+88h]
  char *v103; // [rsp+190h] [rbp+90h]
  __int64 v104; // [rsp+198h] [rbp+98h]
  char *v105; // [rsp+1A0h] [rbp+A0h]
  __int64 v106; // [rsp+1A8h] [rbp+A8h]

  v26 = -1LL;
  v53 = a4;
  v55 = a5;
  v27 = a6;
  v54 = 16LL;
  v56 = 8LL;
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
  v58 = v30;
  v59 = 0;
  if ( !a6 )
    v27 = L"NULL";
  v61 = 4LL;
  v57 = v27;
  v60 = &a7;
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
  v63 = v33;
  v64 = 0;
  if ( !a8 )
    v31 = L"NULL";
  v62 = v31;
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
  v66 = v36;
  v67 = 0;
  if ( !a9 )
    v34 = L"NULL";
  v65 = v34;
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
  v69 = v39;
  v70 = 0;
  if ( !a10 )
    v37 = L"NULL";
  v68 = v37;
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
  v72 = v42;
  v73 = 0;
  if ( !a11 )
    v40 = L"NULL";
  v71 = v40;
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
  v75 = v45;
  v76 = 0;
  if ( !a12 )
    v43 = L"NULL";
  v78 = 4LL;
  v74 = v43;
  v77 = &a13;
  v79 = a14;
  v81 = &a15;
  v83 = &a16;
  v46 = a17;
  v80 = 16LL;
  v82 = 4LL;
  v84 = 4LL;
  if ( a17 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( a17[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v48 = 10;
  }
  v86 = v48;
  v87 = 0;
  if ( !a17 )
    v46 = L"NULL";
  v89 = 8LL;
  v85 = v46;
  v88 = &a18;
  v49 = a19;
  v50 = a19 == 0LL;
  if ( a19 )
  {
    do
      ++v26;
    while ( a19[v26] );
    v28 = 2 * v26 + 2;
    v50 = a19 == 0LL;
  }
  if ( v50 )
    v49 = L"NULL";
  v91 = v28;
  v90 = v49;
  v92 = 0;
  v93 = &a20;
  v94 = 4LL;
  v95 = &a21;
  v96 = 8LL;
  v97 = &a22;
  v98 = 8LL;
  v99 = &a23;
  v101 = &a24;
  v103 = &a25;
  v105 = &a26;
  v100 = 8LL;
  v102 = 8LL;
  v104 = 8LL;
  v106 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VCB_LOCK_SUMMARY,
           0LL,
           0x18u,
           (PEVENT_DATA_DESCRIPTOR)v52);
}
