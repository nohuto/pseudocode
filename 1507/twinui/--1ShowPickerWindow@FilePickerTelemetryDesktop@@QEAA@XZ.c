/*
 * XREFs of ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803D8CBC
 * Callers:
 *     _CAppInstanceView::CompleteFileUpdate_::_1_::dtor$0 @ 0x1803DA025 (_CAppInstanceView--CompleteFileUpdate_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::ShowPickerWindow::~ShowPickerWindow(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::ShowPickerWindow::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
