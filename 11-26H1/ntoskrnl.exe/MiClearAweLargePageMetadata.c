/*
 * XREFs of MiClearAweLargePageMetadata
 * Callers:
 *     MiFreeContiguousLargePageRun
 *     MiReadyLargeAwePageForFree
 * Callees:
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 */

__int64 __fastcall MiClearAweLargePageMetadata(__int64 a1)
{
  __int64 result; // rax

  MiSetPfnIdentity(a1, 0);
  MiSetPfnContainingFrame(a1, 0LL);
  if ( (*(_BYTE *)(a1 + 34) & 7) != 5 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFF8FFFF | 0x50000;
  }
  result = *(_QWORD *)(a1 + 24) >> 62;
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    result = *(_QWORD *)(a1 + 24) & 0xBFFFFFFFFFFFFFFFuLL;
    *(_QWORD *)(a1 + 24) = result;
  }
  return result;
}
