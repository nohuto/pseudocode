/*
 * XREFs of MoveSizeReadAndClearMouseMoveBoundHitFlags
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetMouseProcessor
 */

__int64 __fastcall MoveSizeReadAndClearMouseMoveBoundHitFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rcx
  __int64 result; // rax

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  result = 0LL;
  if ( MouseProcessor )
  {
    return (unsigned int)_InterlockedExchange((volatile __int32 *)(MouseProcessor + 4176), 0);
  }
  return result;
}
