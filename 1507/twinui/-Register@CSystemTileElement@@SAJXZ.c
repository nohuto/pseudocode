/*
 * XREFs of ?Register@CSystemTileElement@@SAJXZ @ 0x1801385F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSystemTileElement@@VElement@DirectUI@@V?$StandardCreator@VCSystemTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012FA6C (-Register@-$ClassInfo@VCSystemTileElement@@VElement@DirectUI@@V-$StandardCreator@VCSystemTileEle.c)
 */

__int64 __fastcall CSystemTileElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CSystemTileElement,DirectUI::Element,DirectUI::StandardCreator<CSystemTileElement>>::Register(
           a1,
           a2,
           a3);
}
