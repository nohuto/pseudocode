/*
 * XREFs of VidSchiGetSchedulerStatus
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchiRequestSchedulerStatus
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiGetSchedulerStatus(__int64 a1)
{
  return *(unsigned int *)(a1 + 376);
}
