/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer @ 0x14004CF64
 * Callers:
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzp_EtwWriteTransfer(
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
        const wchar_t *a17)
{
  const wchar_t *v17; // rdx
  __int64 v18; // rcx
  int v20; // r8d
  __int64 v21; // rax
  int v22; // eax
  const wchar_t *v23; // rax
  __int64 v24; // rdx
  int v25; // edx
  const wchar_t *v26; // rax
  __int64 v27; // rdx
  int v28; // edx
  const wchar_t *v29; // rax
  __int64 v30; // rdx
  int v31; // edx
  const wchar_t *v32; // rax
  __int64 v33; // rdx
  int v34; // edx
  const wchar_t *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  const wchar_t *v38; // rax
  bool v39; // zf
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v42[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  const wchar_t *v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  char *v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  const wchar_t *v52; // [rsp+90h] [rbp-70h]
  int v53; // [rsp+98h] [rbp-68h]
  int v54; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v55; // [rsp+A0h] [rbp-60h]
  int v56; // [rsp+A8h] [rbp-58h]
  int v57; // [rsp+ACh] [rbp-54h]
  const wchar_t *v58; // [rsp+B0h] [rbp-50h]
  int v59; // [rsp+B8h] [rbp-48h]
  int v60; // [rsp+BCh] [rbp-44h]
  const wchar_t *v61; // [rsp+C0h] [rbp-40h]
  int v62; // [rsp+C8h] [rbp-38h]
  int v63; // [rsp+CCh] [rbp-34h]
  const wchar_t *v64; // [rsp+D0h] [rbp-30h]
  int v65; // [rsp+D8h] [rbp-28h]
  int v66; // [rsp+DCh] [rbp-24h]
  char *v67; // [rsp+E0h] [rbp-20h]
  __int64 v68; // [rsp+E8h] [rbp-18h]
  __int64 v69; // [rsp+F0h] [rbp-10h]
  __int64 v70; // [rsp+F8h] [rbp-8h]
  char *v71; // [rsp+100h] [rbp+0h]
  __int64 v72; // [rsp+108h] [rbp+8h]
  char *v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h]
  const wchar_t *v75; // [rsp+120h] [rbp+20h]
  int v76; // [rsp+128h] [rbp+28h]
  int v77; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v78; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+138h] [rbp+38h]

  v17 = a6;
  v18 = -1LL;
  v41 = 0LL;
  v43 = a4;
  v44 = 16LL;
  v20 = 10;
  v45 = a5;
  v46 = 8LL;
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
  v48 = v22;
  v49 = 0;
  v50 = &a7;
  v23 = a8;
  if ( !a6 )
    v17 = L"NULL";
  v51 = 4LL;
  v47 = v17;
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
  v53 = v25;
  v54 = 0;
  if ( !a8 )
    v23 = L"NULL";
  v52 = v23;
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
  v56 = v28;
  v57 = 0;
  if ( !a9 )
    v26 = L"NULL";
  v55 = v26;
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
  v59 = v31;
  v60 = 0;
  if ( !a10 )
    v29 = L"NULL";
  v58 = v29;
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
  v62 = v34;
  v35 = a12;
  if ( !a11 )
    v32 = L"NULL";
  v63 = 0;
  v61 = v32;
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
  v65 = v37;
  v66 = 0;
  v67 = &a13;
  if ( !a12 )
    v35 = L"NULL";
  v69 = a14;
  v71 = &a15;
  v73 = &a16;
  v38 = a17;
  v64 = v35;
  v68 = 4LL;
  v70 = 16LL;
  v72 = 4LL;
  v74 = 4LL;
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
  v76 = v20;
  v75 = v38;
  v77 = 0;
  v78 = &v41;
  v79 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_SURPRISE_REMOVE_WITH_DAX_MAPPING,
           a3,
           0x10u,
           (PEVENT_DATA_DESCRIPTOR)v42);
}
