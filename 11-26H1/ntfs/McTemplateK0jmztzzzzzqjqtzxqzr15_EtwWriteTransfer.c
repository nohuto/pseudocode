/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqzr15_EtwWriteTransfer @ 0x140043A50
 * Callers:
 *     NtfsLockSystemFilePages @ 0x1400C4AD8 (NtfsLockSystemFilePages.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqzr15_EtwWriteTransfer(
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
        __int64 a20)
{
  __int64 v20; // rcx
  const wchar_t *v22; // rax
  int v23; // edx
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
  const wchar_t *v35; // rax
  __int64 v36; // r8
  int v37; // r8d
  const wchar_t *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const wchar_t *v41; // rax
  bool v42; // zf
  _BYTE v44[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  const wchar_t *v49; // [rsp+60h] [rbp-A0h]
  int v50; // [rsp+68h] [rbp-98h]
  int v51; // [rsp+6Ch] [rbp-94h]
  char *v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  const wchar_t *v54; // [rsp+80h] [rbp-80h]
  int v55; // [rsp+88h] [rbp-78h]
  int v56; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+98h] [rbp-68h]
  int v59; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+ACh] [rbp-54h]
  const wchar_t *v63; // [rsp+B0h] [rbp-50h]
  int v64; // [rsp+B8h] [rbp-48h]
  int v65; // [rsp+BCh] [rbp-44h]
  const wchar_t *v66; // [rsp+C0h] [rbp-40h]
  int v67; // [rsp+C8h] [rbp-38h]
  int v68; // [rsp+CCh] [rbp-34h]
  char *v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  __int64 v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  char *v73; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  char *v75; // [rsp+100h] [rbp+0h]
  __int64 v76; // [rsp+108h] [rbp+8h]
  const wchar_t *v77; // [rsp+110h] [rbp+10h]
  int v78; // [rsp+118h] [rbp+18h]
  int v79; // [rsp+11Ch] [rbp+1Ch]
  char *v80; // [rsp+120h] [rbp+20h]
  __int64 v81; // [rsp+128h] [rbp+28h]
  int *v82; // [rsp+130h] [rbp+30h]
  __int64 v83; // [rsp+138h] [rbp+38h]
  __int64 v84; // [rsp+140h] [rbp+40h]
  int v85; // [rsp+148h] [rbp+48h]
  int v86; // [rsp+14Ch] [rbp+4Ch]

  v20 = -1LL;
  v45 = a4;
  v47 = a5;
  v22 = a6;
  v46 = 16LL;
  v48 = 8LL;
  v23 = 10;
  if ( a6 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( a6[v24] );
    v25 = 2 * v24 + 2;
  }
  else
  {
    v25 = 10;
  }
  v50 = v25;
  v51 = 0;
  if ( !a6 )
    v22 = L"NULL";
  v53 = 4LL;
  v49 = v22;
  v52 = &a7;
  v26 = a8;
  if ( a8 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( a8[v27] );
    v28 = 2 * v27 + 2;
  }
  else
  {
    v28 = 10;
  }
  v55 = v28;
  v56 = 0;
  if ( !a8 )
    v26 = L"NULL";
  v54 = v26;
  v29 = a9;
  if ( a9 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( a9[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v31 = 10;
  }
  v58 = v31;
  v59 = 0;
  if ( !a9 )
    v29 = L"NULL";
  v57 = v29;
  v32 = a10;
  if ( a10 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a10[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v34 = 10;
  }
  v61 = v34;
  v62 = 0;
  if ( !a10 )
    v32 = L"NULL";
  v60 = v32;
  v35 = a11;
  if ( a11 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( a11[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v37 = 10;
  }
  v64 = v37;
  v38 = a12;
  if ( !a11 )
    v35 = L"NULL";
  v65 = 0;
  v63 = v35;
  if ( a12 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( a12[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v40 = 10;
  }
  v67 = v40;
  v68 = 0;
  v69 = &a13;
  if ( !a12 )
    v38 = L"NULL";
  v71 = a14;
  v73 = &a15;
  v75 = &a16;
  v41 = a17;
  v66 = v38;
  v70 = 4LL;
  v72 = 16LL;
  v74 = 4LL;
  v76 = 4LL;
  v42 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v20;
    while ( a17[v20] );
    v23 = 2 * v20 + 2;
    v42 = a17 == 0LL;
  }
  if ( v42 )
    v41 = L"NULL";
  v78 = v23;
  v77 = v41;
  v79 = 0;
  v80 = &a18;
  v86 = 0;
  v82 = &a19;
  v84 = a20;
  v81 = 8LL;
  v85 = 2 * a19;
  v83 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_SYSTEM_FILE_PAGES_LOCKED,
           a3,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)v44);
}
