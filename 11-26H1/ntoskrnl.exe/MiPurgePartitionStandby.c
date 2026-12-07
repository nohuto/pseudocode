/*
 * XREFs of MiPurgePartitionStandby
 * Callers:
 *     MiDeleteCachingPartition
 *     MiMirrorPurgePartitionPages
 *     MiPartitionTrimmedEnough
 *     MiTrimAllSystemPagableMemory
 *     MmPerformMemoryListCommand
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDetermineNewPfnHeatState
 *     MiInsertPageInFreeOrZeroedList
 *     MiPageToNode
 *     MiRemoveLowestPriorityStandbyPage
 */

__int64 __fastcall MiPurgePartitionStandby(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // esi
  __int64 v5; // rbp
  unsigned int v7; // eax
  unsigned __int8 CurrentIrql; // bl
  __int16 v10; // r15
  __int64 v11; // rax
  __int16 v12; // dx
  int v13; // edx
  unsigned __int8 v14; // cl
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // r14
  __int64 v17; // rdi
  unsigned int v18; // esi
  unsigned int v20; // eax
  int v21; // [rsp+68h] [rbp+10h]

  v21 = a2;
  v4 = a4;
  v5 = 0LL;
  v7 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v10 = 2;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
LABEL_18:
    v7 = v21;
  }
  while ( 1 )
  {
    v15 = MiRemoveLowestPriorityStandbyPage(a1, v7, 0x400200u);
    v16 = v15;
    if ( v15 == -1LL )
    {
      break;
    }
    v17 = 48 * v15 - 0x220000000000LL;
    if ( v4 )
    {
      if ( dword_140E2F068 == 3 && v15 < qword_140E2F0C8[0] )
      {
        if ( _bittest64((const signed __int64 *)(qword_140E2F0D0 + 8 * (v15 >> 6)), v15 & 0x3F) )
        {
          v10 = 1;
          v20 = MiPageToNode(v15);
          if ( (unsigned int)MiDetermineNewPfnHeatState(0, 3u, *(_QWORD *)(a1 + 16) + 56320LL * v20) )
          {
            v10 = 1025;
          }
        }
      }
    }
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v18 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v18);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v17 + 24) < 0 );
    }
    *(_QWORD *)(v17 + 24) |= 0x4000000000000000uLL;
    v11 = *(_QWORD *)(v17 + 16);
    if ( qword_140E2DB00 && (v11 & 0x10) == 0 )
    {
      HIDWORD(v11) &= HIDWORD(qword_140E2DB08);
    }
    v12 = v10 | 0x400;
    if ( HIDWORD(v11) != -3 )
    {
      v12 = v10;
    }
    MiInsertPageInFreeOrZeroedList(v16, v12);
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++v5;
    if ( a3 && v5 == a3 )
    {
      goto LABEL_35;
    }
    v7 = v21;
    v10 = 2;
    v4 = a4;
    if ( (v5 & 0x3F) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      v7 = v21;
      v4 = a4;
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(v14, v13);
        goto LABEL_18;
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
LABEL_35:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v5;
}
