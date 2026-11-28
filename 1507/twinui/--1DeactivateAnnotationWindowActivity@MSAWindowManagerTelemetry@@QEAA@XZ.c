/*
 * XREFs of ??1DeactivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CAA8
 * Callers:
 *     _MsaWindowManagerImpl::DeactivateAnnotationWindow_::_1_::dtor$1 @ 0x18037D179 (_MsaWindowManagerImpl--DeactivateAnnotationWindow_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::~DeactivateAnnotationWindowActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MSAWindowManagerTelemetry::DeactivateAnnotationWindowActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
