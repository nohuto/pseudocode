/*
 * XREFs of ??1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180423778
 * Callers:
 *     _CFilePickerController::v_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18042F2CD (_CFilePickerController--v_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::~PerformPostPickerTasks(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PerformPostPickerTasks::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
