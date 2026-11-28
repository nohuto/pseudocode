/*
 * XREFs of McTemplateU0zzzzzhhhhhh_EventWriteTransfer @ 0x1805C6134
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // ecx
  const wchar_t *v19; // rcx
  __int64 v20; // r8
  int v21; // r8d
  const wchar_t *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  const wchar_t *v25; // rcx
  bool v26; // zf
  _BYTE v28[16]; // [rsp+30h] [rbp-C1h] BYREF
  const wchar_t *v29; // [rsp+40h] [rbp-B1h]
  int v30; // [rsp+48h] [rbp-A9h]
  int v31; // [rsp+4Ch] [rbp-A5h]
  const wchar_t *v32; // [rsp+50h] [rbp-A1h]
  int v33; // [rsp+58h] [rbp-99h]
  int v34; // [rsp+5Ch] [rbp-95h]
  const wchar_t *v35; // [rsp+60h] [rbp-91h]
  int v36; // [rsp+68h] [rbp-89h]
  int v37; // [rsp+6Ch] [rbp-85h]
  const wchar_t *v38; // [rsp+70h] [rbp-81h]
  int v39; // [rsp+78h] [rbp-79h]
  int v40; // [rsp+7Ch] [rbp-75h]
  const wchar_t *v41; // [rsp+80h] [rbp-71h]
  int v42; // [rsp+88h] [rbp-69h]
  int v43; // [rsp+8Ch] [rbp-65h]
  char *v44; // [rsp+90h] [rbp-61h]
  __int64 v45; // [rsp+98h] [rbp-59h]
  char *v46; // [rsp+A0h] [rbp-51h]
  __int64 v47; // [rsp+A8h] [rbp-49h]
  char *v48; // [rsp+B0h] [rbp-41h]
  __int64 v49; // [rsp+B8h] [rbp-39h]
  char *v50; // [rsp+C0h] [rbp-31h]
  __int64 v51; // [rsp+C8h] [rbp-29h]
  char *v52; // [rsp+D0h] [rbp-21h]
  __int64 v53; // [rsp+D8h] [rbp-19h]
  char *v54; // [rsp+E0h] [rbp-11h]
  __int64 v55; // [rsp+E8h] [rbp-9h]

  v13 = -1LL;
  v14 = 10;
  if ( a3 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10;
  }
  v30 = v16;
  v31 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v29 = a3;
  if ( a4 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a4[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10;
  }
  v33 = v18;
  v19 = a5;
  if ( !a4 )
    a4 = L"NULL";
  v34 = 0;
  v32 = a4;
  if ( a5 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( a5[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v21 = 10;
  }
  v36 = v21;
  v37 = 0;
  if ( !a5 )
    v19 = L"NULL";
  v35 = v19;
  v22 = a6;
  if ( a6 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a6[v23] );
    v24 = (unsigned int)(2 * v23 + 2);
  }
  else
  {
    v24 = 10LL;
  }
  v39 = v24;
  v40 = 0;
  if ( !a6 )
    v22 = L"NULL";
  v38 = v22;
  v25 = a7;
  v26 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v13;
    while ( a7[v13] );
    v14 = 2 * v13 + 2;
    v26 = a7 == 0LL;
  }
  v42 = v14;
  v44 = &a8;
  v43 = 0;
  v46 = &a9;
  if ( v26 )
    v25 = L"NULL";
  v41 = v25;
  v48 = &a10;
  v45 = 2LL;
  v50 = &a11;
  v52 = &a12;
  v54 = &a13;
  v47 = 2LL;
  v49 = 2LL;
  v51 = 2LL;
  v53 = 2LL;
  v55 = 2LL;
  return McGenEventWrite_EventWriteTransfer(
           (__int64)v25,
           &AppDefaults_UserChoiceHashMismatch,
           v24,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v28);
}
