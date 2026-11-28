/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C00FA054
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

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8
  _DWORD *i; // rcx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v2 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v2 * v1[1] + 24; i = (_DWORD *)((char *)i + v2) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
