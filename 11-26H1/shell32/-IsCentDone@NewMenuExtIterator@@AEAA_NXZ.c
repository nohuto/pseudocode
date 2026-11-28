/*
 * XREFs of ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18002D7A4
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18002D6D0 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall NewMenuExtIterator::IsCentDone(NewMenuExtIterator *this)
{
  return !*(_QWORD *)this || *(_QWORD *)(*(_QWORD *)this + 8LL) >= *(_QWORD *)(*(_QWORD *)this + 16LL);
}
