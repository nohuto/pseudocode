/*
 * XREFs of MiGetHugeBadRangeFromNode
 * Callers:
 *     MiPartitionTransferAllocateHugeRange
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetColorHeadHugeRangeBase
 *     MiLockHugePfnInternal
 *     MiUnlinkHugeRangeEx
 */

__int64 __fastcall MiGetHugeBadRangeFromNode(unsigned __int16 *a1, __int64 a2)
{
  __int64 v2; // r12
  int v4; // edx
  _QWORD *ColorHeadHugeRangeBase; // r15
  __int64 v6; // rbx
  _QWORD *v7; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v9; // rsi

  v2 = *a1;
  ColorHeadHugeRangeBase = (_QWORD *)MiGetColorHeadHugeRangeBase(
                                       *((_QWORD *)a1 + 2) + 56320LL * (unsigned int)a2,
                                       a2,
                                       5);
  while ( 1 )
  {
    v6 = (*ColorHeadHugeRangeBase >> 15) & 0x3FFFFFLL;
    if ( ((*ColorHeadHugeRangeBase >> 15) & 0x3FFFFF) == 0 )
    {
      break;
    }
    if ( _bittest64((const signed __int64 *)qword_140E2EFB8, v6) )
    {
      v7 = (_QWORD *)(qword_140E2EFC0 + 8 * v6);
      if ( KeGetCurrentIrql() == 2 )
      {
        CurrentIrql = 17;
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v4) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
        }
      }
      MiLockHugePfnInternal((__int64)v7, 0);
      if ( ((*v7 >> 4) & 0x7FFLL) == v2 && (*v7 & 7) == 4 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
        MiUnlinkHugeRangeEx((__int64)a1, v6, 0);
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)(((__int64)v7 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << (((__int64)v7 - qword_140E2EFC0) >> 3)));
        if ( CurrentIrql != 17 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        return v6;
      }
      v9 = ((__int64)v7 - qword_140E2EFC0) >> 3;
      v4 = ~(1 << v9);
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)v9 >> 5) & 0x1FFFF)), v4);
      if ( CurrentIrql != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
  return v6;
}
