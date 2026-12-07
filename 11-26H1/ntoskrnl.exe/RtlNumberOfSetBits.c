/*
 * XREFs of RtlNumberOfSetBits
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StGetStatsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     CmpFlushHive
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     EtwQueryPerformanceTraceInformation
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HvFoldBackUnreconciledData
 *     HvFreeHivePartial
 *     HvpAddBin
 *     HvpApplyLegacyLogFile
 *     HvpBuildMapForMemoryBackedHive
 *     HvpGenerateLogEntry
 *     HvpGenerateLogEntryDirtyData
 *     HvpPerformLogFileRecovery
 *     HvWriteHivePrimaryFile
 *     MiReleaseDriverPtes
 *     PopEvaluateGlobalUserStatus
 *     PspQueryRateControlHistory
 *     RtlNumberOfClearBits
 *     SepAddLuidToIndexEntry
 *     SepGetAntiTamperEntry
 *     SepGetLowBoxNumberEntry
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlNumberOfSetBits(PRTL_BITMAP BitMapHeader)
{
  unsigned int SizeOfBitMap; // r15d
  unsigned int v2; // esi
  unsigned int v3; // r14d
  ULONG v4; // r11d
  unsigned int v5; // ebp
  unsigned __int64 *Buffer; // rax
  int v7; // r8d
  int v8; // esi
  unsigned int v9; // r10d
  unsigned int v10; // r8d
  int i; // r9d
  char v12; // dl
  int v13; // edx
  int v14; // r10d
  char v16; // dl

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  v2 = BitMapHeader->SizeOfBitMap >> 3;
  v3 = BitMapHeader->SizeOfBitMap & 7;
  v4 = 0;
  v5 = (v3 != 0) + v2;
  Buffer = (unsigned __int64 *)BitMapHeader->Buffer;
  v7 = (unsigned __int8)Buffer & 7;
  if ( 8 - (unsigned __int64)((unsigned __int8)Buffer & 7) <= (unsigned __int64)BitMapHeader->SizeOfBitMap >> 3 )
  {
    v9 = 8 - v7;
    v8 = (((_BYTE)v2 - (8 - (_BYTE)v7)) & 7) - ((v3 == 0) - 1);
    v10 = v5 - v8 - (8 - v7);
  }
  else
  {
    v8 = 0;
    v9 = v5;
    v10 = 0;
  }
  for ( i = 0; v9; --v9 )
  {
    v12 = *(_BYTE *)Buffer;
    Buffer = (unsigned __int64 *)((char *)Buffer + 1);
    if ( i == v5 - 1 && v3 )
    {
      v12 &= byte_140033D60[SizeOfBitMap & 7];
    }
    ++i;
    v4 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v12);
  }
  if ( v10 )
  {
    v13 = 0;
    v14 = 0;
    if ( v10 + 7 < 0x10 )
    {
      goto LABEL_8;
    }
    do
    {
      v13 += __popcnt(*Buffer);
      i += 16;
      v14 += __popcnt(Buffer[1]);
      Buffer += 2;
      v10 -= 16;
    }
    while ( v10 > 8 );
    if ( v10 )
    {
LABEL_8:
      v4 += __popcnt(*Buffer++);
      i += 8;
    }
    v4 += v14 + v13;
  }
  for ( ; v8; --v8 )
  {
    v16 = *(_BYTE *)Buffer;
    Buffer = (unsigned __int64 *)((char *)Buffer + 1);
    if ( i == v5 - 1 && v3 )
    {
      v16 &= byte_140033D60[SizeOfBitMap & 7];
    }
    ++i;
    v4 += *((unsigned __int8 *)RtlpBitsClearTotal + (unsigned __int8)~v16);
  }
  return v4;
}
