/*
 * XREFs of NtfsUpdateNonpagedFcbForAccess @ 0x14000918C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x140049CE0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 * Callees:
 *     SetFlagInterlocked16 @ 0x140008600 (SetFlagInterlocked16.c)
 */

int __fastcall NtfsUpdateNonpagedFcbForAccess(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // r9
  int result; // eax

  v3 = a1;
  if ( (a2 & 0x800) != 0 && a3 )
    SetFlagInterlocked16((void *)(a3 + 4), 1u);
  result = *(_DWORD *)(v3 + 80) | 0x80000;
  *(_DWORD *)(v3 + 80) = result;
  return result;
}
