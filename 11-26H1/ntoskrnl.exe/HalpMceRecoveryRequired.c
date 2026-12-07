/*
 * XREFs of HalpMceRecoveryRequired
 * Callers:
 *     HalpMceRecovery
 * Callees:
 *     HalpMcaAMDIsMemoryError
 *     HalpMceRecoveryMemoryError
 */

__int64 __fastcall HalpMceRecoveryRequired(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // r10d

  v3 = a1;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = -1073741637;
  if ( *(_DWORD *)(a1 + 4) == 2 )
  {
    if ( HalpMcaAMDIsMemoryError(a1, v4, a3, a1) )
    {
      return (unsigned int)HalpMceRecoveryMemoryError(v3);
    }
  }
  else
  {
    if ( (v4 & 0xEF00) == 0x100 )
    {
      return (unsigned int)HalpMceRecoveryMemoryError(v3);
    }
    if ( (v4 & 0xE800) == 0x800 )
    {
      if ( (v4 & 0x1000) == 0
        && (((unsigned __int16)v4 >> 9) & 3) == 3
        && !((unsigned __int8)v4 >> 4)
        && (((unsigned __int8)v4 >> 2) & 3) == 2
        && (v4 & 3) == 3
        && (v4 & 0x800000000000000LL) == 0 )
      {
        if ( *(_DWORD *)a1 >= 3u )
        {
          *(_DWORD *)(a1 + 272) |= 0x20u;
        }
      }
      else if ( *(_DWORD *)a1 >= 3u )
      {
        *(_DWORD *)(a1 + 272) |= 1u;
      }
    }
  }
  return v5;
}
