/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@VNil@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800118F8
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180011830 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801E0FB0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Mi.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022BC10 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@A.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803AFCB0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCContactFieldFactory@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803CB880 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCContactFieldFactory@@$0A@@WRL@Micr.c)
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F8F80 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateMan.c)
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F9040 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNi.c)
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCFolderPicker@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F9100 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCFolderPicker@@VNil@.c)
 *     ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F91C0 (--$CreateActivationFactory@V-$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNi.c)
 *     ?QueryInterface@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040A840 (-QueryInterface@-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@U.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1804FE6D0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::Nil>,0,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9

  if ( !InlineIsEqualGUID(a2, &GUID_00000035_0000_0000_c000_000000000046) )
    return 2147500034LL;
  *v2 = v3;
  return 0LL;
}
