/*
 * XREFs of MiMultiShareCountPageClaimCandidate
 * Callers:
 *     MiActivePageClaimCandidate
 * Callees:
 *     MiGetSystemRegionType
 *     MiHyperPage
 */

__int64 __fastcall MiMultiShareCountPageClaimCandidate(int a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v4; // rsi

  v2 = *(_DWORD *)(a2 + 32);
  v4 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  if ( (unsigned int)MiGetSystemRegionType((__int64)(v4 << 25) >> 16) == 5 )
  {
    if ( (unsigned __int16)v2 > 1u )
    {
      if ( a1 )
      {
        ++dword_140EF96F0;
      }
      else
      {
        ++dword_140EF97B8;
      }
    }
    else
    {
      if ( (*(_QWORD *)(a2 + 24) & 0x3FFFFFFFFFFF0000LL) == 0 )
      {
        return 0LL;
      }
      if ( a1 )
      {
        ++dword_140EF96F4;
      }
      else
      {
        ++dword_140EF97C0;
      }
    }
  }
  else if ( (unsigned int)MiHyperPage(v4) )
  {
    if ( (unsigned __int16)v2 <= 1u )
    {
      return 0LL;
    }
    if ( a1 )
    {
      ++dword_140EF96F8;
    }
    else
    {
      ++dword_140EF9848;
    }
  }
  else if ( a1 )
  {
    ++dword_140EF9700;
  }
  else
  {
    ++dword_140EF9810;
  }
  return 3221225473LL;
}
