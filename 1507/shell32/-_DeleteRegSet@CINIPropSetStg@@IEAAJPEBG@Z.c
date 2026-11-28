/*
 * XREFs of ?_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z @ 0x18030A4A8
 * Callers:
 *     ?Delete@CINIPropSetStg@@UEAAJAEBU_GUID@@@Z @ 0x1803097C0 (-Delete@CINIPropSetStg@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x18030A11C (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropSetStg::_DeleteRegSet(CINIPropSetStg *this, const unsigned __int16 *a2)
{
  int IniPropSettingsFromReg; // ebx
  HKEY v4; // rcx
  DWORD v5; // esi
  DWORD i; // edx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v10[200]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v11[216]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR Name[16]; // [rsp+1F0h] [rbp+F0h] BYREF

  IniPropSettingsFromReg = 0;
  v4 = (HKEY)*((_QWORD *)this + 5);
  if ( v4 && !RegOpenKeyExW(v4, a2, 0, 0x20019u, &hKey) )
  {
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      cchName = 15;
      if ( RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      IniPropSettingsFromReg = ReadIniPropSettingsFromReg(hKey, Name, (struct INIPROPSETTINGS *)v10);
      if ( IniPropSettingsFromReg >= 0 )
        IniPropSettingsFromReg = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, _QWORD))(**((_QWORD **)this + 7) + 80LL))(
                                   *((_QWORD *)this + 7),
                                   v10,
                                   v11,
                                   1LL,
                                   0LL);
      ++v5;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)IniPropSettingsFromReg;
}
