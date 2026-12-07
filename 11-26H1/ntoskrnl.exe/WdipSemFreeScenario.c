/*
 * XREFs of WdipSemFreeScenario
 * Callers:
 *     WdipSemAddScenarioToTable
 *     WdipSemLoadScenarioTable
 * Callees:
 *     WdipSemFastFree
 */

PSLIST_ENTRY __fastcall WdipSemFreeScenario(__int64 a1)
{
  __int64 i; // rdi
  _SLIST_ENTRY *v3; // rdx
  __int64 v4; // rdi
  _SLIST_ENTRY *v5; // rdx
  PSLIST_ENTRY result; // rax

  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 48); i = (unsigned int)(i + 1) )
    {
      v3 = *(_SLIST_ENTRY **)(a1 + 8 * i + 56);
      if ( v3 )
      {
        WdipSemFastFree(0, v3);
        *(_QWORD *)(a1 + 8 * i + 56) = 0LL;
      }
    }
    v4 = 0LL;
    for ( *(_DWORD *)(a1 + 48) = 0; (unsigned int)v4 < *(_DWORD *)(a1 + 52); v4 = (unsigned int)(v4 + 1) )
    {
      v5 = *(_SLIST_ENTRY **)(a1 + 8 * v4 + 1048);
      if ( v5 )
      {
        WdipSemFastFree(0, v5);
        *(_QWORD *)(a1 + 8 * v4 + 1048) = 0LL;
      }
    }
    *(_DWORD *)(a1 + 52) = 0;
    return WdipSemFastFree(1, (_SLIST_ENTRY *)a1);
  }
  return result;
}
