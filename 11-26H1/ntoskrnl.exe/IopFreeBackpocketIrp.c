/*
 * XREFs of IopFreeBackpocketIrp
 * Callers:
 *     IopFreeReserveIrp
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall IopFreeBackpocketIrp(IRP *a1, char a2)
{
  _KEVENT *v2; // rcx
  LONG result; // eax

  if ( a1 == qword_140F86838 )
  {
    qword_140F86848 = 0LL;
    _InterlockedExchange(&dword_140F86840, 0);
    v2 = (_KEVENT *)&word_140F86850;
    return KeSetEvent(v2, a2, 0);
  }
  if ( a1 == qword_140F86868 )
  {
    qword_140F86878 = 0LL;
    _InterlockedExchange(&dword_140F86870, 0);
    v2 = &stru_140F86880;
    return KeSetEvent(v2, a2, 0);
  }
  result = (int)qword_140F86898;
  *(_QWORD *)&a1->Type = qword_140F86898;
  qword_140F86898 = a1;
  return result;
}
