/*
 * XREFs of ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18008A1C4
 * Callers:
 *     RunInstallUninstallStubs @ 0x180088EE0 (RunInstallUninstallStubs.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsAuditMode@@YA_NXZ @ 0x1801AB6C0 (-IsAuditMode@@YA_NXZ.c)
 */

char __fastcall LogonOptimizationPermitted(int a1)
{
  char v2; // bl
  unsigned int v3; // ecx
  _DWORD v5[2]; // [rsp+38h] [rbp-49h]
  unsigned __int16 *v6; // [rsp+40h] [rbp-41h]
  int v7; // [rsp+48h] [rbp-39h]
  const wchar_t *v8; // [rsp+50h] [rbp-31h]
  int v9; // [rsp+58h] [rbp-29h]
  const wchar_t *v10; // [rsp+60h] [rbp-21h]
  int v11; // [rsp+68h] [rbp-19h]
  const wchar_t *v12; // [rsp+70h] [rbp-11h]
  int v13; // [rsp+78h] [rbp-9h]
  const wchar_t *v14; // [rsp+80h] [rbp-1h]
  int v15; // [rsp+88h] [rbp+7h]
  const wchar_t *v16; // [rsp+90h] [rbp+Fh]
  int v17; // [rsp+98h] [rbp+17h]
  const wchar_t *v18; // [rsp+A0h] [rbp+1Fh]
  int v19; // [rsp+A8h] [rbp+27h]
  const wchar_t *v20; // [rsp+B0h] [rbp+2Fh]
  int v21; // [rsp+B8h] [rbp+37h]
  const wchar_t *v22; // [rsp+C0h] [rbp+3Fh]
  int v23; // [rsp+C8h] [rbp+47h]
  const wchar_t *v24; // [rsp+D0h] [rbp+4Fh]
  int v25; // [rsp+F0h] [rbp+6Fh] BYREF

  v25 = 0;
  v2 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\AllUserInstallAgent",
               L"StagingInProgress",
               0,
               &v25) < 0
     || !v25)
    && !IsAuditMode() )
  {
    v5[0] = 1;
    v6 = L"DisableAppInstallsOnFirstLogon";
    v3 = 0;
    v7 = 2;
    v8 = L"DisableUpgradeCleanup";
    v10 = L"DisableResolveStoreCategories";
    v12 = L"NoWaitOnRoamingPayloads";
    v14 = L"ActiveSetupDisabled";
    v16 = L"ActiveSetupTaskOverride";
    v18 = L"AsyncRunOnce";
    v20 = L"EarlyAppResolverStart";
    v22 = L"AsyncUpdatePCSettings";
    v24 = L"MachineOobeUpdates";
    v9 = 4;
    v11 = 8;
    v13 = 16;
    v15 = 32;
    v17 = 64;
    v19 = 128;
    v21 = 256;
    v23 = 512;
    while ( v3 < 0xA )
    {
      if ( v5[4 * v3] == a1 )
      {
        v25 = 0;
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                    (&v6)[2 * (int)v3],
                    0,
                    &v25) >= 0
          && v25 )
        {
          return 1;
        }
        return v2;
      }
      ++v3;
    }
  }
  return v2;
}
