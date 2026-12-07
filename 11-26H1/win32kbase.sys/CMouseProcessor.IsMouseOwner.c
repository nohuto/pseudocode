/*
 * XREFs of ?IsMouseOwner@CMouseProcessor@@QEBA_NAEBUtagINPUTDEST@@@Z
 * Callers:
 *     IsCapturedBySystem
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 */

char __fastcall CMouseProcessor::IsMouseOwner(CMouseProcessor *this, const struct tagINPUTDEST *a2)
{
  return CInputDest::operator==((__int64)this + 4296, (__int64)a2);
}
