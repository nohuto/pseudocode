/*
 * XREFs of ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC
 * Callers:
 *     ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180328520 (-GetBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1 @ 0x180328E30 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_ResumeCoro$1.c)
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z @ 0x180329A74 (-GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x180329D68 (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032ABD0 (-GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Da.c)
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032AEC4 (-GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18032B4AC (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Data@.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180347BEC (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180348654 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty @ 0x180348B10 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetHeroAltProperty.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty @ 0x180348BE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetHeroImageProperty.c)
 *     ?GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180348CDC (-GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@D.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180349168 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateGuidedTourStepObject.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v6 = *a3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 64))(v3, v6, &v11);
  winrt::check_hresult((int *)&v12, v7, (__int64)&v9);
  *a2 = v11;
  return a2;
}
