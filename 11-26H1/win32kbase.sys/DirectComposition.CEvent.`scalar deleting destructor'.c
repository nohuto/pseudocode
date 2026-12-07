/*
 * XREFs of ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 * Callers:
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     ??1CBatchDeferralMarshaler@DirectComposition@@MEAA@XZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 *     ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 *     ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     ?ShouldDeferUntilEventsSignaled@CBatch@DirectComposition@@AEAA_NXZ
 *     ?VisualCaptureBits@CApplicationChannel@DirectComposition@@QEAAJIHHIIW4DXGI_FORMAT@@PEAX1@Z
 * Callees:
 *     ??1CEvent@DirectComposition@@QEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CEvent *__fastcall DirectComposition::CEvent::`scalar deleting destructor'(
        DirectComposition::CEvent *Buffer)
{
  DirectComposition::CEvent::~CEvent(Buffer);
  GreDeleteFastMutex((char *)Buffer);
  return Buffer;
}
