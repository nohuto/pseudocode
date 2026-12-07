/*
 * XREFs of EtwpRealtimeResetReferenceTime
 * Callers:
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeFlushSavedBuffers
 * Callees:
 *     EtwpRealtimeUpdateReferenceTime
 */

__int64 __fastcall EtwpRealtimeResetReferenceTime(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)(a1 + 432) = *(_OWORD *)(a1 + 304);
  if ( *(_DWORD *)(a1 + 344) )
  {
    return EtwpRealtimeUpdateReferenceTime(a1, (__int128 *)(a1 + 432));
  }
  return result;
}
