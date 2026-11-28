/*
 * XREFs of ?AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801A00CC
 * Callers:
 *     ?SetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801A1A60 (-SetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801A1B1C (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdminFlowSetRegValueDWord(__int64 a1, int a2)
{
  int v3; // ebx
  struct _SHELLEXECUTEINFOW *v4; // rdx
  int v6; // [rsp+20h] [rbp-E0h]
  int v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  const wchar_t *v11; // [rsp+40h] [rbp-C0h]
  const wchar_t *v12; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v13; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v14; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v15[526]; // [rsp+A2h] [rbp-5Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v14 = 0;
  memset_0(v15, 0, 0x206uLL);
  v7 = 2;
  v6 = a2;
  v3 = StringCchPrintfW(&v14, 260LL, L"%ws %u %d", L"SetFlightsEnableConfigExp", v6, v7);
  if ( v3 < 0 )
    goto LABEL_3;
  v8 = 112;
  memset_0(&v9, 0, 0x6CuLL);
  v9 = 512;
  v11 = L"runas";
  v10 = 0LL;
  v12 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v13 = &v14;
  v3 = SystemSettings::DataModel::ShellExecuteExWaitHr((SystemSettings::DataModel *)&v8, v4);
  if ( v3 < 0 )
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1020LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
