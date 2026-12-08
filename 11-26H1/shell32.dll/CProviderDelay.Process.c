/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CProviderDelay::Process(CProviderDelay *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
  return 0LL;
}
