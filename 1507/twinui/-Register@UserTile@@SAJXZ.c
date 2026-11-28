/*
 * XREFs of ?Register@UserTile@@SAJXZ @ 0x1801385D0
 * Callers:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18005DB4C (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VUserTile@@VElement@DirectUI@@V?$StandardCreator@VUserTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180109D5C (-Register@-$ClassInfo@VUserTile@@VElement@DirectUI@@V-$StandardCreator@VUserTile@@@3@@DirectUI@@.c)
 */

__int64 __fastcall UserTile::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UserTile,DirectUI::Element,DirectUI::StandardCreator<UserTile>>::Register(a1, a2, a3);
}
