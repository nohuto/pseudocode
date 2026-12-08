/*
 * XREFs of ?IsControlCenterDisabledByPolicy@CControlCenterExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall CControlCenterExperienceManager::IsControlCenterDisabledByPolicy(CControlCenterExperienceManager *this)
{
  BOOL v1; // eax
  bool v2; // bl
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v6; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v8[528]; // [rsp+70h] [rbp-90h] BYREF

  pvData = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Policies\\Microsoft\\Windows\\Explorer",
         L"DisableControlCenter",
         0x10u,
         0LL,
         &pvData,
         &pcbData) )
  {
    memset_0(v8, 0, 0x208uLL);
    v6 = 520;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Policies\\Microsoft\\Windows\\Explorer",
           L"DisableControlCenter",
           2u,
           0LL,
           v8,
           &v6) )
    {
      LOBYTE(v1) = 0;
    }
    else
    {
      std::wstring::wstring((__int64)v7, (__int64)v8);
      v2 = std::wstring::_Equal((__int64)v7, (__int64)L"1");
      std::wstring::_Tidy_deallocate((__int64)v7);
      LOBYTE(v1) = v2;
    }
  }
  else
  {
    return pvData == 1;
  }
  return v1;
}
