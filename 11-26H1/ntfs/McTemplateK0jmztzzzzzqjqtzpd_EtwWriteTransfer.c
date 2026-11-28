/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer @ 0x140047C28
 * Callers:
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer(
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
        int a18,
        char a19)
{
  const wchar_t *v19; // rdx
  __int64 v20; // rcx
  int v22; // r8d
  __int64 v23; // rax
  int v24; // eax
  const wchar_t *v25; // rax
  __int64 v26; // rdx
  int v27; // edx
  const wchar_t *v28; // rax
  __int64 v29; // rdx
  int v30; // edx
  const wchar_t *v31; // rax
  __int64 v32; // rdx
  int v33; // edx
  const wchar_t *v34; // rax
  __int64 v35; // rdx
  int v36; // edx
  const wchar_t *v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  const wchar_t *v40; // rax
  bool v41; // zf
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v44[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+58h] [rbp-A8h]
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  const wchar_t *v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+78h] [rbp-88h]
  int v51; // [rsp+7Ch] [rbp-84h]
  char *v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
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
  const wchar_t *v66; // [rsp+D0h] [rbp-30h]
  int v67; // [rsp+D8h] [rbp-28h]
  int v68; // [rsp+DCh] [rbp-24h]
  char *v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  __int64 v71; // [rsp+F0h] [rbp-10h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  char *v73; // [rsp+100h] [rbp+0h]
  __int64 v74; // [rsp+108h] [rbp+8h]
  char *v75; // [rsp+110h] [rbp+10h]
  __int64 v76; // [rsp+118h] [rbp+18h]
  const wchar_t *v77; // [rsp+120h] [rbp+20h]
  int v78; // [rsp+128h] [rbp+28h]
  int v79; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v80; // [rsp+130h] [rbp+30h]
  __int64 v81; // [rsp+138h] [rbp+38h]
  char *v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]

  v19 = a6;
  v20 = -1LL;
  v43 = 0LL;
  v45 = a4;
  v46 = 16LL;
  v22 = 10;
  v47 = a5;
  v48 = 8LL;
  if ( a6 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a6[v23] );
    v24 = 2 * v23 + 2;
  }
  else
  {
    v24 = 10;
  }
  v50 = v24;
  v51 = 0;
  v52 = &a7;
  v25 = a8;
  if ( !a6 )
    v19 = L"NULL";
  v53 = 4LL;
  v49 = v19;
  if ( a8 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( a8[v26] );
    v27 = 2 * v26 + 2;
  }
  else
  {
    v27 = 10;
  }
  v55 = v27;
  v56 = 0;
  if ( !a8 )
    v25 = L"NULL";
  v54 = v25;
  v28 = a9;
  if ( a9 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a9[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v30 = 10;
  }
  v58 = v30;
  v59 = 0;
  if ( !a9 )
    v28 = L"NULL";
  v57 = v28;
  v31 = a10;
  if ( a10 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a10[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v33 = 10;
  }
  v61 = v33;
  v62 = 0;
  if ( !a10 )
    v31 = L"NULL";
  v60 = v31;
  v34 = a11;
  if ( a11 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a11[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v36 = 10;
  }
  v64 = v36;
  v37 = a12;
  if ( !a11 )
    v34 = L"NULL";
  v65 = 0;
  v63 = v34;
  if ( a12 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a12[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v67 = v39;
  v68 = 0;
  v69 = &a13;
  if ( !a12 )
    v37 = L"NULL";
  v71 = a14;
  v73 = &a15;
  v75 = &a16;
  v40 = a17;
  v66 = v37;
  v70 = 4LL;
  v72 = 16LL;
  v74 = 4LL;
  v76 = 4LL;
  v41 = a17 == 0LL;
  if ( a17 )
  {
    do
      ++v20;
    while ( a17[v20] );
    v22 = 2 * v20 + 2;
    v41 = a17 == 0LL;
  }
  if ( v41 )
    v40 = L"NULL";
  v78 = v22;
  v77 = v40;
  v79 = 0;
  v80 = &v43;
  v81 = 8LL;
  v82 = &a19;
  v83 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_DISMOUNT_FAILED,
           a3,
           0x11u,
           (PEVENT_DATA_DESCRIPTOR)v44);
}
