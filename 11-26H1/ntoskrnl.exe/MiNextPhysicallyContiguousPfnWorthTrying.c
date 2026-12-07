/*
 * XREFs of MiNextPhysicallyContiguousPfnWorthTrying
 * Callers:
 *     MiGetFastLargePages
 * Callees:
 *     MiGetPfnPageSizeIndex
 *     MiPageToNode
 */

_BOOL8 __fastcall MiNextPhysicallyContiguousPfnWorthTrying(__int64 a1, unsigned int a2, int a3, ULONG_PTR a4)
{
  __int64 v6; // rbp
  __int64 v8; // rbx
  __int64 v9; // r14
  unsigned int v10; // ebx

  v6 = a2;
  if ( (MiFlags & 0x80000000) != 0
    && a4 <= qword_140E2DB60
    && (v8 = 6 * a4, ((*(_QWORD *)(48 * a4 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0)
    && (v9 = 48 * a4 - 0x220000000000LL, (unsigned int)MiGetPfnPageSizeIndex(v9) == a2)
    && (unsigned __int64)MiPageSizes[v6] <= *(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 72)
    && (v10 = *(_DWORD *)(8 * v8 - 0x21FFFFFFFFE0LL), (v10 & 0x70000) <= 0x10000)
    && (unsigned int)MiPageToNode(a4) == *(_DWORD *)(a1 + 32)
    && *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) == *(_QWORD *)(a1 + 8) )
  {
    return ((v10 >> 22) & 3) == a3;
  }
  else
  {
    return 0LL;
  }
}
