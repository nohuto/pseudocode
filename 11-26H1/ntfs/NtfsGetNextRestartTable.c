/*
 * XREFs of NtfsGetNextRestartTable @ 0x1401CFB40
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x140023CF0 (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     UndoPass @ 0x1401CEB7C (UndoPass.c)
 *     OpenAttributesForRestart @ 0x1401CED6C (OpenAttributesForRestart.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x14029F664 (PageUpdateAnalysis.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // r8
  __int64 v3; // r9
  _DWORD *result; // rax

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  for ( result = (_DWORD *)(v3 + a2);
        (int)result - (int)v2 < (unsigned int)v3 * v2[1] + 24;
        result = (_DWORD *)((char *)result + v3) )
  {
    if ( *result == -1 )
      return result;
  }
  return 0LL;
}
