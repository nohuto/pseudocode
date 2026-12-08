/*
 * XREFs of MiMakeEntireHugePfnGood
 * Callers:
 *     MiHotRemoveHugeRange
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiHugePfnPartition
 *     MiUnlinkHugeRangeEx
 *     RtlAvlRemoveNode
 *     RtlNumberOfSetBitsEx
 */

_QWORD *__fastcall MiMakeEntireHugePfnGood(int a1)
{
  unsigned __int64 v2; // rbp
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r15
  _QWORD *v6; // rsi
  unsigned __int64 v7; // rcx
  _QWORD *result; // rax
  __int64 v9[9]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1 & 0x3FFFFF;
  v3 = (__int64 *)(qword_140E2EFC0 + 8 * v2);
  v4 = *v3;
  v5 = MiHugePfnPartition(v3);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
  v6 = (_QWORD *)qword_140E2EF20;
  while ( v6 )
  {
    v7 = v6[3] & 0x3FFFFFLL;
    if ( v2 > v7 )
    {
      v6 = (_QWORD *)v6[1];
    }
    else
    {
      if ( v2 >= v7 )
      {
        break;
      }
      v6 = (_QWORD *)*v6;
    }
  }
  if ( (v4 & 7) == 4 )
  {
    MiUnlinkHugeRangeEx(v5, a1, 0);
  }
  v9[1] = v6[4];
  v9[0] = 0x40000LL;
  qword_140E2EF28 -= RtlNumberOfSetBitsEx(v9);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E2EF20, (__int64)v6);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
  result = v6;
  *v3 &= ~8uLL;
  return result;
}
