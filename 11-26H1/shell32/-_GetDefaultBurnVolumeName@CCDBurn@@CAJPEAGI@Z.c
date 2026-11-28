/*
 * XREFs of ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x1802CAE1C
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1802C2390 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z @ 0x1802C3E60 (-HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1802CCF14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z @ 0x1802CD004 (-_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetDefaultBurnVolumeName(unsigned __int16 *pvData)
{
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  *pvData = 0;
  v2 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"CD Recorder Drive",
           0LL,
           pvData,
           &pcbData);
    v2 = v3;
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  return v2;
}
