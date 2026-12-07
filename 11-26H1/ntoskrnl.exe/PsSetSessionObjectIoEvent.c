/*
 * XREFs of PsSetSessionObjectIoEvent
 * Callers:
 *     IopSessionChangeWorker
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall PsSetSessionObjectIoEvent(__int64 a1)
{
  return KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 136LL), 0, 0);
}
