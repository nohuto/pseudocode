/*
 * XREFs of ??1?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCBDC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CTargetViewSizePreference_CTargetViewSizePreference_enum_APPLICATION_VIEW_SIZE_PREFERENCE_&___ptr64_IUnknown_____ptr64__::_1_::dtor$0 @ 0x180162688 (_Microsoft--WRL--Details--MakeAndInitialize_CTargetViewSizePreference_CTargetViewSizePreference_.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$3 @ 0x1801628BB (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CTargetViewSizePreference>::~ComPtr<CTargetViewSizePreference>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease(a1);
}
