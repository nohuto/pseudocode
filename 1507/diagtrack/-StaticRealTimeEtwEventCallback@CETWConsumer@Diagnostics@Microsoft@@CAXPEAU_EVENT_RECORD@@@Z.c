/*
 * XREFs of ?StaticRealTimeEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18008C1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::CETWConsumer **a1)
{
  Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 1);
}
