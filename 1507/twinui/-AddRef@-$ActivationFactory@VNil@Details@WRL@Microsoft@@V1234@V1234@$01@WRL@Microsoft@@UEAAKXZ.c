/*
 * XREFs of ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UEAAKXZ @ 0x180025280
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180011830 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$AsIID@V?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KAJPEAV?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@23@AEBU_GUID@@PEAPEAX@Z @ 0x1800252E0 (--$AsIID@V-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@-$Run.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@12@@Z @ 0x1801E13E4 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsof.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@$0A@@12@@Z @ 0x18022BD60 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VContactUIHelper@Internal@Contacts@Applica.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCContactPicker@@$0A@@12@@Z @ 0x1803B29C0 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCContactPicker@@$0A@@WRL@Microsoft@@V123@.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCContactFieldFactory@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VCContactFieldFactory@@$0A@@12@@Z @ 0x1803CBA5C (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCContactFieldFactory@@$0A@@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@12@@Z @ 0x1804FE770 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VModalWindowExperienceOptions@@$0A@@WRL@Mi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  __int64 v3; // r10
  unsigned int v4; // esi

  v2 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = v2;
  if ( (*(_BYTE *)(v3 + 32) & 4) == 0 && v2 == 2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v4;
}
