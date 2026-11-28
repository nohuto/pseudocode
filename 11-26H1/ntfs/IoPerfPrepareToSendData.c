/*
 * XREFs of IoPerfPrepareToSendData @ 0x1401BDBC8
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     ?IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z @ 0x1400BABCC (-IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z.c)
 *     IoPerfCleanupPeriodicData @ 0x1401BD984 (IoPerfCleanupPeriodicData.c)
 */

char __fastcall IoPerfPrepareToSendData(POOL_TYPE a1)
{
  ULONG v1; // ebp
  unsigned int v2; // ebx
  ULONGLONG UnbiasedInterruptTime; // rdi
  char v5; // dl
  char v6; // cl
  char v7; // al
  PVOID PoolWithTag; // rax
  __int64 v10; // r9
  __int64 v11; // rdx

  v1 = Tag;
  v2 = 0;
  if ( byte_140098A22 )
    return 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( byte_140098B59 && UnbiasedInterruptTime - qword_140098B38 >= qword_140098B30 )
  {
    v5 = 1;
    byte_140098B58 = 1;
  }
  else
  {
    v5 = 0;
    byte_140098B58 = 0;
  }
  if ( UnbiasedInterruptTime - qword_140098B78 >= qword_140098B70 && byte_140098B99 )
  {
    v6 = 1;
    byte_140098B98 = 1;
  }
  else
  {
    v6 = 0;
    byte_140098B98 = 0;
  }
  if ( byte_140098BD9 && UnbiasedInterruptTime - qword_140098BB8 >= qword_140098BB0 )
  {
    v7 = 1;
    byte_140098BD8 = 1;
  }
  else
  {
    v7 = 0;
    byte_140098BD8 = 0;
  }
  if ( !v5 && !v6 && !v7 )
    return 0;
  IoPerfSummaryContext = (__int64)ExAllocatePoolWithTag(a1, (unsigned int)NumberOfBytes, v1);
  PoolWithTag = ExAllocatePoolWithTag(a1, 8LL * (unsigned __int16)dword_1400989D8, v1);
  qword_140098B08 = (__int64)PoolWithTag;
  if ( !IoPerfSummaryContext
    || !PoolWithTag
    || byte_140098B58 && !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&qword_140098B20, a1)
    || byte_140098B98 && !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&qword_140098B60, a1)
    || byte_140098BD8 && !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&qword_140098BA0, a1) )
  {
    IoPerfCleanupPeriodicData();
    return 0;
  }
  if ( byte_140098B58 )
    qword_140098B38 = UnbiasedInterruptTime;
  if ( byte_140098B98 )
    qword_140098B78 = UnbiasedInterruptTime;
  if ( byte_140098BD8 )
    qword_140098BB8 = UnbiasedInterruptTime;
  v10 = IoPerfSummaryContext;
  if ( (_WORD)dword_1400989D8 )
  {
    do
    {
      v11 = v2++;
      *(_QWORD *)(qword_140098B08 + 8 * v11) = v10;
      v10 += *(unsigned int *)(IoPerfGlobalContext + 48 * v11 + 12);
    }
    while ( v2 < (unsigned __int16)dword_1400989D8 );
  }
  return 1;
}
