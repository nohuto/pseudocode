/*
 * XREFs of ?on_result@_tip_SearchFullActivationTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callers:
 *     ?on_result@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$UndockedSearchExperienceManager_ShowResult@AEA_NPEBGAEAW4FullActivationTestSource@@AEBIAEBG@UndockedSearchExperienceManagerTIPTelemetry@@SAXAEA_N$$QEAPEBGAEAW4FullActivationTestSource@@AEBIAEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?SearchActivationTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBGEH_N1111AEBU_GUID@@@Z
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 */

void __fastcall _tip_SearchFullActivationTest::on_result(
        _tip_SearchFullActivationTest *this,
        const struct TipReportingInfo *a2)
{
  char IsEnabled; // al
  char v5; // r14
  char v6; // dl
  char v7; // r8
  char v8; // r9
  char v9; // r10
  char v10; // r11
  char v11; // bl
  char v12; // di
  const unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  const struct _GUID *v15; // rdx
  char v16; // r12
  char v17[8]; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v18; // [rsp+68h] [rbp-18h] BYREF
  char v19; // [rsp+70h] [rbp-10h]
  char v20; // [rsp+71h] [rbp-Fh]
  char v21; // [rsp+72h] [rbp-Eh]
  char v22; // [rsp+73h] [rbp-Dh]
  char v23; // [rsp+74h] [rbp-Ch]
  char v24; // [rsp+75h] [rbp-Bh]
  char v25; // [rsp+76h] [rbp-Ah]
  char v26; // [rsp+77h] [rbp-9h]
  struct winrt::impl::shared_hstring_header *v27; // [rsp+78h] [rbp-8h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  v5 = 0;
  v6 = *((_BYTE *)a2 + 29);
  v7 = *((_BYTE *)a2 + 30);
  v8 = *((_BYTE *)a2 + 31);
  v9 = *((_BYTE *)a2 + 32);
  v10 = *((_BYTE *)a2 + 33);
  v11 = *((_BYTE *)a2 + 34);
  v12 = *((_BYTE *)a2 + 35);
  v19 = *((_BYTE *)a2 + 28);
  v20 = v6;
  v21 = v7;
  v22 = v8;
  v23 = v9;
  v24 = v10;
  v25 = v11;
  v26 = v12;
  v18 = *(const WCHAR **)((char *)a2 + 20);
  if ( IsEnabled )
  {
    winrt::to_hstring(&v27, (unsigned int *)&v18);
    v13 = winrt::hstring::c_str((winrt::hstring *)&v27);
    LOBYTE(v14) = *((_BYTE *)a2 + 40);
    UndockedSearchExperienceManagerTIPTelemetry::SearchActivationTestResult(
      v14,
      *((_WORD *)a2 + 21),
      *((_DWORD *)a2 + 25),
      v13,
      *((_BYTE *)this + 16),
      *((_DWORD *)this + 19),
      *((_BYTE *)this + 84),
      *((_BYTE *)this + 37),
      *((_BYTE *)this + 85),
      *((_BYTE *)this + 86),
      *((_BYTE *)this + 87),
      v15);
  }
  else
  {
    v16 = *((_BYTE *)a2 + 40);
    winrt::to_hstring(&v27, (unsigned int *)&v18);
    if ( v16 == 1 || v16 == 2 )
    {
      v5 = 1;
    }
    v17[0] = v5;
    v18 = winrt::hstring::c_str((winrt::hstring *)&v27);
    UndockedSearchExperienceManagerTIPTelemetry::UndockedSearchExperienceManager_ShowResult<bool &,unsigned short const *,enum FullActivationTestSource &,unsigned int const &,unsigned short const &>(
      v17,
      &v18,
      (int *)this + 4,
      (int *)a2 + 25,
      (unsigned __int16 *)a2 + 21);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
}
