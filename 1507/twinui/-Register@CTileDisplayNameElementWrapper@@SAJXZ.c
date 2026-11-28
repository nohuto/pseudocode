/*
 * XREFs of ?Register@CTileDisplayNameElementWrapper@@SAJXZ @ 0x1801383D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCTileDisplayNameElement@@VRichText@DirectUI@@V?$StandardCreator@VCTileDisplayNameElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18012EFB8 (-Register@-$ClassInfo@VCTileDisplayNameElement@@VRichText@DirectUI@@V-$StandardCreator@VCTileDis.c)
 */

__int64 __fastcall CTileDisplayNameElementWrapper::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CTileDisplayNameElement,DirectUI::RichText,DirectUI::StandardCreator<CTileDisplayNameElement>>::Register(
           a1,
           a2,
           a3);
}
