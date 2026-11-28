/*
 * XREFs of McGenControlCallback @ 0x1400A3E20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall McGenControlCallback(WMIDPREQUESTCODE a1, void **a2, ULONG *a3, PVOID a4)
{
  int v5; // ecx
  int v7; // ebp
  TRACEHANDLE TraceLoggerHandle; // rsi
  ULONG TraceEnableFlags; // edi
  UCHAR TraceEnableLevel; // r14
  unsigned int v11; // r9d
  unsigned __int8 v12; // cl
  __int64 v13; // rcx
  bool v14; // r10
  unsigned __int64 v15; // rdx
  int v16; // r8d
  _DWORD *v17; // rcx
  int v18; // eax
  int v19; // eax

  *a3 = 0;
  v5 = a1 - 4;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 87LL;
    v7 = 0;
    TraceLoggerHandle = 0LL;
    TraceEnableFlags = 0;
    TraceEnableLevel = 0;
    if ( *((_WORD *)a2 + 21) )
      memset_0(a2[6], 0, 4LL * ((*((unsigned __int16 *)a2 + 21) - 1) / 32 + 1));
  }
  else
  {
    TraceLoggerHandle = GetTraceLoggerHandle(a4);
    TraceEnableLevel = GetTraceEnableLevel(TraceLoggerHandle);
    TraceEnableFlags = GetTraceEnableFlags(TraceLoggerHandle);
    v7 = 1;
    if ( !TraceEnableFlags )
      TraceEnableFlags = -1;
  }
  v11 = 0;
  a2[1] = (void *)TraceLoggerHandle;
  *((_BYTE *)a2 + 40) = TraceEnableLevel;
  *((_DWORD *)a2 + 8) = TraceEnableFlags;
  for ( *((_DWORD *)a2 + 9) = v7; v11 < *((unsigned __int16 *)a2 + 21); ++v11 )
  {
    v12 = *((_BYTE *)a2 + 40);
    v14 = 0;
    if ( *((_BYTE *)a2[8] + v11) <= v12 || !v12 )
    {
      v13 = *((_QWORD *)a2[7] + v11);
      if ( !v13 || (v13 & (unsigned __int64)a2[2]) != 0 && (void *)(v13 & (unsigned __int64)a2[3]) == a2[3] )
        v14 = 1;
    }
    v15 = (unsigned __int64)v11 >> 5;
    v16 = 1 << v11;
    v17 = a2[6];
    v18 = v17[v15];
    if ( v14 )
      v19 = v16 | v18;
    else
      v19 = ~v16 & v18;
    v17[v15] = v19;
  }
  return 0LL;
}
