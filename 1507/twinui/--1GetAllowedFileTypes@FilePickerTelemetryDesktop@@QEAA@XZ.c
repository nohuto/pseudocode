/*
 * XREFs of ??1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803E86F0
 * Callers:
 *     _CFileOpenPickerUIBase::get_AllowedFileTypes_::_1_::dtor$0 @ 0x1803EB098 (_CFileOpenPickerUIBase--get_AllowedFileTypes_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::GetAllowedFileTypes::~GetAllowedFileTypes(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::GetAllowedFileTypes::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
