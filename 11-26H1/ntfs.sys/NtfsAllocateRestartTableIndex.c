/*
 * XREFs of NtfsAllocateRestartTableIndex
 * Callers:
 *     AnalysisPass
 *     DirtyPageRoutine
 *     InitializeRestartState
 *     NtfsAddOpenAttributeForScb
 *     NtfsCheckpointVolume
 *     NtfsWriteLog
 *     OpenAttributeForRestart
 *     PageUpdateAnalysis
 * Callees:
 *     memset
 *     NtfsExtendRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTable
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rbx
  char v5; // si
  size_t v6; // r8
  __int64 v7; // r15
  unsigned __int16 *v8; // rdx
  _DWORD *v9; // rsi
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // cx

  v4 = *(unsigned __int16 **)(a2 + 208);
  if ( !*((_DWORD *)v4 + 4) )
  {
    v5 = 0;
    if ( *(_BYTE *)(a2 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 104), 1u);
      v5 = 1;
    }
    NtfsExtendRestartTable(a2, 16, -1);
    v4 = *(unsigned __int16 **)(a2 + 208);
    if ( v5 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 104));
    }
  }
  v6 = *v4;
  if ( !(_WORD)v6 || !v4[1] )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1617A7u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1447847LL);
  }
  v7 = *((unsigned int *)v4 + 4);
  v8 = *(unsigned __int16 **)(a2 + 208);
  if ( (v8[3] & 1) != 0 )
  {
    v9 = (_DWORD *)((char *)v8 + (unsigned int)*v8 * ((_DWORD)v7 - 1) + 24);
  }
  else
  {
    v9 = (_DWORD *)((char *)v8 + v7);
  }
  *((_DWORD *)v4 + 4) = *v9;
  memset(v9, 0, v6);
  *v9 = -1;
  if ( !*((_DWORD *)v4 + 4) )
  {
    *((_DWORD *)v4 + 5) = 0;
  }
  if ( v4[2] != v4[5] )
  {
    KeBugCheckEx(0x24u, 0x244001617D4uLL, v4[2], v4[5], 0LL);
  }
  NtfsTrackRestartTable(a1, a2, 1);
  v10 = v4[2];
  if ( v10 == 0xFFFF || v10 > v4[1] )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1617DCu);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1447900LL);
  }
  v11 = v10 + 1;
  v4[2] = v11;
  v4[5] = v11;
  return (unsigned int)v7;
}
