/*
 * XREFs of MiStopPageAccessor
 * Callers:
 *     MiDereferenceHugeContext
 *     MiHugeRangeFreeToZero
 *     MiInitializeNewUltraHugeContext
 *     MiPageListCollision
 *     MiReleaseScrubProtection
 * Callees:
 *     MiGetPfnPageSizeIndex
 *     MiHugePfnPartition
 *     MiLocatePageCollisionByPfn
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiStopHugePageAccessor
 */

_QWORD *__fastcall MiStopPageAccessor(ULONG_PTR BugCheckParameter2, int a2)
{
  _QWORD *v3; // rsi
  ULONG_PTR BugCheckParameter4; // r10
  __int64 v5; // rbp
  ULONG_PTR v6; // r10
  unsigned int v7; // ebx
  int PfnPageSizeIndex; // ecx
  __int64 v10; // rbx

  if ( BugCheckParameter2 < 0xFFFFDE0000000000uLL || BugCheckParameter2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL )
  {
    v10 = (__int64)(BugCheckParameter2 - qword_140E2EFC0) >> 3;
    v3 = MiStopHugePageAccessor((__int64 *)BugCheckParameter2, a2);
    v5 = MiHugePfnPartition((_QWORD *)BugCheckParameter2);
    v7 = MiPageToNode((unsigned __int64)(v10 & 0x3FFFFF) << 18);
    PfnPageSizeIndex = 0;
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 32) &= ~0x80000u;
    v3 = *(_QWORD **)(BugCheckParameter2 + 16);
    if ( !MiLocatePageCollisionByPfn((__int64)v3, (__int64)(BugCheckParameter2 + 0x220000000000LL) / 48) )
    {
      KeBugCheckEx(0x1Au, 0x1502uLL, BugCheckParameter2, (ULONG_PTR)v3, BugCheckParameter4);
    }
    _mm_lfence();
    *(_QWORD *)(BugCheckParameter2 + 16) = MiMakeDemandZeroPte(4);
    v5 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
    v7 = MiPageToNode(v6);
    PfnPageSizeIndex = MiGetPfnPageSizeIndex(BugCheckParameter2);
  }
  _InterlockedAdd64(
    (volatile signed __int64 *)(*(_QWORD *)(56320LL * v7 + *(_QWORD *)(v5 + 16) + 14192) + 80LL),
    -MiPageSizes[PfnPageSizeIndex]);
  return v3;
}
