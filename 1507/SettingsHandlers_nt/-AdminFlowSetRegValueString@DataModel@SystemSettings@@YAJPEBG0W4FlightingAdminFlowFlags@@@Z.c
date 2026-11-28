/*
 * XREFs of ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801A01DC
 * Callers:
 *     ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x18019CB80 (-DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A2AD0 (-DoGenericAsyncWork@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801A1B1C (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdminFlowSetRegValueString(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  struct _SHELLEXECUTEINFOW *v7; // rdx
  int v9; // [rsp+28h] [rbp-D8h]
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  const wchar_t *v13; // [rsp+40h] [rbp-C0h]
  const wchar_t *v14; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v15; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v16; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v17[526]; // [rsp+A2h] [rbp-5Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v16 = 0;
  memset_0(v17, 0, 0x206uLL);
  v9 = a3;
  v6 = StringCchPrintfW(&v16, 260LL, L"%ws %ws %d", a1, a2, v9);
  if ( v6 < 0 )
    goto LABEL_3;
  v10 = 112;
  memset_0(&v11, 0, 0x6CuLL);
  v11 = 512;
  v13 = L"runas";
  v12 = 0LL;
  v14 = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v15 = &v16;
  v6 = SystemSettings::DataModel::ShellExecuteExWaitHr((SystemSettings::DataModel *)&v10, v7);
  if ( v6 < 0 )
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1003LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
