/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUserTile@@VElement@DirectUI@@V?$StandardCreator@VUserTile@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180109EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 DirectUI::ClassInfo<UserTile,DirectUI::Element,DirectUI::StandardCreator<UserTile>>::CreateInstance()
{
  return DirectUI::CreateAndInit<UserTile,int>();
}
