/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x1C001C23C
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x1C001C154 (NtfsFreeAttributeEntry.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FA324 (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCleanupFailedTransaction @ 0x1C018F61C (NtfsCleanupFailedTransaction.c)
 *     AnalysisPass @ 0x1C0195CB8 (AnalysisPass.c)
 *     UndoPass @ 0x1C01975E4 (UndoPass.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r8
  __int16 v3; // r11
  _DWORD *v4; // r9
  __int64 result; // rax
  __int64 v6; // rax
  unsigned int *v7; // rcx

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = v2[3] & 1;
  if ( v3 )
    v4 = (_DWORD *)((char *)v2 + (a2 - 1) * *v2 + 24);
  else
    v4 = (_DWORD *)((char *)v2 + a2);
  if ( a2 >= *((_DWORD *)v2 + 3) )
  {
    v6 = *((unsigned int *)v2 + 5);
    if ( (_DWORD)v6 )
    {
      if ( v3 )
        v7 = (unsigned int *)((char *)v2 + ((_DWORD)v6 - 1) * (unsigned int)*v2 + 24);
      else
        v7 = (unsigned int *)((char *)v2 + v6);
      *v7 = a2;
    }
    else
    {
      *((_DWORD *)v2 + 4) = a2;
    }
    *((_DWORD *)v2 + 5) = a2;
    *v4 = 0;
  }
  else
  {
    *v4 = *((_DWORD *)v2 + 4);
    *((_DWORD *)v2 + 4) = a2;
    if ( !*((_DWORD *)v2 + 5) )
      *((_DWORD *)v2 + 5) = a2;
  }
  result = 0xFFFFLL;
  --v2[2];
  return result;
}
