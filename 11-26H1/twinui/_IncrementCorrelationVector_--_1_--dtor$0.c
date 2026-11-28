/*
 * XREFs of _IncrementCorrelationVector_::_1_::dtor$0 @ 0x1803C04FF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IncrementCorrelationVector_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)(a2 + 32));
}
