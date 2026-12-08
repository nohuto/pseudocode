/*
 * XREFs of MiInsertHugeRangeInList
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiDereferenceIoHugeRange
 *     MiHugePurgeZeroList
 *     MiHugeRangeFreeToZero
 *     MiInsertHugeRangeInPartition
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 *     MiReleaseMemoryRuns
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiGetColorHeadHugeRangeBase
 *     MiHugePfnPartition
 *     MiMarkHugeRangeTransition
 *     MiPageToChannel
 *     MiPageToNode
 *     MiSimpleInsertHugeRange
 *     MiUpdateHugePageCounts
 *     MiWakePageZeroing
 */

void __fastcall MiInsertHugeRangeInList(unsigned __int16 *a1, __int64 a2, char a3)
{
  __int64 v3; // r15
  unsigned __int16 *v7; // rbp
  __int64 v8; // rdi
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // r13
  unsigned __int64 v12; // r13
  int v13; // r14d
  volatile signed __int32 *ColorHeadHugeRangeBase; // rdi
  __int64 v15; // r11
  int v16; // ebx
  __int64 v17; // rax
  unsigned __int64 *v18; // [rsp+20h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v19; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h]
  unsigned __int8 v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v3 = a2 & 0x3FFFFF;
  v20 = *(_QWORD *)(qword_140E2EFC0 + 8 * v3);
  v18 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * v3);
  if ( a1 )
  {
    v7 = a1;
  }
  else
  {
    v7 = (unsigned __int16 *)MiHugePfnPartition((_QWORD *)(qword_140E2EFC0 + 8 * v3));
  }
  v8 = (unsigned int)MiPageToNode(v3 << 18);
  v9 = MiPageToChannel(v3 << 18);
  v11 = *((_QWORD *)v7 + 2);
  v21 = v9;
  if ( (a3 & 8) == 0 && MiMarkHugeRangeTransition(v3 << 18) )
  {
    return;
  }
  v12 = 56320 * v8 + v11;
  if ( (v20 & 8) != 0 )
  {
    a3 = a3 & 0xF8 | 4;
  }
  if ( (a3 & 1) != 0 )
  {
    v13 = 0;
    v22 = 1739LL;
  }
  else if ( (a3 & 4) != 0 )
  {
    v13 = 5;
    v22 = 1749LL;
  }
  else
  {
    v13 = 1;
    v22 = 1741LL;
  }
  ColorHeadHugeRangeBase = (volatile signed __int32 *)MiGetColorHeadHugeRangeBase(v12, v10, v13);
  v16 = a3 & 4;
  if ( v16 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
LABEL_18:
    v15 = v20;
    goto LABEL_19;
  }
  v19.Value = 0;
  ColorHeadHugeRangeBase += 2 * ((unsigned int)(unsigned __int8)v3 % dword_140E2DB40[0]);
  if ( _interlockedbittestandset64(ColorHeadHugeRangeBase, 3uLL) )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v19);
      }
      while ( (*(_QWORD *)ColorHeadHugeRangeBase & 8) != 0 );
    }
    while ( _interlockedbittestandset64(ColorHeadHugeRangeBase, 3uLL) );
    goto LABEL_18;
  }
LABEL_19:
  if ( a1 )
  {
    *v18 = (16LL * *v7) ^ (v15 ^ (16LL * *v7)) & 0xFFFFFFFFFFFF800FuLL;
    MiUpdateHugePageCounts((__int64)v7, a2, 1uLL, 1);
  }
  MiSimpleInsertHugeRange((unsigned __int64 *)ColorHeadHugeRangeBase, v13, a2, 1);
  if ( v13 == 5 )
  {
    v17 = 8528LL;
  }
  else
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v12 + 8 * (v21 + v22)));
    v17 = 8524LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)&v7[v17]);
  if ( v13 == 1 )
  {
    MiWakePageZeroing((__int64)v7, v12);
  }
  if ( v16 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)ColorHeadHugeRangeBase, 0xFFFFFFFFFFFFFFF7uLL);
  }
}
