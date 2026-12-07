/*
 * XREFs of MiSignalLargePageRebuild
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiNodeFreeZeroPages
 *     MiPageCombiningActive
 *     MiWakeLargePageRebuild
 */

__int64 __fastcall MiSignalLargePageRebuild(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bp
  unsigned int i; // ebx
  __int64 v5; // rsi
  unsigned __int64 v7; // r12
  unsigned __int8 v8; // r13
  unsigned __int64 j; // r14
  unsigned __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // r8

  result = *(unsigned int *)(a1 + 4);
  if ( (result & 0x10) == 0 )
  {
    result = MiPageCombiningActive(a1);
    if ( !(_DWORD)result )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
      {
        v5 = *(_QWORD *)(a1 + 16) + 56320LL * i;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + 14140));
        if ( !*(_BYTE *)(v5 + 4153) && (*(_BYTE *)(v5 + 4152))-- == 1 )
        {
          v7 = 0LL;
          v8 = 0;
          for ( j = (-(__int64)(*(_BYTE *)(v5 + 4155) != 0) & 0xFFFFFFFFFFFFE100uLL) + 0x2000;
                v8 < (unsigned __int8)byte_140E2DAD8;
                ++v8 )
          {
            v7 += MiNodeFreeZeroPages(v5, v8, 0);
          }
          if ( v7 < j )
          {
            goto LABEL_23;
          }
          if ( (MiFlags & 0x30) == 0 )
          {
            goto LABEL_23;
          }
          v10 = 0LL;
          v11 = 0LL;
          do
          {
            v12 = v11;
            v13 = MiPageSizes[v11++];
            v10 += v13 * (*(_QWORD *)((v12 << 10) + v5 + 8) + *(_QWORD *)((v12 << 10) + v5 + 16));
          }
          while ( v11 != 3 );
          if ( v10 >> 3 >= v7 || !(unsigned int)MiWakeLargePageRebuild(a1, i, 1) )
          {
LABEL_23:
            *(_BYTE *)(v5 + 4154) = 8;
            *(_BYTE *)(v5 + 4152) = 8;
          }
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 14140));
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
