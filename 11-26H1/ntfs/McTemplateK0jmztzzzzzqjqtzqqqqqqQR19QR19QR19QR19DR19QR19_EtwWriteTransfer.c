/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzqqqqqqQR19QR19QR19QR19DR19QR19_EtwWriteTransfer @ 0x140050584
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x14025A998 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzqqqqqqQR19QR19QR19QR19DR19QR19_EtwWriteTransfer(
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
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29)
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
  char *v90; // [rsp+130h] [rbp+30h]
  __int64 v91; // [rsp+138h] [rbp+38h]
  char *v92; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+148h] [rbp+48h]
  char *v94; // [rsp+150h] [rbp+50h]
  __int64 v95; // [rsp+158h] [rbp+58h]
  char *v96; // [rsp+160h] [rbp+60h]
  __int64 v97; // [rsp+168h] [rbp+68h]
  int *v98; // [rsp+170h] [rbp+70h]
  __int64 v99; // [rsp+178h] [rbp+78h]
  __int64 v100; // [rsp+180h] [rbp+80h]
  int v101; // [rsp+188h] [rbp+88h]
  int v102; // [rsp+18Ch] [rbp+8Ch]
  __int64 v103; // [rsp+190h] [rbp+90h]
  int v104; // [rsp+198h] [rbp+98h]
  int v105; // [rsp+19Ch] [rbp+9Ch]
  __int64 v106; // [rsp+1A0h] [rbp+A0h]
  int v107; // [rsp+1A8h] [rbp+A8h]
  int v108; // [rsp+1ACh] [rbp+ACh]
  __int64 v109; // [rsp+1B0h] [rbp+B0h]
  int v110; // [rsp+1B8h] [rbp+B8h]
  int v111; // [rsp+1BCh] [rbp+BCh]
  __int64 v112; // [rsp+1C0h] [rbp+C0h]
  int v113; // [rsp+1C8h] [rbp+C8h]
  int v114; // [rsp+1CCh] [rbp+CCh]
  __int64 v115; // [rsp+1D0h] [rbp+D0h]
  int v116; // [rsp+1D8h] [rbp+D8h]
  int v117; // [rsp+1DCh] [rbp+DCh]

  v29 = -1LL;
  v53 = a4;
  v55 = a5;
  v30 = a6;
  v54 = 16LL;
  v56 = 8LL;
  v31 = 10;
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
  v58 = v33;
  v59 = 0;
  if ( !a6 )
    v30 = L"NULL";
  v61 = 4LL;
  v57 = v30;
  v60 = &a7;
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
  v63 = v36;
  v64 = 0;
  if ( !a8 )
    v34 = L"NULL";
  v62 = v34;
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
  v66 = v39;
  v67 = 0;
  if ( !a9 )
    v37 = L"NULL";
  v65 = v37;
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
  v69 = v42;
  v70 = 0;
  if ( !a10 )
    v40 = L"NULL";
  v68 = v40;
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
  v72 = v45;
  v73 = 0;
  if ( !a11 )
    v43 = L"NULL";
  v71 = v43;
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
  v75 = v48;
  v76 = 0;
  if ( !a12 )
    v46 = L"NULL";
  v78 = 4LL;
  v74 = v46;
  v77 = &a13;
  v79 = a14;
  v81 = &a15;
  v83 = &a16;
  v49 = a17;
  v80 = 16LL;
  v82 = 4LL;
  v84 = 4LL;
  v50 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v29;
    while ( a17[v29] );
    v31 = 2 * v29 + 2;
    v50 = a17 == 0LL;
  }
  if ( v50 )
    v49 = L"NULL";
  v86 = v31;
  v85 = v49;
  v87 = 0;
  v88 = &a18;
  v102 = 0;
  v90 = &a19;
  v92 = &a20;
  v94 = &a21;
  v96 = &a22;
  v98 = &a23;
  v100 = a24;
  v105 = 0;
  v108 = 0;
  v111 = 0;
  v114 = 0;
  v103 = a25;
  v106 = a26;
  v109 = a27;
  v112 = a28;
  v115 = a29;
  v101 = 4 * a23;
  v104 = 4 * a23;
  v107 = 4 * a23;
  v110 = 4 * a23;
  v113 = 4 * a23;
  v116 = 4 * a23;
  v117 = 0;
  v89 = 4LL;
  v91 = 4LL;
  v93 = 4LL;
  v95 = 4LL;
  v97 = 4LL;
  v99 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_FAILURE_SUMMARY,
           0LL,
           0x1Bu,
           (PEVENT_DATA_DESCRIPTOR)v52);
}
