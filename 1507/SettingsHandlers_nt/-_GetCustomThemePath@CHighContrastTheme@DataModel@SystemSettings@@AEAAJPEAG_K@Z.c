/*
 * XREFs of ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18002D7B0
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180028AAC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800290F8 (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002CF6C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
        SystemSettings::DataModel::CHighContrastTheme *this,
        unsigned __int16 *a2)
{
  __int64 result; // rax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0LL, 0LL, a2, 260);
  if ( (int)result >= 0 )
    return StringCchCatW(a2, 260LL, (size_t *)L"\\Microsoft\\Windows\\Themes");
  return result;
}
