/*
 * XREFs of ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x180146BBC
 * Callers:
 *     RunInstallUninstallStubs @ 0x180146080 (RunInstallUninstallStubs.c)
 *     ?ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A1EA0 (-ResolveStoreCategories@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?IsAuditMode@@YA_NXZ @ 0x180146D48 (-IsAuditMode@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall LogonOptimizationPermitted(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  __int64 v6; // r9
  int *v7; // rcx
  unsigned int v8; // eax
  _DWORD v10[4]; // [rsp+30h] [rbp-69h] BYREF
  int v11; // [rsp+40h] [rbp-59h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-51h]
  int v13; // [rsp+50h] [rbp-49h]
  const wchar_t *v14; // [rsp+58h] [rbp-41h]
  int v15; // [rsp+60h] [rbp-39h]
  const wchar_t *v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+70h] [rbp-29h]
  const wchar_t *v18; // [rsp+78h] [rbp-21h]
  int v19; // [rsp+80h] [rbp-19h]
  const wchar_t *v20; // [rsp+88h] [rbp-11h]
  int v21; // [rsp+90h] [rbp-9h]
  const wchar_t *v22; // [rsp+98h] [rbp-1h]
  int v23; // [rsp+A0h] [rbp+7h]
  const wchar_t *v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+B0h] [rbp+17h]
  const wchar_t *v26; // [rsp+B8h] [rbp+1Fh]
  int v27; // [rsp+C0h] [rbp+27h]
  const wchar_t *v28; // [rsp+C8h] [rbp+2Fh]
  int v29; // [rsp+D0h] [rbp+37h]
  const wchar_t *v30; // [rsp+D8h] [rbp+3Fh]

  v5 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\AllUserInstallAgent",
               L"StagingInProgress",
               a4,
               v10) < 0
     || !v10[0])
    && !IsAuditMode() )
  {
    v11 = 1;
    v12 = L"DisableAppInstallsOnFirstLogon";
    v7 = &v11;
    v13 = 2;
    v14 = L"DisableUpgradeCleanup";
    v16 = L"DisableResolveStoreCategories";
    v18 = L"NoWaitOnRoamingPayloads";
    v20 = L"ActiveSetupDisabled";
    v22 = L"ActiveSetupTaskOverride";
    v24 = L"AsyncRunOnce";
    v26 = L"EarlyAppResolverStart";
    v28 = L"AsyncUpdatePCSettings";
    v30 = L"MachineOobeUpdates";
    v8 = 0;
    v15 = 4;
    v17 = 8;
    v19 = 16;
    v21 = 32;
    v23 = 64;
    v25 = 128;
    v27 = 256;
    v29 = 512;
    while ( *v7 != a1 )
    {
      ++v8;
      v7 += 4;
      if ( v8 >= 0xA )
        return v5;
    }
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (&v12)[2 * (int)v8],
                v6,
                v10) >= 0
      && v10[0] )
    {
      return 1;
    }
  }
  return v5;
}
