/*
 * XREFs of ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803EE080
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803EDC20 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$3 @ 0x1803EDE3E (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$3.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$6 @ 0x1803EDE74 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$6.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$7 @ 0x1803EDE80 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$7.c)
 *     ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x1803EE300 (--_ECTargetFileRequest@@UEAAPEAXI@Z.c)
 *     _CTargetFileRequest::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1803EE38C (_CTargetFileRequest--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
