/*
 * XREFs of CmpSystemHiveHysteresisWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmpSystemHiveHysteresisWorker(void *a1)
{
  __int64 result; // rax

  ExFreePoolWithTag(a1, 0);
  result = CmpSystemHiveHysteresisCallback;
  if ( CmpSystemHiveHysteresisCallback )
  {
    return guard_dispatch_icall_no_overrides(
             CmpSystemHiveHysteresisContext,
             (unsigned int)CmpSystemHiveHysteresisHitRatio);
  }
  return result;
}
