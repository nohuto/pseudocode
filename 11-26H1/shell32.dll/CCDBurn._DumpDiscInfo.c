/*
 * XREFs of ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z
 * Callers:
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     SHELL32_CDBurn_OnEject
 * Callees:
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z
 *     __security_check_cookie
 *     WPP_SF_S
 */

__int64 __fastcall CCDBurn::_DumpDiscInfo(const unsigned __int16 *a1)
{
  int CachedMediaInfoKeyPath; // ebx
  LSTATUS v3; // eax
  WCHAR pszSubKey[264]; // [rsp+20h] [rbp-228h] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a1, pszSubKey);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    v3 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
    CachedMediaInfoKeyPath = v3;
    if ( v3 > 0 )
    {
      CachedMediaInfoKeyPath = (unsigned __int16)v3 | 0x80070000;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a1);
  }
  return (unsigned int)CachedMediaInfoKeyPath;
}
