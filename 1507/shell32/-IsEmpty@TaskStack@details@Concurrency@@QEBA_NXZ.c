/*
 * XREFs of ?IsEmpty@TaskStack@details@Concurrency@@QEBA_NXZ @ 0x180457860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Concurrency::details::TaskStack::IsEmpty(Concurrency::details::TaskStack *this)
{
  return *((_DWORD *)this + 1) == 0;
}
