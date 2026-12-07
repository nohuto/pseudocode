/*
 * XREFs of InitiateWaitForInjectionCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

char __fastcall InitiateWaitForInjectionCompletion(void (*a1)(void), __int64 a2, __int64 a3)
{
  char v4; // bl
  CMouseProcessor *MouseProcessor; // rax

  v4 = 0;
  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1, a2, a3);
  if ( MouseProcessor )
  {
    return CMouseProcessor::InitiateWaitForInjectionCompletion(MouseProcessor, a1);
  }
  return v4;
}
