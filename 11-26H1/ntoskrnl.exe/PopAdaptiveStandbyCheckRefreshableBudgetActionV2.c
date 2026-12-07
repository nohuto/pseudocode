/*
 * XREFs of PopAdaptiveStandbyCheckRefreshableBudgetActionV2
 * Callers:
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction
 * Callees:
 *     <none>
 */

char __fastcall PopAdaptiveStandbyCheckRefreshableBudgetActionV2(__int64 a1, int a2, unsigned int a3, int *a4)
{
  unsigned int v4; // r11d
  unsigned int v5; // r10d
  char result; // al
  int v7; // r10d
  int v8; // ecx

  v4 = *(_DWORD *)(a1 + 32);
  if ( v4 && (v5 = *(_DWORD *)(a1 + 28)) != 0 )
  {
    if ( a3 / v4 < v5 )
    {
      v5 = a3 / v4;
    }
    result = 1;
    v7 = v5 + 1;
  }
  else
  {
    result = 1;
    v7 = 1;
  }
  if ( a2 >= *(_DWORD *)(a1 + 24) * v7 )
  {
    *(_BYTE *)a1 = 1;
    v8 = 0;
  }
  else
  {
    result = 0;
    v8 = 3;
  }
  *a4 = v8;
  return result;
}
