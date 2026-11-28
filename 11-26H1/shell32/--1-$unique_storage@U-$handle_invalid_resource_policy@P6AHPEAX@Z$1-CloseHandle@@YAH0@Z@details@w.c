/*
 * XREFs of ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D53EC
 * Callers:
 *     ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x1800FF7E8 (-EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D53E0 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x1801E2460 (-IsHotPluggable@@YA_NPEBG@Z.c)
 *     TranscodeCache::TryRead @ 0x18022FA64 (TranscodeCache--TryRead.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180233AD0 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180243E14 (-_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x18026FFE0 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     TranscodeCache::Write @ 0x18027E834 (TranscodeCache--Write.c)
 *     ?IsUserAdminMember@@YA_NXZ @ 0x1802E6F2C (-IsUserAdminMember@@YA_NXZ.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18031B840 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x180548160 (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x180579994 (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x180579A88 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  char *v1; // rcx
  int result; // eax

  v1 = (char *)*a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
