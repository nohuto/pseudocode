/*
 * XREFs of IopAddBugcheckDirectedTransitionTriageData
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriagePowerIrps
 *     IopAddBugcheckTriagePowerIrpWorkers
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageWorkQueue
 *     IopIsAddressRangeValid
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall IopAddBugcheckDirectedTransitionTriageData(__int64 MaxDataSize, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  SIZE_T v6; // r9
  __int64 v7; // rcx
  char v9; // [rsp+40h] [rbp+18h]

  v4 = -1073741823;
  if ( (Feature_Bugcheck0x9FDirectedTransitionDump__private_featureState & 0x10) == 0 )
  {
    v9 = Feature_Bugcheck0x9FDirectedTransitionDump__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_Bugcheck0x9FDirectedTransitionDump__private_descriptor,
      Feature_Bugcheck0x9FDirectedTransitionDump__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v9,
      3,
      (__int64)&Feature_Bugcheck0x9FDirectedTransitionDump__private_descriptor);
  }
  IopAddBugcheckTriageDevice(MaxDataSize);
  if ( IopIsAddressRangeValid(a2, 72LL) && *(_WORD *)a2 == 0x8005 )
  {
    IoAddTriageDumpDataBlock(a2, (PVOID)0x48, v5, v6);
    IopAddBugcheckTriagePowerIrps(*(_QWORD ***)(a2 + 8));
    IopAddBugcheckTriagePowerIrpWorkers(*(_QWORD ***)(a2 + 16));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(a2 + 24));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(a2 + 32));
    v7 = *(_QWORD *)(a2 + 56);
    if ( v7 )
    {
      IopAddBugcheckTriageThread(v7);
    }
    return 0;
  }
  return v4;
}
