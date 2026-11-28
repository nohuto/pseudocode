/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x1803E1080
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(ElementWrapper **this)
{
  SafeRelease<IUnknown>(this + 2);
  return 0LL;
}
