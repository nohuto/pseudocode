/*
 * XREFs of ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 * Callers:
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ?doBoost@GroupedFGBoostProp@@AEAAXPEAU_EPROCESS@@W4BoostFlag@@@Z
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 */

void __fastcall GroupedFGBoostProp::doImmediateBoostAll(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rbx

  v4 = a2;
  v6 = 0LL;
  if ( IsForegroundWindow(*(const struct tagWND **)(a1 + 16), a2, a3) && *(_DWORD *)(a1 + 24) )
  {
    do
    {
      GroupedFGBoostProp::doBoost(v5, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6), v4);
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < *(_DWORD *)(a1 + 24) );
  }
}
