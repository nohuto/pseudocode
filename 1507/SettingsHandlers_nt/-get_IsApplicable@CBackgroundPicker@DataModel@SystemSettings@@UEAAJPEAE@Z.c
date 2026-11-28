/*
 * XREFs of ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B64A0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsApplicable(
        SystemSettings::DataModel::CBackgroundPicker *this,
        bool *a2)
{
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  SHRegGetDWORDW(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
    L"BackgroundType",
    &v4);
  *a2 = v4 == 0;
  return 0LL;
}
