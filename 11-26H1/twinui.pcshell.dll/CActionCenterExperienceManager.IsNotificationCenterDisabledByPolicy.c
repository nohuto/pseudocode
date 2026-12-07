/*
 * XREFs of ?IsNotificationCenterDisabledByPolicy@CActionCenterExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall CActionCenterExperienceManager::IsNotificationCenterDisabledByPolicy(
        CActionCenterExperienceManager *this)
{
  _BYTE *v2; // rdx
  bool v3; // bl
  int pvData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v6; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v8[528]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v9[528]; // [rsp+280h] [rbp+180h] BYREF

  pcbData = 4;
  pvData = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\Explorer",
          L"DisableNotificationCenter",
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
  {
    return pvData == 1;
  }
  memset_0(v8, 0, 0x208uLL);
  v6 = 520;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\Explorer",
          L"DisableNotificationCenter",
          2u,
          0LL,
          v8,
          &v6) )
  {
    v2 = v8;
LABEL_5:
    std::wstring::wstring((__int64)v7, (__int64)v2);
    v3 = std::wstring::_Equal((__int64)v7, (__int64)L"1");
    std::wstring::_Tidy_deallocate((__int64)v7);
    return v3;
  }
  pvData = 0;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Explorer",
          L"DisableNotificationCenter",
          0x10u,
          0LL,
          &pvData,
          &pcbData) )
  {
    return pvData == 1;
  }
  memset_0(v9, 0, 0x208uLL);
  v6 = 520;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Explorer",
          L"DisableNotificationCenter",
          2u,
          0LL,
          v9,
          &v6) )
  {
    v2 = v9;
    goto LABEL_5;
  }
  return 0;
}
