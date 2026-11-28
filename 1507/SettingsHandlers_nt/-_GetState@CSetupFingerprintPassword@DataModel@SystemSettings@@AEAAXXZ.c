/*
 * XREFs of ?_GetState@CSetupFingerprintPassword@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D0D5C
 * Callers:
 *     ?Invoke@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C60A0 (-Invoke@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2630 (-get_Description@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D3DF0 (-get_IsApplicable@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4950 (-get_IsEnabled@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D5150 (-get_IsSetByGroupPolicy@CSetupFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?set_DescriptionByResourceId@?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801D54A0 (-set_DescriptionByResourceId@-$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@Dat.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CSetupFingerprintPassword::_GetState(
        SystemSettings::DataModel::CSetupFingerprintPassword *this)
{
  HRESULT v2; // ebx
  _DWORD *v3; // rbp
  int v4; // ecx
  char v5; // al
  __int64 v6; // rcx
  wchar_t *v7; // rdx
  int v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 224) )
  {
    *(_WORD *)((char *)this + 225) = 1;
    *((_BYTE *)this + 227) = 1;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = CoCreateInstance(&CLSID_FingerprintSettingsHandler, 0LL, 1u, &GUID_349939ac_c9dd_4d96_a299_c019379de564, &ppv);
    if ( v2 >= 0 )
    {
      v3 = (_DWORD *)((char *)this + 228);
      v2 = (*(__int64 (__fastcall **)(LPVOID, int *, int *, char *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &v8,
             &v9,
             (char *)this + 228);
      if ( v2 >= 0 )
      {
        v4 = v8;
        *((_BYTE *)this + 227) = v8 == 0;
        LOBYTE(v4) = v4 != 2;
        *((_BYTE *)this + 225) = v4;
        *((_BYTE *)this + 226) = v9 != 0;
        v5 = (_BYTE)v4 && *v3;
        v6 = *((_QWORD *)this + 29);
        if ( *(_BYTE *)(v6 + 192) != v5 )
        {
          *(_BYTE *)(v6 + 192) = v5;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v6, (const WCHAR *)L"IsApplicable");
        }
        v7 = L"SystemSettings_Remove";
        if ( *v3 != 1 )
          v7 = L"SystemSettings_RemoveAll";
        SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::set_DescriptionByResourceId(
          *((SystemSettings::DataModel::CSettingBase **)this + 29),
          (SystemSettings::DataModel *)v7);
      }
    }
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( byte_180375255 )
      *((_BYTE *)this + 227) = 0;
    if ( v2 >= 0 )
      *((_BYTE *)this + 224) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
