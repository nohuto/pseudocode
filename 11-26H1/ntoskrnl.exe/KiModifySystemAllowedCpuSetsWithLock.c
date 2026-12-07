/*
 * XREFs of KiModifySystemAllowedCpuSetsWithLock
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeModifySystemAllowedCpuSets
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeCpuSetReportParkedProcessors
 *     KiValidateCpuSetMasks
 *     RtlWriteAcquireTickLock
 */

__int64 __fastcall KiModifySystemAllowedCpuSetsWithLock(
        unsigned int a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        int a4,
        int a5)
{
  __int64 v6; // r14
  __int64 result; // rax
  unsigned __int16 Count; // r9
  unsigned __int16 v11; // r10
  struct _KAFFINITY_EX *v12; // r11
  unsigned __int16 i; // r8
  __int64 v14; // rdi
  unsigned int v15; // r15d
  int v16; // ebp
  unsigned int v17; // r8d
  __int64 v18; // rsi
  __int64 v19; // r11
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  struct _KAFFINITY_EX *v23; // r10
  unsigned __int16 v24; // r9
  unsigned __int64 v25; // rdi
  struct _KAFFINITY_EX *v26; // r8
  unsigned __int16 j; // dx

  v6 = a4;
  result = KiValidateCpuSetMasks(a2, a1);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      Count = KeActiveProcessors.Count;
      if ( a3->Count >= KeActiveProcessors.Count )
      {
        v11 = KeActiveProcessors.Count;
        v12 = a3;
        Count = a3->Count;
      }
      else
      {
        v11 = a3->Count;
        v12 = &KeActiveProcessors;
      }
      for ( i = 0; i < v11; ++i )
      {
        if ( (KeActiveProcessors.Bitmap[i] & a3->Bitmap[i]) != a3->Bitmap[i] )
        {
          return 3221225485LL;
        }
      }
      if ( v12 != &KeActiveProcessors )
      {
        while ( i < Count )
        {
          if ( a3->Bitmap[i] )
          {
            return 3221225485LL;
          }
          ++i;
        }
      }
    }
    v14 = 0LL;
    v15 = 32;
    if ( a1 < 0x20 )
    {
      v15 = a1;
    }
    v16 = 0;
    KeAcquireSpinLockAtDpcLevel(&KiCpuSetLock);
    RtlWriteAcquireTickLock((signed __int64 *)&KiCpuSetSequence);
    v17 = 0;
    v18 = v6;
    v19 = 0LL;
    do
    {
      v20 = KeActiveProcessors.Bitmap[v19];
      if ( a3 )
      {
        if ( (unsigned __int16)v17 >= a3->Count )
        {
          v21 = 0LL;
        }
        else
        {
          v21 = a3->Bitmap[(unsigned __int16)v17];
        }
      }
      else if ( v17 >= v15 )
      {
        v21 = 0LL;
        if ( !(_DWORD)v6 )
        {
          v21 = KeActiveProcessors.Bitmap[v19];
        }
      }
      else
      {
        v21 = *(_QWORD *)(a2 + 8 * v19);
      }
      if ( a5 )
      {
        if ( a5 == 1 )
        {
          v14 = KiSystemAllowedCpuSets[2 * v19 + v18] | v21;
        }
        else if ( a5 == 2 )
        {
          v14 = ~v21 & KiSystemAllowedCpuSets[2 * v19 + v18];
        }
      }
      else
      {
        v14 = v21;
      }
      v22 = v14 & ~KiReservedCpuSets[v19];
      v23 = *(struct _KAFFINITY_EX **)KiSystemCpuPartition;
      v24 = **(_WORD **)KiSystemCpuPartition;
      if ( (unsigned __int16)v17 >= v24 )
      {
        v25 = 0LL;
      }
      else
      {
        v25 = v23->Bitmap[(unsigned __int16)v17];
      }
      v14 = v22 & v25;
      KiSystemAllowedCpuSets[2 * v19 + v18] = v14;
      if ( (v14 & v20) != v20 )
      {
        v16 = 1;
      }
      ++v17;
      ++v19;
    }
    while ( v17 < 0x20 );
    if ( !(_DWORD)v6 )
    {
      KiRestrictedSystemCpuSetsActive = v16;
    }
    if ( v24 >= KeActiveProcessors.Count )
    {
      v24 = KeActiveProcessors.Count;
      v26 = v23;
    }
    else
    {
      v26 = &KeActiveProcessors;
    }
    for ( j = 0; j < v24; ++j )
    {
      if ( v23->Bitmap[j] != KeActiveProcessors.Bitmap[j] )
      {
LABEL_50:
        KiIsSystemCpuPartitionRestricted = 1;
        goto LABEL_52;
      }
    }
    while ( j < v26->Count )
    {
      if ( v26->Bitmap[j] )
      {
        goto LABEL_50;
      }
      ++j;
    }
    KiIsSystemCpuPartitionRestricted = 0;
LABEL_52:
    ++KiCpuSetSequence;
    KeCpuSetReportParkedProcessors(0LL);
    return 0LL;
  }
  return result;
}
