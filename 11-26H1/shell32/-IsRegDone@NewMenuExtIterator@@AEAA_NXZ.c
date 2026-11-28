/*
 * XREFs of ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18002E238
 * Callers:
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x18002CDA8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x18002D6D0 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall NewMenuExtIterator::IsRegDone(NewMenuExtIterator *this)
{
  _WORD **v1; // rax
  bool v2; // zf
  bool result; // al

  v1 = (_WORD **)*((_QWORD *)this + 1);
  if ( !v1 )
    return 1;
  v2 = **v1 == 0;
  result = 0;
  if ( v2 )
    return 1;
  return result;
}
