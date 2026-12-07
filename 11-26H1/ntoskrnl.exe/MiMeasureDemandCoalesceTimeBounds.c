/*
 * XREFs of MiMeasureDemandCoalesceTimeBounds
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExFreePoolWithTag
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreePagesFromMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 */

__int64 MiMeasureDemandCoalesceTimeBounds()
{
  MM_NODE_NUMBER_ZERO_BASED IdealNode; // ebp
  PMDL PartitionNodePagesForMdl; // rax
  PMDL v2; // r14
  __int64 result; // rax
  unsigned __int64 v4; // r12
  unsigned __int8 CurrentIrql; // r14
  unsigned int i; // r15d
  ULONG64 v7; // r13
  unsigned __int64 v8; // r8
  __int64 j; // r9
  unsigned __int64 v10; // rcx
  _DWORD v11[18]; // [rsp+40h] [rbp-48h]
  unsigned __int64 QpcTimeStamp; // [rsp+90h] [rbp+8h] BYREF
  ULONG64 v13; // [rsp+98h] [rbp+10h]
  unsigned __int64 v14; // [rsp+A0h] [rbp+18h] BYREF

  v11[1] = 40;
  v11[0] = 2;
  IdealNode = 0;
  v11[2] = 100;
  while ( IdealNode < (unsigned __int16)KeNumberNodes )
  {
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 (PHYSICAL_ADDRESS)0x10000LL,
                                 0x10000uLL,
                                 MmCached,
                                 IdealNode,
                                 0x67u,
                                 0LL);
    v2 = PartitionNodePagesForMdl;
    if ( PartitionNodePagesForMdl )
    {
      MiFreePagesFromMdl((ULONG_PTR)PartitionNodePagesForMdl, 0, 0, 0LL);
      ExFreePoolWithTag(v2, 0);
      break;
    }
    ++IdealNode;
  }
  result = (unsigned __int16)KeNumberNodes;
  if ( IdealNode != (unsigned __int16)KeNumberNodes )
  {
    v4 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    for ( i = 0; i < 0xA; ++i )
    {
      v13 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      QpcTimeStamp = (unsigned __int64)MmAllocatePartitionNodePagesForMdlEx(
                                         0LL,
                                         (PHYSICAL_ADDRESS)-1LL,
                                         (PHYSICAL_ADDRESS)0x10000LL,
                                         0x10000uLL,
                                         MmCached,
                                         IdealNode,
                                         0x67u,
                                         0LL);
      v7 = KeQueryUnbiasedInterruptTimePrecise(&v14);
      if ( !QpcTimeStamp )
      {
        break;
      }
      MiFreePagesFromMdl(QpcTimeStamp, 0, 0, 0LL);
      ExFreePoolWithTag((PVOID)QpcTimeStamp, 0);
      v4 += v7 - v13;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    if ( i == 10 )
    {
      v8 = v4 / 0xA;
      if ( v4 / 0xA > 3 )
      {
        if ( v8 >= 0x64 )
        {
          v8 = 100LL;
        }
      }
      else
      {
        v8 = 3LL;
      }
      for ( j = 0LL; j != 3; ++j )
      {
        v10 = v8 * ((unsigned __int64)MiPageSizes[j] >> 4) * (unsigned int)v11[j];
        result = 0x47AE147AE147AE15LL * v10;
        MiDemandLargePageCoalesceTimeBounds[j] = v10 / 0x64;
      }
    }
  }
  return result;
}
