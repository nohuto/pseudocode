/*
 * XREFs of ??1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CA7C
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037CDF0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _MsaWindowManagerImpl::ActivateAnnotationWindow_::_1_::dtor$0 @ 0x18037D07F (_MsaWindowManagerImpl--ActivateAnnotationWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::~ActivateAnnotationWindowActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
