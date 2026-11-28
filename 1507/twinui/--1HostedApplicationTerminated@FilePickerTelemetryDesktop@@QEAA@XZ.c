/*
 * XREFs of ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1803D8C90
 * Callers:
 *     _CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor$1 @ 0x1803DD8E7 (_CAppInstanceView--OnHostedApplicationTerminated_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::HostedApplicationTerminated::~HostedApplicationTerminated(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
