/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@EEAAXXZ
 * Callees:
 *     ??1AppCustomizedMenuMap@@QEAA@XZ
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_Decwref@?$_Ptr_base@VInputDialMenuStateModel@@@std@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 168);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((volatile signed __int32 **)this + 126);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((volatile signed __int32 **)this + 83);
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 536));
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 408));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)((char *)this + 392));
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 24));
  std::_Ptr_base<InputDialMenuStateModel>::_Decwref((__int64)this);
}
