/*
 * XREFs of PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions
 * Callers:
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_GetVariant
 */

char __fastcall PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        _DWORD *a4)
{
  char v4; // di
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  v4 = 0;
  if ( *(_BYTE *)a2 )
  {
    *a4 = 13;
  }
  else if ( *(_DWORD *)(a2 + 24) && (v7 = *(_DWORD *)(a2 + 20)) != 0 )
  {
    if ( *(_BYTE *)(a1 + 196) )
    {
      *a4 = 12;
    }
    else if ( v7 <= *a3 )
    {
      return 1;
    }
    else
    {
      *a4 = 2;
    }
  }
  else if ( ((unsigned int)Feature_AdaptiveHibernateEnhancements__private_GetVariant(a1, a2, (__int64)a3) == 10
          || (unsigned int)Feature_AdaptiveHibernateEnhancements__private_GetVariant(v9, v8, v10) == 9)
         && !*(_DWORD *)(a1 + 220) )
  {
    *a4 = 16;
  }
  else
  {
    *a4 = 1;
  }
  return v4;
}
