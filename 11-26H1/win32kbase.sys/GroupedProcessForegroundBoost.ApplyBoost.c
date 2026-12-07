/*
 * XREFs of ?ApplyBoost@GroupedProcessForegroundBoost@@YAXPEBUtagWND@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?applyBoostIfNeeded@GroupedFGBoostProp@@SAXPEBUtagWND@@W4BoostFlag@@@Z
 */

void __fastcall GroupedProcessForegroundBoost::ApplyBoost(
        GroupedProcessForegroundBoost *this,
        const struct tagWND *a2,
        __int64 a3)
{
  GroupedFGBoostProp::applyBoostIfNeeded((__int64)this, 1, a3);
}
