/*
 * XREFs of ?Register@CGridGroupFakeTileHost@@SAJXZ @ 0x180138730
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCGridGroupFakeTileHost@@VElement@DirectUI@@V?$EmptyCreator@VCGridGroupFakeTileHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180133318 (-Register@-$ClassInfo@VCGridGroupFakeTileHost@@VElement@DirectUI@@V-$EmptyCreator@VCGridGroupFak.c)
 */

__int64 __fastcall CGridGroupFakeTileHost::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CGridGroupFakeTileHost,DirectUI::Element,DirectUI::EmptyCreator<CGridGroupFakeTileHost>>::Register(
           a1,
           a2,
           a3);
}
