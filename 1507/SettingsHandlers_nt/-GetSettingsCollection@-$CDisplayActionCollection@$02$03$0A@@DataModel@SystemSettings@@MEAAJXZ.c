/*
 * XREFs of ?GetSettingsCollection@?$CDisplayActionCollection@$02$03$0A@@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BBF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18001F250 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayPageActionHandler@DataModel@SystemSettings@@@12@AEBW4DisplayPageActionId@DataModel@SystemSettings@@@Z @ 0x1800B5434 (--$Make@VCDisplayPageActionHandler@DataModel@SystemSettings@@AEBW4DisplayPageActionId@23@@Detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayActionCollection<3,4,0>::GetSettingsCollection(__int64 a1)
{
  char *v2; // rdi
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h]
  _DWORD v13[3]; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+44h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v12 = -2LL;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*(_DWORD **)(a1 + 184));
  v13[0] = 3;
  v13[1] = 4;
  v13[2] = 0;
  v2 = (char *)v13;
  while ( 1 )
  {
    v11 = *(_DWORD *)v2;
    if ( !v11 )
      goto LABEL_7;
    Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayPageActionHandler,enum SystemSettings::DataModel::DisplayPageActionId const &>(
      &v10,
      &v11);
    if ( !v10 )
      break;
    v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
           *(_QWORD *)(a1 + 184),
           0,
           v10,
           1);
    v4 = v3;
    if ( v3 < 0 )
    {
      v6 = (unsigned int)v3;
      v7 = 626LL;
      goto LABEL_11;
    }
    v5 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
LABEL_7:
    v2 += 4;
    if ( v2 == &v14 )
      return 0LL;
  }
  v4 = -2147024882;
  v6 = 2147942414LL;
  v7 = 625LL;
LABEL_11:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)v6);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
