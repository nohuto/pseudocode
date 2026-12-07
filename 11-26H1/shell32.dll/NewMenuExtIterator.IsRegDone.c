/*
 * XREFs of ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ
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
  {
    return 1;
  }
  v2 = **v1 == 0;
  result = 0;
  if ( v2 )
  {
    return 1;
  }
  return result;
}
