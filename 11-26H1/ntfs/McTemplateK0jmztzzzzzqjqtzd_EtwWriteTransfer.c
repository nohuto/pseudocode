/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzd_EtwWriteTransfer @ 0x14004A674
 * Callers:
 *     NtfsSendLogEvent @ 0x140267D50 (NtfsSendLogEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzd_EtwWriteTransfer(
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
        char a18)
{
  __int64 v18; // rcx
  const wchar_t *v19; // rax
  int v20; // edx
  __int64 v21; // r8
  int v22; // r8d
  const wchar_t *v23; // rax
  __int64 v24; // r8
  int v25; // r8d
  const wchar_t *v26; // rax
  __int64 v27; // r8
  int v28; // r8d
  const wchar_t *v29; // rax
  __int64 v30; // r8
  int v31; // r8d
  const wchar_t *v32; // rax
  __int64 v33; // r8
  int v34; // r8d
  const wchar_t *v35; // r8
  __int64 v36; // rax
  int v37; // eax
  const wchar_t *v38; // rax
  bool v39; // zf
  _BYTE v41[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C0h]
  __int64 v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  const wchar_t *v46; // [rsp+60h] [rbp-A0h]
  int v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+6Ch] [rbp-94h]
  char *v49; // [rsp+70h] [rbp-90h]
  __int64 v50; // [rsp+78h] [rbp-88h]
  const wchar_t *v51; // [rsp+80h] [rbp-80h]
  int v52; // [rsp+88h] [rbp-78h]
  int v53; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v54; // [rsp+90h] [rbp-70h]
  int v55; // [rsp+98h] [rbp-68h]
  int v56; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v57; // [rsp+A0h] [rbp-60h]
  int v58; // [rsp+A8h] [rbp-58h]
  int v59; // [rsp+ACh] [rbp-54h]
  const wchar_t *v60; // [rsp+B0h] [rbp-50h]
  int v61; // [rsp+B8h] [rbp-48h]
  int v62; // [rsp+BCh] [rbp-44h]
  const wchar_t *v63; // [rsp+C0h] [rbp-40h]
  int v64; // [rsp+C8h] [rbp-38h]
  int v65; // [rsp+CCh] [rbp-34h]
  char *v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int64 v68; // [rsp+E0h] [rbp-20h]
  __int64 v69; // [rsp+E8h] [rbp-18h]
  char *v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h]
  char *v72; // [rsp+100h] [rbp+0h]
  __int64 v73; // [rsp+108h] [rbp+8h]
  const wchar_t *v74; // [rsp+110h] [rbp+10h]
  int v75; // [rsp+118h] [rbp+18h]
  int v76; // [rsp+11Ch] [rbp+1Ch]
  char *v77; // [rsp+120h] [rbp+20h]
  __int64 v78; // [rsp+128h] [rbp+28h]

  v18 = -1LL;
  v42 = a4;
  v44 = a5;
  v19 = a6;
  v43 = 16LL;
  v45 = 8LL;
  v20 = 10;
  if ( a6 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( a6[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v22 = 10;
  }
  v47 = v22;
  v48 = 0;
  if ( !a6 )
    v19 = L"NULL";
  v50 = 4LL;
  v46 = v19;
  v49 = &a7;
  v23 = a8;
  if ( a8 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( a8[v24] );
    v25 = 2 * v24 + 2;
  }
  else
  {
    v25 = 10;
  }
  v52 = v25;
  v53 = 0;
  if ( !a8 )
    v23 = L"NULL";
  v51 = v23;
  v26 = a9;
  if ( a9 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( a9[v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v28 = 10;
  }
  v55 = v28;
  v56 = 0;
  if ( !a9 )
    v26 = L"NULL";
  v54 = v26;
  v29 = a10;
  if ( a10 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( a10[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v31 = 10;
  }
  v58 = v31;
  v59 = 0;
  if ( !a10 )
    v29 = L"NULL";
  v57 = v29;
  v32 = a11;
  if ( a11 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a11[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v34 = 10;
  }
  v61 = v34;
  v35 = a12;
  if ( !a11 )
    v32 = L"NULL";
  v62 = 0;
  v60 = v32;
  if ( a12 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( a12[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v37 = 10;
  }
  v64 = v37;
  v65 = 0;
  v66 = &a13;
  if ( !a12 )
    v35 = L"NULL";
  v68 = a14;
  v70 = &a15;
  v72 = &a16;
  v38 = a17;
  v63 = v35;
  v67 = 4LL;
  v69 = 16LL;
  v71 = 4LL;
  v73 = 4LL;
  v39 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v18;
    while ( a17[v18] );
    v20 = 2 * v18 + 2;
    v39 = a17 == 0LL;
  }
  if ( v39 )
    v38 = L"NULL";
  v75 = v20;
  v74 = v38;
  v76 = 0;
  v77 = &a18;
  v78 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_LOG_FLUSH_FAILED,
           0LL,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v41);
}
