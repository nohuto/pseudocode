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

__int64 __fastcall MiExpandPartitionIds(__int64 a1)
{
  unsigned int v1; // ebx
  int CurrentProcessorColor; // eax
  char v3; // dl
  RTL_BITMAP *PoolMm; // rax
  __int64 v5; // rdx
  RTL_BITMAP *v6; // rdi
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  __int64 PteAddress; // rsi
  int v12; // r8d

  v1 = 512;
  if ( qword_140E2EF88 != &qword_140E2EF80 )
  {
    v1 = qword_140E2EF68->SizeOfBitMap + 512;
  }
  if ( v1 <= qword_140E2EF68->SizeOfBitMap )
  {
    return 0LL;
  }
  if ( v1 > 0x400 )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = (RTL_BITMAP *)ExAllocatePoolMm(
                           64LL,
                           8 * ((v1 >> 6) + (v3 != 0) + 2),
                           1833068877LL,
                           CurrentProcessorColor | 0x80000000);
  v6 = PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  PoolMm->SizeOfBitMap = v1;
  PoolMm->Buffer = &PoolMm[1].SizeOfBitMap;
  if ( qword_140E2EF88 == &qword_140E2EF80 )
  {
    v7 = MiReservePtes((__int64)&qword_140E369E8, 2u);
    if ( !v7 )
    {
      goto LABEL_14;
    }
    v8 = v7 << 25;
    v9 = v8 >> 16;
    if ( (unsigned __int64)v8 < 0x10000 )
    {
      goto LABEL_14;
    }
    v10 = 32LL;
  }
  else
  {
    v9 = (unsigned __int64)qword_140E2EF88 + 8 * qword_140E2EF68->SizeOfBitMap;
    v10 = 33LL;
  }
  PteAddress = MiGetPteAddress(v9, v5, v10);
  if ( !(unsigned int)MiMakeZeroedPageTables(PteAddress, PteAddress, v12, 8) )
  {
    if ( qword_140E2EF88 == &qword_140E2EF80 )
    {
      MiReleasePtes((__int64)&qword_140E369E8, PteAddress, 1u);
    }
LABEL_14:
    ExFreePoolWithTag(v6, 0);
    return 0LL;
  }
  memset_0((void *)v9, 0, 0x1000uLL);
  if ( qword_140E2EF88 == &qword_140E2EF80 )
  {
    *(_QWORD *)v9 = *(_QWORD *)qword_140E2EF88;
    qword_140E2EF88 = (PVOID)v9;
  }
  RtlClearAllBits(v6);
  memmove(
    v6->Buffer,
    qword_140E2EF68->Buffer,
    8 * (((qword_140E2EF68->SizeOfBitMap & 0x3F) != 0) + ((unsigned __int64)qword_140E2EF68->SizeOfBitMap >> 6)));
  MiReplacePartitionIdBitmap(v6);
  return 1LL;
}
