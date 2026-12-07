/*
 * XREFs of IsMouseButtonDown
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

char __fastcall IsMouseButtonDown(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rax

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    LOBYTE(MouseProcessor) = *(_DWORD *)(MouseProcessor + 4292) != 0;
  }
  return MouseProcessor;
}
