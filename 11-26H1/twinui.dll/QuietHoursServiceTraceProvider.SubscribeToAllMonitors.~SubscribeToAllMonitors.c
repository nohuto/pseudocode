/*
 * XREFs of ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ
 * Callees:
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall QuietHoursServiceTraceProvider::SubscribeToAllMonitors::~SubscribeToAllMonitors(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
