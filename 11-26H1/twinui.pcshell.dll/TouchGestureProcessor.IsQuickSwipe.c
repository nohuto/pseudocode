/*
 * XREFs of ?IsQuickSwipe@TouchGestureProcessor@@AEAA_NXZ
 * Callers:
 *     ?ContinueSwipe@TouchGestureProcessor@@QEAAXAEBUPoint@Foundation@Windows@winrt@@0@Z
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

bool __fastcall TouchGestureProcessor::IsQuickSwipe(TouchGestureProcessor *this)
{
  RTL_SRWLOCK v3; // [rsp+30h] [rbp+8h] BYREF

  std::chrono::steady_clock::now(&v3);
  return (__int64)v3.Ptr - *((_QWORD *)this + 14) < 250000000;
}
