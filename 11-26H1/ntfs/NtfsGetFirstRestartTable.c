/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1401BD1A0
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x140023CF0 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1401BC5D0 (NtfsFlushLsnStreamsReal.c)
 *     FindDirtyPage @ 0x1401BD110 (FindDirtyPage.c)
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

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v2; // r8
  _DWORD *i; // rdx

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
