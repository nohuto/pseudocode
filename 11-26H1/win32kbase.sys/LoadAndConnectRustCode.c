/*
 * XREFs of ?LoadAndConnectRustCode@@YAJXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?InitializeAndLoadBaseRustExports@@YA?AVLOGGED_NTSTATUS@@PEAPEAUBaseRustExportsStorage@@@Z
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 LoadAndConnectRustCode(void)
{
  int v1; // ebx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)PsGetCurrentProcessSessionId() )
  {
    return 0LL;
  }
  v2 = (unsigned int)Feature_Rust_GDI_REGION__private_featureState;
  if ( (Feature_Rust_GDI_REGION__private_featureState & 0x10) == 0 )
  {
    LODWORD(v2) = Feature_Rust_GDI_REGION__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Rust_GDI_REGION__private_descriptor,
      Feature_Rust_GDI_REGION__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v2,
      3,
      (__int64)&Feature_Rust_GDI_REGION__private_descriptor);
  }
  v1 = *InitializeAndLoadBaseRustExports((int *)&v2, qword_1402ACAF0);
  InitializeSListHead(&unk_1402ACB00);
  if ( v1 >= 0 )
  {
    qword_1402ACAE8 = qword_1402ACAF0;
  }
  return (unsigned int)v1;
}
