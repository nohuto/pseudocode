/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer @ 0x14005502C
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer(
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
        const char *a18,
        char a19,
        char a20)
{
  const wchar_t *v20; // rdx
  __int64 v21; // rcx
  int v23; // r8d
  __int64 v24; // rax
  int v25; // eax
  const wchar_t *v26; // rax
  __int64 v27; // rdx
  int v28; // edx
  const wchar_t *v29; // rax
  __int64 v30; // rdx
  int v31; // edx
  const wchar_t *v32; // rax
  __int64 v33; // rdx
  int v34; // edx
  const wchar_t *v35; // rax
  __int64 v36; // rdx
  int v37; // edx
  const wchar_t *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const wchar_t *v41; // rdx
  bool v42; // zf
  __int64 v43; // rax
  const char *v44; // rax
  int v45; // ecx
  _BYTE v47[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  const wchar_t *v52; // [rsp+60h] [rbp-A0h]
  int v53; // [rsp+68h] [rbp-98h]
  int v54; // [rsp+6Ch] [rbp-94h]
  char *v55; // [rsp+70h] [rbp-90h]
  __int64 v56; // [rsp+78h] [rbp-88h]
  const wchar_t *v57; // [rsp+80h] [rbp-80h]
  int v58; // [rsp+88h] [rbp-78h]
  int v59; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v60; // [rsp+90h] [rbp-70h]
  int v61; // [rsp+98h] [rbp-68h]
  int v62; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+A8h] [rbp-58h]
  int v65; // [rsp+ACh] [rbp-54h]
  const wchar_t *v66; // [rsp+B0h] [rbp-50h]
  int v67; // [rsp+B8h] [rbp-48h]
  int v68; // [rsp+BCh] [rbp-44h]
  const wchar_t *v69; // [rsp+C0h] [rbp-40h]
  int v70; // [rsp+C8h] [rbp-38h]
  int v71; // [rsp+CCh] [rbp-34h]
  char *v72; // [rsp+D0h] [rbp-30h]
  __int64 v73; // [rsp+D8h] [rbp-28h]
  __int64 v74; // [rsp+E0h] [rbp-20h]
  __int64 v75; // [rsp+E8h] [rbp-18h]
  char *v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h]
  char *v78; // [rsp+100h] [rbp+0h]
  __int64 v79; // [rsp+108h] [rbp+8h]
  const wchar_t *v80; // [rsp+110h] [rbp+10h]
  int v81; // [rsp+118h] [rbp+18h]
  int v82; // [rsp+11Ch] [rbp+1Ch]
  const char *v83; // [rsp+120h] [rbp+20h]
  int v84; // [rsp+128h] [rbp+28h]
  int v85; // [rsp+12Ch] [rbp+2Ch]
  char *v86; // [rsp+130h] [rbp+30h]
  __int64 v87; // [rsp+138h] [rbp+38h]
  char *v88; // [rsp+140h] [rbp+40h]
  __int64 v89; // [rsp+148h] [rbp+48h]

  v20 = a6;
  v21 = -1LL;
  v48 = a4;
  v49 = 16LL;
  v50 = a5;
  v51 = 8LL;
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
  v53 = v25;
  v54 = 0;
  v55 = &a7;
  v26 = a8;
  if ( !a6 )
    v20 = L"NULL";
  v56 = 4LL;
  v52 = v20;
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
  v58 = v28;
  v59 = 0;
  if ( !a8 )
    v26 = L"NULL";
  v57 = v26;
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
  v61 = v31;
  v62 = 0;
  if ( !a9 )
    v29 = L"NULL";
  v60 = v29;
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
  v64 = v34;
  v65 = 0;
  if ( !a10 )
    v32 = L"NULL";
  v63 = v32;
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
  v67 = v37;
  v38 = a12;
  if ( !a11 )
    v35 = L"NULL";
  v68 = 0;
  v66 = v35;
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
  v70 = v40;
  v71 = 0;
  v72 = &a13;
  if ( !a12 )
    v38 = L"NULL";
  v74 = a14;
  v69 = v38;
  v41 = a17;
  v76 = &a15;
  v78 = &a16;
  v73 = 4LL;
  v75 = 16LL;
  v77 = 4LL;
  v79 = 4LL;
  v42 = a17 == 0LL;
  if ( a17 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( a17[v43] );
    v23 = 2 * v43 + 2;
    v42 = a17 == 0LL;
  }
  v44 = a18;
  if ( v42 )
    v41 = L"NULL";
  v80 = v41;
  v81 = v23;
  v82 = 0;
  if ( a18 )
  {
    do
      ++v21;
    while ( a18[v21] );
    v45 = v21 + 1;
  }
  else
  {
    v45 = 5;
  }
  v84 = v45;
  v85 = 0;
  if ( !a18 )
    v44 = "NULL";
  v87 = 8LL;
  v83 = v44;
  v89 = 8LL;
  v86 = &a19;
  v88 = &a20;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_USN_JOURNAL_DELETED,
           a3,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)v47);
}
