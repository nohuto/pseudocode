/*
 * XREFs of ??1WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAA@XZ @ 0x18049AF68
 * Callers:
 *     ?_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO@@@Z @ 0x18049C414 (-_OnGetWindowArrangementRects@CShellSnapComponent@@AEAAJPEAUHWND__@@PEAU_WINDOW_ARRANGEMENT_INFO.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::~WindowArrangementMouseProcessingCritical(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementMouseProcessingCritical::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
