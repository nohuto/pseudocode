/*
 * XREFs of ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE228
 * Callers:
 *     ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE3B0 (-GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CBAE8 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z @ 0x1800DDEF8 (-CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::GetNamedValue(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HMODULE Library; // rbx
  const char *v6; // r9
  unsigned int v7; // edi
  int cy; // edi
  int SystemMetrics; // eax
  HANDLE ImageW; // rax
  int UInt64; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E2450, (const unsigned __int16 *)a3) )
  {
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x22u);
    if ( !Library )
      return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                             retaddr,
                             (void *)0x7B,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
                             v6);
    cy = GetSystemMetrics(50);
    SystemMetrics = GetSystemMetrics(49);
    ImageW = LoadImageW(Library, (LPCWSTR)*((unsigned __int16 *)this + 18), 1u, SystemMetrics, cy, 0);
    *((_QWORD *)this + 8) = ImageW;
    UInt64 = SystemSettings::DataModel::PropValueHelper::CreateUInt64((__int64)ImageW, a3);
    v7 = UInt64;
    if ( UInt64 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        126LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)UInt64);
      FreeLibrary(Library);
      return v7;
    }
    FreeLibrary(Library);
  }
  return 0LL;
}
