/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18022B4C4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@EEAAXXZ @ 0x180231AE0 (-_Destroy@-$_Ref_count_obj2@VInputDialMenuStateModel@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B534 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B560 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18022B5E4 (--1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18023FAB0 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 168);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity((InputDialMenuStateModel *)((char *)this + 1008));
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity((InputDialMenuStateModel *)((char *)this + 664));
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 536));
  InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo((InputDialMenuStateModel *)((char *)this + 408));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)this + 392);
  AppCustomizedMenuMap::~AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 24));
  std::_Ptr_base<InputDialMenuStateModel>::_Decwref((__int64)this);
}
