/*
 * XREFs of ?Register@CMetadataLabel@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 CMetadataLabel::Register(void)
{
  return DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Register();
}
