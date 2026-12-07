/*
 * XREFs of SepSetSystemPaths
 * Callers:
 *     SepIsMinTCB
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     SepLoadNgenLocations
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SepSetSystemPaths(__int64 a1)
{
  _QWORD *CurrentServerSiloGlobals; // rbp
  __int64 v3; // rdi
  __int64 v4; // r13
  wchar_t *Pool2; // rax
  signed __int64 v6; // rsi
  unsigned int v7; // r15d
  size_t v8; // rdi
  size_t v9; // rbx
  __int64 v10; // rbx
  char v12; // [rsp+78h] [rbp+10h]
  char v13; // [rsp+78h] [rbp+10h]

  SepLoadNgenLocations(a1);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v3 = *((unsigned __int16 *)CurrentServerSiloGlobals + 616);
  if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
  {
    v12 = Feature_ID51912085__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ID51912085__private_descriptor,
      Feature_ID51912085__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v12, 3, (__int64)&Feature_ID51912085__private_descriptor);
  }
  v4 = *((unsigned __int16 *)CurrentServerSiloGlobals + 616);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4 + 2 * v3 + 158, 'csIC');
  v6 = (signed __int64)Pool2;
  if ( Pool2 )
  {
    v8 = v3 + 30;
    v7 = 0;
    RtlStringCbPrintfW(Pool2 + 32, v8, L"\\??\\%ws\\System32\\", CurrentServerSiloGlobals[155]);
    RtlInitUnicodeString((PUNICODE_STRING)v6, (PCWSTR)(v6 + 64));
    v9 = v6 + 2 * (v8 >> 1);
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)(v9 + 64), v8, L"\\??\\%ws\\SysWOW64\\", CurrentServerSiloGlobals[155]);
    RtlInitUnicodeString((PUNICODE_STRING)(v6 + 16), (PCWSTR)(v9 + 64));
    *(_OWORD *)(v6 + 32) = *(_OWORD *)v6;
    *(_WORD *)(v6 + 32) = 12;
    if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
    {
      v13 = Feature_ID51912085__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_ID51912085__private_descriptor,
        Feature_ID51912085__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v13,
        3,
        (__int64)&Feature_ID51912085__private_descriptor);
    }
    v10 = v6 + 2 * (v8 >> 1) + 2 * (v8 >> 1);
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)(v10 + 64), v4 + 34, L"\\??\\%ws\\SystemApps\\", CurrentServerSiloGlobals[155]);
    RtlInitUnicodeString((PUNICODE_STRING)(v6 + 48), (PCWSTR)(v10 + 64));
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v6, 0LL) )
    {
      ExFreePoolWithTag((PVOID)v6, 'csIC');
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
