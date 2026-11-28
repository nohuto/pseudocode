/*
 * XREFs of ?DoGenericAsyncWork@CAddExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E1420
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800413A0 (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall SystemSettings::DataModel::CAddExclusion::DoGenericAsyncWork(
        SystemSettings::DataModel::CAddExclusion *this)
{
  int v2; // eax
  __int64 v3; // rdx
  struct _SHELLEXECUTEINFOW *v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int *v8; // [rsp+20h] [rbp-E0h] BYREF
  SHELLEXECUTEINFOW v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v10[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v2 = StringCchPrintfW(v10, 260LL, L"Exclusion Add %d", *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) & 0xF);
  if ( v2 < 0 )
  {
    v3 = 207LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_8;
  }
  v9.cbSize = 112;
  memset_0(&v9.fMask, 0, 0x6CuLL);
  v9.fMask = 512;
  v9.lpVerb = (LPCWSTR)L"runas";
  v9.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  v9.lpParameters = (LPCWSTR)v10;
  v9.hwnd = (HWND)*((_QWORD *)this + 28);
  v2 = SystemSettings::DataModel::ShellExecuteExWait(&v9, v4);
  if ( v2 < 0 )
  {
    v3 = 210LL;
    goto LABEL_5;
  }
  if ( (int)RoInitialize(1LL) >= 0 )
  {
    v8 = (unsigned int *)(*((_QWORD *)this + 8) + 16LL);
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&qword_1803754F8,
      &v8);
    RoUninitialize(v6, v5, v7);
  }
LABEL_8:
  *((_QWORD *)this + 28) = 0LL;
}
