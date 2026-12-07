/*
 * XREFs of NtfsUpdateNonpagedFcbForModification
 * Callers:
 *     NtfsAsyncOffloadWriteCompletionRoutine
 * Callees:
 *     SetFlagInterlocked16
 */

int __fastcall NtfsUpdateNonpagedFcbForModification(__int64 a1, unsigned int a2, __int64 a3)
{
  __int16 v3; // r11
  __int64 v4; // r10
  void *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int16 v8; // dx
  int result; // eax

  v3 = a2;
  v4 = a1;
  if ( a3 )
  {
    v5 = (void *)(a3 + 4);
    v6 = a2 >> 11;
    LOWORD(v6) = (a2 & 0x800) != 0;
    v7 = (a2 & 0x800) != 0;
    LOWORD(v7) = v6 | 2;
    if ( (a2 & 0x200) == 0 )
    {
      LOWORD(v7) = (a2 & 0x800) != 0;
    }
    v8 = v7 | 4;
    if ( (v3 & 0x400) == 0 )
    {
      v8 = v7;
    }
    SetFlagInterlocked16(v5, v8, v7, v6);
  }
  result = *(_DWORD *)(v4 + 80) | 0x1000;
  *(_DWORD *)(v4 + 80) = result;
  return result;
}
