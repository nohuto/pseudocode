/*
 * XREFs of MiFreeAwePagesFromMdl
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 * Callees:
 *     MiFreeContiguousLargePageRun
 *     MiFreePagesFromMdl
 *     MiFreePhysicalRange
 *     MiReadyLargeAwePageForFree
 */

unsigned __int64 __fastcall MiFreeAwePagesFromMdl(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 1 )
  {
    return MiFreePagesFromMdl(a2, 0, 0, (_KPROCESS *)a1);
  }
  v5 = 0LL;
  v6 = (unsigned __int64)*(unsigned int *)(a2 + 40) >> 12;
  if ( v6 )
  {
    do
    {
      v7 = *(_QWORD *)(a2 + 8 * v5 + 48);
      if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
      {
        result = MiFreePhysicalRange(a1, *(_QWORD *)(a2 + 8 * v5 + 48));
      }
      else
      {
        MiReadyLargeAwePageForFree(48 * v7 - 0x220000000000LL);
        result = MiFreeContiguousLargePageRun(a1, v7, v2);
      }
      ++v5;
    }
    while ( v5 < v6 );
  }
  return result;
}
