/*
 * XREFs of NtfsUpdateNonpagedFcbForModification @ 0x1400415B0
 * Callers:
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x140049F20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 * Callees:
 *     SetFlagInterlocked16 @ 0x140008600 (SetFlagInterlocked16.c)
 */

int __fastcall NtfsUpdateNonpagedFcbForModification(__int64 a1, unsigned int a2, __int64 a3)
{
  __int16 v3; // r11
  __int64 v4; // r10
  void *v5; // rcx
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // dx
  int result; // eax

  v3 = a2;
  v4 = a1;
  if ( a3 )
  {
    v5 = (void *)(a3 + 4);
    v6 = (a2 >> 11) & 1 | 2;
    if ( (a2 & 0x200) == 0 )
      v6 = (a2 >> 11) & 1;
    v7 = v6 | 4;
    if ( (v3 & 0x400) == 0 )
      v7 = v6;
    SetFlagInterlocked16(v5, v7);
  }
  result = *(_DWORD *)(v4 + 80) | 0x1000;
  *(_DWORD *)(v4 + 80) = result;
  return result;
}
