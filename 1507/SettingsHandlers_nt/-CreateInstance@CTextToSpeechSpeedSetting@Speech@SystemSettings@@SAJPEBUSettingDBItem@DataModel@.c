/*
 * XREFs of ?CreateInstance@CTextToSpeechSpeedSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800E35C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@12@XZ @ 0x1800E20D4 (--$Make@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CDwordRangeSetting *v5; // rbx
  SystemSettings::DataModel::CDwordRangeSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::Speech::CTextToSpeechSpeedSetting>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 8) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 9) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDwordRangeSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
