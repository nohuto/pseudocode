/*
 * XREFs of Template_jzqqzzz @ 0x180589F10
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000F7A0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jzqqzzz(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const wchar_t *a7,
        const wchar_t *a8,
        const wchar_t *a9)
{
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rax
  int v12; // r8d
  const wchar_t *v13; // r10
  const wchar_t *v14; // rax
  __int64 v15; // rax
  int v16; // r8d
  const wchar_t *v17; // rax
  __int64 v18; // rax
  int v19; // r9d
  const wchar_t *v20; // rax
  bool v21; // zf
  _QWORD v23[3]; // [rsp+20h] [rbp-51h] BYREF
  int v24; // [rsp+38h] [rbp-39h]
  int v25; // [rsp+3Ch] [rbp-35h]
  char *v26; // [rsp+40h] [rbp-31h]
  __int64 v27; // [rsp+48h] [rbp-29h]
  char *v28; // [rsp+50h] [rbp-21h]
  __int64 v29; // [rsp+58h] [rbp-19h]
  const wchar_t *v30; // [rsp+60h] [rbp-11h]
  int v31; // [rsp+68h] [rbp-9h]
  int v32; // [rsp+6Ch] [rbp-5h]
  const wchar_t *v33; // [rsp+70h] [rbp-1h]
  int v34; // [rsp+78h] [rbp+7h]
  int v35; // [rsp+7Ch] [rbp+Bh]
  const wchar_t *v36; // [rsp+80h] [rbp+Fh]
  int v37; // [rsp+88h] [rbp+17h]
  int v38; // [rsp+8Ch] [rbp+1Bh]

  v23[0] = a3;
  v9 = -1LL;
  v23[1] = 16LL;
  v10 = 10;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v24 = v12;
  v13 = L"NULL";
  v25 = 0;
  v14 = L"NULL";
  v27 = 4LL;
  if ( a4 )
    v14 = a4;
  v29 = 4LL;
  v23[2] = v14;
  v26 = &a5;
  v28 = &a6;
  if ( a7 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a7[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10;
  }
  v31 = v16;
  v17 = L"NULL";
  if ( a7 )
    v17 = a7;
  v32 = 0;
  v30 = v17;
  if ( a8 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a8[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v19 = 10;
  }
  v34 = v19;
  v20 = L"NULL";
  v35 = 0;
  if ( a8 )
    v20 = a8;
  v33 = v20;
  v21 = a9 == 0LL;
  if ( a9 )
  {
    do
      ++v9;
    while ( a9[v9] );
    v10 = 2 * v9 + 2;
    v21 = a9 == 0LL;
  }
  if ( !v21 )
    v13 = a9;
  v37 = v10;
  v36 = v13;
  v38 = 0;
  return EventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_SyncIntegration_SyncStatusProvider_ItemSyncStatusChange,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v23);
}
