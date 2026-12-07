/*
 * XREFs of IopFreeReserveIrp
 * Callers:
 *     IoFreeIrp
 *     IopFreeIrp
 * Callees:
 *     IopFreeBackpocketIrp
 *     KeSetEvent
 */

LONG __fastcall IopFreeReserveIrp(IRP *a1)
{
  _KEVENT *v1; // rcx

  a1->AllocationFlags &= 0xDEu;
  if ( a1 == IopReserveIrps )
  {
    v1 = (_KEVENT *)&word_140F867D0;
    _InterlockedExchange(&dword_140F867C8, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == Irp )
  {
    v1 = (_KEVENT *)&word_140F867F8;
    _InterlockedExchange(&dword_140F867F0, 0);
    return KeSetEvent(v1, 1, 0);
  }
  if ( a1 == qword_140F86810 )
  {
    v1 = &stru_140F86820;
    _InterlockedExchange(&dword_140F86818, 0);
    return KeSetEvent(v1, 1, 0);
  }
  return IopFreeBackpocketIrp(a1, 1);
}
