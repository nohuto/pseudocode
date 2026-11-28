/*
 * XREFs of NtfsSetSupportedFeatures @ 0x1C0038400
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0037CB0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0037E80 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  char result; // al

  _InterlockedExchange64((volatile __int64 *)(a1 + 7784), MEMORY[0xFFFFF78000000320]);
  result = *(_DWORD *)(a1 + 7776) & 3;
  if ( result != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 7776), 0xFFFFFFFD);
    _InterlockedOr((volatile signed __int32 *)(a1 + 7776), 1u);
  }
  return result;
}
