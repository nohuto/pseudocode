/*
 * XREFs of MiPrepareToTradeUsingAccessedBit
 * Callers:
 *     MiLockTargetPageForTrade
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiReadPteShadow
 */

unsigned __int64 __fastcall MiPrepareToTradeUsingAccessedBit(__int64 a1, __int64 *a2)
{
  volatile signed __int64 *v2; // r9
  signed __int64 PteShadow; // rcx
  unsigned __int64 v4; // rbx

  v2 = a2;
  if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 )
  {
    _InterlockedIncrement(&dword_140EF954C);
  }
  else
  {
    PteShadow = *a2;
    if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)a2, *a2);
    }
    if ( (PteShadow & 0x200) != 0 || (PteShadow & 0x20) == 0 )
    {
      _InterlockedIncrement(&dword_140EF9550);
    }
    else
    {
      v4 = PteShadow & 0xFFFFFFFFFFFFFFDFuLL;
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      if ( PteShadow == _InterlockedCompareExchange64(v2, v4, PteShadow) )
      {
        MiFlushSingleTbEntry((__int64)((_QWORD)v2 << 25) >> 16, 2, 2);
        return v4;
      }
      _InterlockedIncrement(&dword_140EF9554);
    }
  }
  return 0LL;
}
