/*
 * XREFs of ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 * Callees:
 *     <none>
 */

bool __fastcall NewMenuExtIterator::IsCentDone(NewMenuExtIterator *this)
{
  return !*(_QWORD *)this || *(_QWORD *)(*(_QWORD *)this + 8LL) >= *(_QWORD *)(*(_QWORD *)this + 16LL);
}
