/*
 * XREFs of ?OnStopBinding@CBSCLocalCopyHelper@@UEAAJJPEBG@Z @ 0x18043F1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnStopBinding(
        CBSCLocalCopyHelper *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  return 0LL;
}
