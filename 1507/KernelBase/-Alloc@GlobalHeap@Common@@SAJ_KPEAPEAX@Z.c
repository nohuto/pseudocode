/*
 * XREFs of ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180002D08 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x180003264 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002CC80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800309A4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180031654 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1800317FC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180032174 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18003EFA8 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18003FCB4 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x1800409E0 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800B1B70 (-EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800B6BDC (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800B7558 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800B76E4 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800B7C40 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     sub_1800B812C @ 0x1800B812C (sub_1800B812C.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800B8310 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180032C80 (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 */

__int64 __fastcall Common::GlobalHeap::Alloc(ReservedForLocalUse *a1, void **a2)
{
  void *Heap; // rax
  SIZE_T v4; // r8
  PVOID v5; // rax

  Heap = ReservedForLocalUse::GetHeap(a1);
  v5 = RtlAllocateHeap(Heap, 0, v4);
  if ( !v5 )
    return 2147942414LL;
  *a2 = v5;
  return 0LL;
}
