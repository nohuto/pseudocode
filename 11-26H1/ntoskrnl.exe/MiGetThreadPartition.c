/*
 * XREFs of MiGetThreadPartition
 * Callers:
 *     MiResolveMemoryEvent
 *     NtSetSystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetThreadPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 184) + 1198LL));
}
