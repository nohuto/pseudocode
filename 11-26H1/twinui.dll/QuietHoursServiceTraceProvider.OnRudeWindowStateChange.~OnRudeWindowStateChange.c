/*
 * XREFs of ??1OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAA@XZ
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall QuietHoursServiceTraceProvider::OnRudeWindowStateChange::~OnRudeWindowStateChange(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
