/*
 * XREFs of ?Register@CMetadataLabel@@SAJXZ @ 0x1801169D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180116B58 (-Register@-$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V-$StandardCreator@VCMetadataLabel@@@3.c)
 */

__int64 CMetadataLabel::Register(void)
{
  return DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Register();
}
