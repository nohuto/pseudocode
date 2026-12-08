/*
 * XREFs of IsCapturedBySystem
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMouseOwner@CMouseProcessor@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsCapturedBySystem(struct tagINPUTDEST *a1, __int64 a2, __int64 a3)
{
  CMouseProcessor *MouseProcessor; // rax
  bool v5; // bl

  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1, a2, a3);
  v5 = 0;
  if ( MouseProcessor )
  {
    return CMouseProcessor::IsMouseOwner(MouseProcessor, a1) != 0;
  }
  return v5;
}
