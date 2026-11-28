/*
 * XREFs of ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18043F714
 * Callers:
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$0 @ 0x18043FDB8 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::PersistLastLocation::~PersistLastLocation(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
