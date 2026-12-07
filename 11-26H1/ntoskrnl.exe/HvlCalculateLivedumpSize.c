/*
 * XREFs of HvlCalculateLivedumpSize
 * Callers:
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     VslLiveDumpQuerySecondaryDataSize
 */

__int64 __fastcall HvlCalculateLivedumpSize(char a1, unsigned __int64 *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned int v11; // r9d
  unsigned __int64 v12; // r8

  if ( (HvlpRootFlags & 2) != 0 && Address && HvlpHypervisorStatsPage )
  {
    v8 = *(_QWORD *)(HvlpHypervisorStatsPage + 24);
    if ( (a1 & 2) == 0 )
    {
      v9 = *(_QWORD *)(HvlpHypervisorStatsPage + 88);
      if ( v8 <= v9 )
      {
        return 3221225473LL;
      }
      v8 -= v9;
    }
    v11 = 0;
    v12 = ((v8 + ((((v8 + 767) >> 9) + 511) >> 9) + ((v8 + 767) >> 9) + ((((((v8 + 767) >> 9) + 511) >> 9) + 511) >> 9)) << 12)
        + 1052672;
  }
  else
  {
    v11 = -1073741637;
    v12 = 0LL;
  }
  *a2 = v12;
  if ( VslVsmEnabled )
  {
    return (unsigned int)VslLiveDumpQuerySecondaryDataSize(a1, a3, a4);
  }
  else
  {
    *a4 = (unsigned __int64)(unsigned int)dword_140F87F98 << 12;
    *a3 = 0LL;
  }
  return v11;
}
