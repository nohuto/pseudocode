/*
 * XREFs of ??1BackTracker@@UEAA@XZ
 * Callers:
 *     ??_EBackTracker@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ
 */

void __fastcall BackTracker::~BackTracker(volatile signed __int32 **this)
{
  wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((BackTracker::ThreadSafeData *)(this + 70));
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(this + 65);
  BackTelemetry::HandlingInvocation::~HandlingInvocation(this + 23);
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll((__int64)(this + 18));
  *((_DWORD *)this + 35) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
