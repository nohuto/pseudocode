/*
 * XREFs of Template_zqqzq @ 0x1805A5BF4
 * Callers:
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqzq(__int64 a1, __int64 a2, const wchar_t *a3, int a4, char a5, const wchar_t *a6, char a7)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // r9d
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  bool v13; // zf
  const wchar_t *v15; // [rsp+20h] [rbp-60h] BYREF
  int v16; // [rsp+28h] [rbp-58h]
  int v17; // [rsp+2Ch] [rbp-54h]
  int *v18; // [rsp+30h] [rbp-50h]
  __int64 v19; // [rsp+38h] [rbp-48h]
  char *v20; // [rsp+40h] [rbp-40h]
  __int64 v21; // [rsp+48h] [rbp-38h]
  const wchar_t *v22; // [rsp+50h] [rbp-30h]
  int v23; // [rsp+58h] [rbp-28h]
  int v24; // [rsp+5Ch] [rbp-24h]
  char *v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+A8h] [rbp+28h] BYREF

  v27 = a4;
  v7 = -1LL;
  v8 = 10;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v16 = v10;
  v11 = L"NULL";
  v17 = 0;
  v12 = L"NULL";
  v19 = 4LL;
  if ( a3 )
    v12 = a3;
  v21 = 4LL;
  v15 = v12;
  v18 = &v27;
  v20 = &a5;
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v13 = a6 == 0LL;
  }
  if ( !v13 )
    v11 = a6;
  v23 = v8;
  v22 = v11;
  v25 = &a7;
  v24 = 0;
  v26 = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_RegistryPackageChangeListener_AppStateChange_Info,
           5u,
           (PEVENT_DATA_DESCRIPTOR)&v15);
}
