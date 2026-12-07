/*
 * XREFs of HvpGenerateLogMetadata
 * Callers:
 *     HvpApplyLegacyLogFile
 *     HvpGenerateLogEntryMetadata
 * Callees:
 *     HvpCountSetRangesInVector
 *     RtlFindNextForwardRunClear
 */

__int64 __fastcall HvpGenerateLogMetadata(PRTL_BITMAP BitMapHeader, __int64 a2, unsigned int *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // ebp
  ULONG v8; // ebx
  __int64 v9; // r15
  ULONG NextForwardRunClear; // eax
  ULONG v11; // r8d
  __int64 result; // rax
  ULONG StartingRunIndex; // [rsp+68h] [rbp+10h] BYREF

  StartingRunIndex = 0;
  v6 = HvpCountSetRangesInVector(BitMapHeader);
  v7 = v6;
  if ( a2 && *a3 >= v6 )
  {
    v8 = 0;
    v9 = 0LL;
    while ( v8 < BitMapHeader->SizeOfBitMap )
    {
      NextForwardRunClear = RtlFindNextForwardRunClear(BitMapHeader, v8, &StartingRunIndex);
      if ( !NextForwardRunClear )
      {
        *(_DWORD *)(a2 + 8 * v9) = v8 << 9;
        *(_DWORD *)(a2 + 8 * v9 + 4) = (BitMapHeader->SizeOfBitMap - v8) << 9;
        break;
      }
      v11 = StartingRunIndex;
      if ( StartingRunIndex != v8 )
      {
        *(_DWORD *)(a2 + 8 * v9) = v8 << 9;
        *(_DWORD *)(a2 + 8 * v9 + 4) = (v11 - v8) << 9;
        v9 = (unsigned int)(v9 + 1);
      }
      v8 = v11 + NextForwardRunClear;
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a3 = v7;
  return result;
}
