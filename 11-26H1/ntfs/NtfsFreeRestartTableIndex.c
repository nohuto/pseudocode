/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x140020540
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x140020250 (NtfsFreeAttributeEntry.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddOpenAttributeForScb @ 0x140182C70 (NtfsAddOpenAttributeForScb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     UndoPass @ 0x1401CEB7C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 *     AnalysisPass @ 0x14029B49C (AnalysisPass.c)
 * Callees:
 *     NtfsTrackRestartTable @ 0x1400206C0 (NtfsTrackRestartTable.c)
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r9
  unsigned __int64 v7; // rcx
  ULONG_PTR v8; // r11
  int v9; // eax
  _DWORD *v10; // rdx
  bool v11; // zf
  ULONG_PTR v12; // rax
  __int64 result; // rax
  __int64 v14; // rcx

  v3 = *(unsigned __int16 **)(a2 + 208);
  v6 = v3[3];
  if ( (v6 & 1) != 0 )
  {
    if ( a3 && a3 <= v3[1] )
    {
      v9 = 1;
      goto LABEL_16;
    }
  }
  else if ( a3 >= 0x18 )
  {
    v7 = *v3;
    if ( a3 < (unsigned int)v7 * v3[1] + 24 )
    {
      v8 = a3;
      if ( !(((unsigned __int64)a3 - 24) % v7) )
      {
        v9 = 1;
        goto LABEL_6;
      }
    }
  }
  v9 = 0;
LABEL_16:
  v8 = a3;
LABEL_6:
  if ( !v9 )
    KeBugCheckEx(0x24u, 0x24700161920uLL, v8, *v3, v3[1]);
  if ( (v6 & 1) != 0 )
    v10 = (_DWORD *)((char *)v3 + *v3 * (a3 - 1) + 24);
  else
    v10 = (_DWORD *)((char *)v3 + v8);
  if ( a3 >= *((_DWORD *)v3 + 3) )
  {
    v14 = *((unsigned int *)v3 + 5);
    if ( (_DWORD)v14 )
    {
      if ( (v3[3] & 1) != 0 )
        v14 = (unsigned int)*v3 * ((_DWORD)v14 - 1) + 24LL;
      *(_DWORD *)((char *)v3 + v14) = a3;
    }
    else
    {
      *((_DWORD *)v3 + 4) = a3;
    }
    *((_DWORD *)v3 + 5) = a3;
    *v10 = 0;
  }
  else
  {
    *v10 = *((_DWORD *)v3 + 4);
    v11 = *((_DWORD *)v3 + 5) == 0;
    *((_DWORD *)v3 + 4) = a3;
    if ( v11 )
      *((_DWORD *)v3 + 5) = a3;
  }
  v12 = v3[5];
  if ( v3[2] != (_WORD)v12 )
    KeBugCheckEx(0x24u, 0x24600161952uLL, v3[2], v12, 0LL);
  NtfsTrackRestartTable(a1, a2, 0LL);
  result = --v3[2];
  v3[5] = result;
  return result;
}
