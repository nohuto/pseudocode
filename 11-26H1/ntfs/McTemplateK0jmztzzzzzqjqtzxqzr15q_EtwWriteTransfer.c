/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqzr15q_EtwWriteTransfer @ 0x140043D18
 * Callers:
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqzr15q_EtwWriteTransfer(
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
        char a21)
{
  __int64 v21; // rcx
  const wchar_t *v23; // rax
  int v24; // edx
  __int64 v25; // r8
  int v26; // r8d
  const wchar_t *v27; // rax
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
  bool v43; // zf
  _BYTE v45[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+48h] [rbp-B8h]
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  const wchar_t *v50; // [rsp+60h] [rbp-A0h]
  int v51; // [rsp+68h] [rbp-98h]
  int v52; // [rsp+6Ch] [rbp-94h]
  char *v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h]
  const wchar_t *v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+88h] [rbp-78h]
  int v57; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v58; // [rsp+90h] [rbp-70h]
  int v59; // [rsp+98h] [rbp-68h]
  int v60; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v61; // [rsp+A0h] [rbp-60h]
  int v62; // [rsp+A8h] [rbp-58h]
  int v63; // [rsp+ACh] [rbp-54h]
  const wchar_t *v64; // [rsp+B0h] [rbp-50h]
  int v65; // [rsp+B8h] [rbp-48h]
  int v66; // [rsp+BCh] [rbp-44h]
  const wchar_t *v67; // [rsp+C0h] [rbp-40h]
  int v68; // [rsp+C8h] [rbp-38h]
  int v69; // [rsp+CCh] [rbp-34h]
  char *v70; // [rsp+D0h] [rbp-30h]
  __int64 v71; // [rsp+D8h] [rbp-28h]
  __int64 v72; // [rsp+E0h] [rbp-20h]
  __int64 v73; // [rsp+E8h] [rbp-18h]
  char *v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  char *v76; // [rsp+100h] [rbp+0h]
  __int64 v77; // [rsp+108h] [rbp+8h]
  const wchar_t *v78; // [rsp+110h] [rbp+10h]
  int v79; // [rsp+118h] [rbp+18h]
  int v80; // [rsp+11Ch] [rbp+1Ch]
  char *v81; // [rsp+120h] [rbp+20h]
  __int64 v82; // [rsp+128h] [rbp+28h]
  int *v83; // [rsp+130h] [rbp+30h]
  __int64 v84; // [rsp+138h] [rbp+38h]
  __int64 v85; // [rsp+140h] [rbp+40h]
  int v86; // [rsp+148h] [rbp+48h]
  int v87; // [rsp+14Ch] [rbp+4Ch]
  char *v88; // [rsp+150h] [rbp+50h]
  __int64 v89; // [rsp+158h] [rbp+58h]

  v21 = -1LL;
  v46 = a4;
  v48 = a5;
  v23 = a6;
  v47 = 16LL;
  v49 = 8LL;
  v24 = 10;
  if ( a6 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( a6[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v26 = 10;
  }
  v51 = v26;
  v52 = 0;
  if ( !a6 )
    v23 = L"NULL";
  v54 = 4LL;
  v50 = v23;
  v53 = &a7;
  v27 = a8;
  if ( a8 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( a8[v28] );
    v29 = 2 * v28 + 2;
  }
  else
  {
    v29 = 10;
  }
  v56 = v29;
  v57 = 0;
  if ( !a8 )
    v27 = L"NULL";
  v55 = v27;
  v30 = a9;
  if ( a9 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a9[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v32 = 10;
  }
  v59 = v32;
  v60 = 0;
  if ( !a9 )
    v30 = L"NULL";
  v58 = v30;
  v33 = a10;
  if ( a10 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( a10[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v35 = 10;
  }
  v62 = v35;
  v63 = 0;
  if ( !a10 )
    v33 = L"NULL";
  v61 = v33;
  v36 = a11;
  if ( a11 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( a11[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v38 = 10;
  }
  v65 = v38;
  v66 = 0;
  if ( !a11 )
    v36 = L"NULL";
  v64 = v36;
  v39 = a12;
  if ( a12 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( a12[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v68 = v41;
  v69 = 0;
  if ( !a12 )
    v39 = L"NULL";
  v71 = 4LL;
  v67 = v39;
  v70 = &a13;
  v72 = a14;
  v74 = &a15;
  v76 = &a16;
  v42 = a17;
  v73 = 16LL;
  v75 = 4LL;
  v77 = 4LL;
  v43 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v21;
    while ( a17[v21] );
    v24 = 2 * v21 + 2;
    v43 = a17 == 0LL;
  }
  if ( v43 )
    v42 = L"NULL";
  v79 = v24;
  v78 = v42;
  v80 = 0;
  v81 = &a18;
  v87 = 0;
  v83 = &a19;
  v85 = a20;
  v82 = 8LL;
  v86 = 2 * a19;
  v88 = &a21;
  v84 = 4LL;
  v89 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_SYSTEM_FILE_PAGES_UNLOCKED,
           a3,
           0x13u,
           (PEVENT_DATA_DESCRIPTOR)v45);
}
