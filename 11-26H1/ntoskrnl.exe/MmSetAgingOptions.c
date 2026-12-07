/*
 * XREFs of MmSetAgingOptions
 * Callers:
 *     NtManagePartition
 *     PfSetSuperfetchInformation
 * Callees:
 *     MiSetMinimumAgeRate
 *     MiSetTrimWhileAgingState
 */

__int64 __fastcall MmSetAgingOptions(__int64 *a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rdi

  v2 = *(_DWORD *)a2;
  if ( !*(_DWORD *)a2 || (v2 & 0xFFFFFFFC) != 0 )
  {
    return 3221225485LL;
  }
  v5 = *a1;
  if ( (v2 & 2) != 0 )
  {
    if ( *(int *)(a2 + 8) < 5 && *(_BYTE *)(a2 + 12) <= 7u && *(_BYTE *)(a2 + 13) <= 7u )
    {
      MiSetTrimWhileAgingState(*a1, a2);
      goto LABEL_9;
    }
    return 3221225485LL;
  }
LABEL_9:
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    MiSetMinimumAgeRate(v5, *(_DWORD *)(a2 + 4));
  }
  return 0LL;
}
