/*
 * XREFs of NtfsSetSupportedFeatures @ 0x14004A16C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x140049CE0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x140049F20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 */

char __fastcall NtfsSetSupportedFeatures(__int64 a1)
{
  unsigned int *v1; // rcx
  char result; // al
  unsigned int *v3; // rcx

  _InterlockedExchange64((volatile __int64 *)(a1 + 7768), MEMORY[0xFFFFF78000000320]);
  v1 = (unsigned int *)(a1 + 7760);
  result = *v1 & 3;
  if ( result != 1 )
  {
    ClearFlagInterlocked(v1, 2);
    return SetFlagInterlocked(v3, 1u);
  }
  return result;
}
