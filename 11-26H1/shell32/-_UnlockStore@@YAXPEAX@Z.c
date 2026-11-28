/*
 * XREFs of ?_UnlockStore@@YAXPEAX@Z @ 0x18058E7FC
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1804030B0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     EasEngineIsEASInstalled @ 0x18058DC28 (EasEngineIsEASInstalled.c)
 * Callees:
 *     <none>
 */

void __fastcall _UnlockStore(HKEY a1)
{
  if ( a1 )
    RegCloseKey(a1);
}
