/*
 * XREFs of MiInsertHardLimitWorkingSet
 * Callers:
 *     MiAllowWorkingSetExpansion
 *     MiEnforceWorkingSetLimit
 *     MmAdjustWorkingSetSizeEx
 * Callees:
 *     <none>
 */

_QWORD *__fastcall MiInsertHardLimitWorkingSet(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // r9
  __int64 v3; // rdx
  __int64 i; // rax
  __int64 v5; // rdx

  result = *(_QWORD **)(a1 + 16);
  v2 = result[5];
  if ( !*(_QWORD *)v2 )
  {
    *(_QWORD *)(v2 + 16) = a1;
    v3 = (*(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 136)) & -(__int64)(*(_QWORD *)(a1 + 136) < *(_QWORD *)(a1 + 128));
    for ( i = 0LL; i != 8; ++i )
    {
      *(_QWORD *)(v2 + 8 * i + 24) = v3;
    }
    *(_QWORD *)(v2 + 88) = v3;
    *(_DWORD *)(v2 + 96) = 0;
    v5 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
    result = *(_QWORD **)(v5 + 18360);
    if ( *result != v5 + 18352 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v2 = v5 + 18352;
    *(_QWORD *)(v2 + 8) = result;
    *result = v2;
    *(_QWORD *)(v5 + 18360) = v2;
  }
  return result;
}
