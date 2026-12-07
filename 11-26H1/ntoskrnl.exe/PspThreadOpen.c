/*
 * XREFs of PspThreadOpen
 * Callers:
 *     <none>
 * Callees:
 *     PspIsParentProcess
 *     PsTestProtectedProcessIncompatibility
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall PspThreadOpen(__int64 a1, char a2, __int64 a3, __int64 a4, int *a5)
{
  __int64 v5; // rbx
  bool IsParentProcess; // al
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  int v12; // eax
  char v14; // [rsp+68h] [rbp+20h]

  v5 = *(_QWORD *)(a4 + 544);
  if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
  {
    v14 = Feature_ID51912085__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ID51912085__private_descriptor,
      Feature_ID51912085__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v14, 3, (__int64)&Feature_ID51912085__private_descriptor);
  }
  IsParentProcess = PspIsParentProcess(a3, v5);
  v11 = v10 & 0xFFFFFFFE;
  if ( !IsParentProcess )
  {
    v11 = v10;
  }
  if ( (v11 & *a5) != 0 && PsTestProtectedProcessIncompatibility(a2, a3, *(_QWORD *)(a4 + 544))
    || *(_QWORD *)(a4 + 1648) && !*(_QWORD *)(a3 + 1600) && a2 && (~HIDWORD(xmmword_140F0B200) & *a5) != 0 )
  {
    return 3221225506LL;
  }
  v12 = *a5;
  if ( (*a5 & 0x40) != 0 )
  {
    v12 |= 0x800u;
    *a5 = v12;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v12 |= 0x400u;
    *a5 = v12;
  }
  if ( (v12 & 2) != 0 )
  {
    *a5 = v12 | 0x1000;
  }
  return 0LL;
}
