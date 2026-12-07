/*
 * XREFs of ApiSetpEvaluateContract
 * Callers:
 *     ApiSetQuerySchemaInfo2_V7
 *     ApiSetQuerySchemaInfo_V7
 * Callees:
 *     ApiSetpIsFeatureEnabled
 *     ApiSetpSearchForSectionIndex_V7
 */

__int64 __fastcall ApiSetpEvaluateContract(__int64 a1, __int64 a2)
{
  int v3; // esi
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rdx

  v3 = 0;
  if ( *(_DWORD *)(a2 + 12) == 1 )
  {
    v11 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 44), a2, 1);
    if ( v11 != 0xFFFF )
    {
      v10 = *(unsigned int *)(a1 + 44)
          + v11 * (unsigned __int64)*(unsigned __int8 *)(a1 + 52)
          - *(unsigned __int16 *)(a1 + 18);
      goto LABEL_15;
    }
    return 241LL;
  }
  if ( *(_DWORD *)(a2 + 12) == 2 )
  {
    v8 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 56), a2, 0);
    if ( v8 != 0xFFFF )
    {
      v6 = *(unsigned __int16 *)(a1 + 18);
      v7 = *(unsigned int *)(a1 + 56) + v8 * (unsigned __int64)*(unsigned __int8 *)(a1 + 64) - v6;
      if ( (*(_BYTE *)(v7 + a1 + 6) & 2) != 0 )
      {
        return 243LL;
      }
      v3 = *(_DWORD *)(v7 + a1 + 8);
      goto LABEL_11;
    }
    return 241LL;
  }
  if ( *(_DWORD *)(a2 + 12) != 3 )
  {
    return 241LL;
  }
  v5 = ApiSetpSearchForSectionIndex_V7(a1, (unsigned int *)(a1 + 68), a2, 0);
  if ( v5 == 0xFFFF )
  {
    return 241LL;
  }
  v6 = *(unsigned __int16 *)(a1 + 18);
  v7 = *(unsigned int *)(a1 + 68) + v5 * (unsigned __int64)*(unsigned __int8 *)(a1 + 76) - v6;
  if ( (unsigned int)*(_WORD *)(a2 + 24) > *(unsigned __int8 *)(v7 + a1 + 9) )
  {
    return 241LL;
  }
LABEL_11:
  v10 = *(unsigned int *)(a1 + 44)
      + *(unsigned __int8 *)(a1 + 52) * (unsigned __int64)*(unsigned __int16 *)(v7 + a1 + 4)
      - v6;
LABEL_15:
  if ( (*(_BYTE *)(v10 + a1 + 10) & 2) == 0 )
  {
    return 242LL;
  }
  v12 = *(unsigned __int16 *)(v10 + a1 + 4);
  if ( (unsigned __int16)v12 >= *(_WORD *)(a1 + 96) )
  {
    return 242LL;
  }
  v13 = *(unsigned int *)(a1 + 92) + a1 + v12 * *(unsigned __int8 *)(a1 + 100) - *(unsigned __int16 *)(a1 + 18);
  if ( !v13 )
  {
    return 242LL;
  }
  if ( *(_BYTE *)(v13 + 10) > *(_BYTE *)(a1 + 3) )
  {
    return 244LL;
  }
  if ( v3 )
  {
    return !ApiSetpIsFeatureEnabled(v3) ? 0xF5 : 0;
  }
  return 0LL;
}
