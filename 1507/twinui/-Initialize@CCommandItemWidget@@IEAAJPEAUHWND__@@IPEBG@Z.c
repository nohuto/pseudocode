/*
 * XREFs of ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x180469110
 * Callers:
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180468FF0 (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$Initialize@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@Z @ 0x180468ED0 (--$Initialize@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_d.c)
 */

__int64 __fastcall CCommandItemWidget::Initialize(
        CCommandItemWidget *this,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *v10[4]; // [rsp+40h] [rbp-28h] BYREF

  memset(v10, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    v10,
    L"%s%u",
    L"eApplicationAccountCommandLink",
    (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = CCommandWidget::Initialize<_lambda_d10a2903c0b00ef38e563a9b5c2784a9_>(
                  (__int64)this,
                  a3,
                  (__int64)a4,
                  (__int64)v10[0],
                  &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)a2;
}
