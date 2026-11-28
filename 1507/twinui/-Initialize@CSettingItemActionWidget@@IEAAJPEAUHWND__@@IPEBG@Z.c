/*
 * XREFs of ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1805A1000
 * Callers:
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1805A0F10 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$Initialize@V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@CActionWidget@@IEAAJPEBG0V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@Z @ 0x1805A0E00 (--$Initialize@V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@CActionWidget@@IEAAJPEBG0V_lambda_88a.c)
 */

__int64 __fastcall CSettingItemActionWidget::Initialize(
        CSettingItemActionWidget *this,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *v10[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    v10,
    L"%s%u",
    L"eApplicationCommandButton",
    (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = CActionWidget::Initialize<_lambda_88a6977712dec9da7c3c3192d16fd94b_>(
                  (__int64)this,
                  (__int64)a4,
                  (__int64)v10[0],
                  &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)a2;
}
