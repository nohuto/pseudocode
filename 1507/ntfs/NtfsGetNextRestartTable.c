/*
 * XREFs of NtfsGetNextRestartTable @ 0x1C00FA018
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C001B878 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C001C0F8 (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C0195CB8 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C0196510 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C0196580 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C0196A38 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C01975E4 (UndoPass.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // r9
  _DWORD *i; // r8

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  for ( i = (_DWORD *)(v3 + a2);
        (unsigned int)i - (unsigned int)*(_QWORD *)(a1 + 208) < (unsigned int)v3 * v2[1] + 24;
        i = (_DWORD *)((char *)i + v3) )
  {
    if ( *i == -1 )
      return i;
  }
  return 0LL;
}
