/*
 * XREFs of ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x18005F590
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemGrid::BeginUpdates(CSwitchItemGrid *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 180);
}
