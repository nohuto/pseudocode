/*
 * XREFs of ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18002D5A0
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A540 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800297CC (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18002DBE4 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CHighContrastTheme::_CanApply(LPCWCH *this)
{
  bool IsModified; // bl
  SystemSettings::DataModel::CHighContrastHelper *v3; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this);
  if ( !IsModified )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v3, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      IsModified = CompareStringOrdinal(this[29], -1, StringRawBuffer, -1, 1) != 2;
    }
    WindowsDeleteString(string);
  }
  return IsModified;
}
