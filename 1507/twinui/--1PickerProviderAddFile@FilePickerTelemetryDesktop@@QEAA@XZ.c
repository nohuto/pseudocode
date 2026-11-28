/*
 * XREFs of ??1PickerProviderAddFile@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803E871C
 * Callers:
 *     _CFileOpenPickerUIBase::AddFile_::_1_::dtor$1 @ 0x1803E90FB (_CFileOpenPickerUIBase--AddFile_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::PickerProviderAddFile::~PickerProviderAddFile(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::PickerProviderAddFile::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
