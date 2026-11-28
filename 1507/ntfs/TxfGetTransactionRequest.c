/*
 * XREFs of TxfGetTransactionRequest @ 0x1C003AB38
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfGetTransactionRequest(__int64 a1, char a2, char a3)
{
  unsigned __int32 v3; // ebx
  int v5; // ecx
  int v7; // eax
  int v8; // r8d

  v3 = 0;
  v5 = *(_DWORD *)(a1 + 16);
  if ( (v5 & 0x80000) == 0 || (*(_DWORD *)(a1 + 436) & 1) != 0 )
  {
    if ( (v5 & 2) != 0 && !a2 )
    {
      v3 = -1072103421;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v3;
      v8 = 4458656;
      goto LABEL_10;
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 30, 4458645);
    v3 = 30;
  }
  if ( a3 )
  {
    ++*(_WORD *)(a1 + 8);
    ++*(_DWORD *)(a1 + 4);
    v7 = *(_DWORD *)(a1 + 16);
    if ( (v7 & 0x200) != 0 )
    {
      v3 = 29;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 4458694;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v3, v8);
      }
    }
    else if ( (v7 & 0x80000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 30, 4458705);
      return 30;
    }
  }
  return v3;
}
