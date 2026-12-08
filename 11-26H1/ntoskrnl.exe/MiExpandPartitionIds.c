/*
 * XREFs of MiExpandPartitionIds
 * Callers:
 *     MiAllocatePartitionId
 *     MiInitializePartitions
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReleasePtes
 *     MiReplacePartitionIdBitmap
 *     MiReservePtes
 *     MmGetCurrentProcessorColor
 *     RtlClearAllBits
 */

__int64 MiExpandPartitionIds()
{
  unsigned int v0; // ebx
  int CurrentProcessorColor; // eax
  char v2; // dl
  RTL_BITMAP *PoolMm; // rax
  RTL_BITMAP *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 PteAddress; // rsi
  int v9; // r8d

  v0 = 512;
  if ( qword_140E2EF88 != &qword_140E2EF80 )
  {
    v0 = qword_140E2EF68->SizeOfBitMap + 512;
  }
  if ( v0 <= qword_140E2EF68->SizeOfBitMap )
  {
    return 0LL;
  }
  if ( v0 > 0x400 )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = (RTL_BITMAP *)ExAllocatePoolMm(
                           64LL,
                           8 * ((v0 >> 6) + (v2 != 0) + 2),
                           1833068877LL,
                           CurrentProcessorColor | 0x80000000);
  v4 = PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  PoolMm->SizeOfBitMap = v0;
  PoolMm->Buffer = &PoolMm[1].SizeOfBitMap;
  if ( qword_140E2EF88 == &qword_140E2EF80 )
  {
    v5 = MiReservePtes((__int64)&qword_140E369E8, 2u);
    if ( !v5 )
    {
      goto LABEL_14;
    }
    v6 = v5 << 25;
    v7 = v6 >> 16;
    if ( (unsigned __int64)v6 < 0x10000 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v7 = (unsigned __int64)qword_140E2EF88 + 8 * qword_140E2EF68->SizeOfBitMap;
  }
  PteAddress = MiGetPteAddress(v7);
  if ( !(unsigned int)MiMakeZeroedPageTables(PteAddress, PteAddress, v9, 8) )
  {
    if ( qword_140E2EF88 == &qword_140E2EF80 )
    {
      MiReleasePtes((__int64)&qword_140E369E8, PteAddress, 1u);
    }
LABEL_14:
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  memset_0((void *)v7, 0, 0x1000uLL);
  if ( qword_140E2EF88 == &qword_140E2EF80 )
  {
    *(_QWORD *)v7 = *(_QWORD *)qword_140E2EF88;
    qword_140E2EF88 = (PVOID)v7;
  }
  RtlClearAllBits(v4);
  memmove(
    v4->Buffer,
    qword_140E2EF68->Buffer,
    8 * (((qword_140E2EF68->SizeOfBitMap & 0x3F) != 0) + ((unsigned __int64)qword_140E2EF68->SizeOfBitMap >> 6)));
  MiReplacePartitionIdBitmap(v4);
  return 1LL;
}
