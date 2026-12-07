/*
 * XREFs of ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     SynthesizeTouchInputContainer
 */

__int64 __fastcall CHidInput::OnTouchSynthesizeNotification(struct RIMCOMPLETEFRAME **this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  void **v5; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v5, "OnTouchSynthesizeNotification", 0LL);
  SynthesizeTouchInputContainer(this[178], v2);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v5, v3);
  return 0LL;
}
