/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer @ 0x14002E42C
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzpqss_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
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
        char a19,
        const char *a20,
        const char *a21)
{
  const wchar_t *v22; // rdx
  __int64 v23; // rcx
  int v25; // r8d
  __int64 v26; // rax
  int v27; // eax
  const wchar_t *v28; // rax
  __int64 v29; // rdx
  int v30; // edx
  const wchar_t *v31; // rax
  __int64 v32; // rdx
  int v33; // edx
  const wchar_t *v34; // rax
  __int64 v35; // rdx
  int v36; // edx
  const wchar_t *v37; // rax
  __int64 v38; // rdx
  int v39; // edx
  const wchar_t *v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  const wchar_t *v43; // rdx
  bool v44; // zf
  __int64 v45; // rax
  int v46; // r8d
  const char *v47; // rax
  __int64 v48; // rdx
  int v49; // edx
  const char *v50; // rax
  bool v51; // zf
  __int64 v53; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v54[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+68h] [rbp-98h]
  const wchar_t *v59; // [rsp+70h] [rbp-90h]
  int v60; // [rsp+78h] [rbp-88h]
  int v61; // [rsp+7Ch] [rbp-84h]
  char *v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h]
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
  const wchar_t *v76; // [rsp+D0h] [rbp-30h]
  int v77; // [rsp+D8h] [rbp-28h]
  int v78; // [rsp+DCh] [rbp-24h]
  char *v79; // [rsp+E0h] [rbp-20h]
  __int64 v80; // [rsp+E8h] [rbp-18h]
  __int64 v81; // [rsp+F0h] [rbp-10h]
  __int64 v82; // [rsp+F8h] [rbp-8h]
  char *v83; // [rsp+100h] [rbp+0h]
  __int64 v84; // [rsp+108h] [rbp+8h]
  char *v85; // [rsp+110h] [rbp+10h]
  __int64 v86; // [rsp+118h] [rbp+18h]
  const wchar_t *v87; // [rsp+120h] [rbp+20h]
  int v88; // [rsp+128h] [rbp+28h]
  int v89; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v90; // [rsp+130h] [rbp+30h]
  __int64 v91; // [rsp+138h] [rbp+38h]
  char *v92; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+148h] [rbp+48h]
  const char *v94; // [rsp+150h] [rbp+50h]
  int v95; // [rsp+158h] [rbp+58h]
  int v96; // [rsp+15Ch] [rbp+5Ch]
  const char *v97; // [rsp+160h] [rbp+60h]
  int v98; // [rsp+168h] [rbp+68h]
  int v99; // [rsp+16Ch] [rbp+6Ch]

  v53 = 0LL;
  v22 = a6;
  v23 = -1LL;
  v55 = a4;
  v56 = 16LL;
  v25 = 10;
  v57 = a5;
  v58 = 8LL;
  if ( a6 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( a6[v26] );
    v27 = 2 * v26 + 2;
  }
  else
  {
    v27 = 10;
  }
  v60 = v27;
  v61 = 0;
  v62 = &a7;
  v28 = a8;
  if ( !a6 )
    v22 = L"NULL";
  v63 = 4LL;
  v59 = v22;
  if ( a8 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a8[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v30 = 10;
  }
  v65 = v30;
  v66 = 0;
  if ( !a8 )
    v28 = L"NULL";
  v64 = v28;
  v31 = a9;
  if ( a9 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a9[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v33 = 10;
  }
  v68 = v33;
  v69 = 0;
  if ( !a9 )
    v31 = L"NULL";
  v67 = v31;
  v34 = a10;
  if ( a10 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a10[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v36 = 10;
  }
  v71 = v36;
  v72 = 0;
  if ( !a10 )
    v34 = L"NULL";
  v70 = v34;
  v37 = a11;
  if ( a11 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a11[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v74 = v39;
  v40 = a12;
  if ( !a11 )
    v37 = L"NULL";
  v75 = 0;
  v73 = v37;
  if ( a12 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( a12[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v42 = 10;
  }
  v77 = v42;
  v78 = 0;
  v79 = &a13;
  if ( !a12 )
    v40 = L"NULL";
  v81 = a14;
  v76 = v40;
  v43 = a17;
  v83 = &a15;
  v85 = &a16;
  v80 = 4LL;
  v82 = 16LL;
  v84 = 4LL;
  v86 = 4LL;
  v44 = a17 == 0LL;
  if ( a17 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( a17[v45] );
    v25 = 2 * v45 + 2;
    v44 = a17 == 0LL;
  }
  v88 = v25;
  v90 = &v53;
  if ( v44 )
    v43 = L"NULL";
  v87 = v43;
  v92 = &a19;
  v46 = 5;
  v47 = a20;
  v89 = 0;
  v91 = 8LL;
  v93 = 4LL;
  if ( a20 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( a20[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v49 = 5;
  }
  v95 = v49;
  v96 = 0;
  if ( !a20 )
    v47 = "NULL";
  v94 = v47;
  v50 = a21;
  v51 = a21 == 0LL;
  if ( a21 )
  {
    do
      ++v23;
    while ( a21[v23] );
    v46 = v23 + 1;
    v51 = a21 == 0LL;
  }
  if ( v51 )
    v50 = "NULL";
  v98 = v46;
  v97 = v50;
  v99 = 0;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 0x13u, (PEVENT_DATA_DESCRIPTOR)v54);
}
