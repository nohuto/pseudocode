/*
 * XREFs of MiLockPagableImageSection
 * Callers:
 *     MiLockPagableSections
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 * Callees:
 *     MiLockImageSection
 *     MiUnlockImageSection
 */

_QWORD *__fastcall MiLockPagableImageSection(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  ULONG_PTR BugCheckParameter4; // rcx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned int *v9; // rdx

  BugCheckParameter4 = *(unsigned int *)(a1 + 296);
  v6 = *(_QWORD *)(a1 + 288);
  v7 = (__int64)((unsigned __int128)((__int64)(a2 - v6) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v8 = (v7 >> 63) + v7;
  if ( a2 < v6 || (unsigned int)v8 >= (unsigned int)BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x1013uLL, a2 | a3, (unsigned int)v8, BugCheckParameter4);
  }
  v9 = (unsigned int *)(*(_QWORD *)(a1 + 200) + 12LL * (unsigned int)v8);
  if ( a3 == 1 )
  {
    return MiLockImageSection(a1, v9);
  }
  else
  {
    return (_QWORD *)MiUnlockImageSection(a1, (volatile signed __int32 *)v9, a2);
  }
}
