/*
 * XREFs of Template_zqqz @ 0x1805A4F44
 * Callers:
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4368 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        int a4,
        char a5,
        const wchar_t *a6)
{
  __int64 v6; // rcx
  int v8; // r9d
  __int64 v9; // rax
  int v10; // edx
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  bool v13; // zf
  const wchar_t *v15; // [rsp+20h] [rbp-50h] BYREF
  int v16; // [rsp+28h] [rbp-48h]
  int v17; // [rsp+2Ch] [rbp-44h]
  int *v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  char *v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  const wchar_t *v22; // [rsp+50h] [rbp-20h]
  int v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+5Ch] [rbp-14h]
  int v25; // [rsp+98h] [rbp+28h] BYREF

  v25 = a4;
  v6 = -1LL;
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
  if ( a3 )
    v12 = a3;
  v15 = v12;
  v18 = &v25;
  v20 = &a5;
  v19 = 4LL;
  v21 = 4LL;
  v13 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v8 = 2 * v6 + 2;
    v13 = a6 == 0LL;
  }
  if ( !v13 )
    v11 = a6;
  v23 = v8;
  v22 = v11;
  v24 = 0;
  return EtwEventWrite(Microsoft_Windows_Shell_CoreHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)&v15);
}
