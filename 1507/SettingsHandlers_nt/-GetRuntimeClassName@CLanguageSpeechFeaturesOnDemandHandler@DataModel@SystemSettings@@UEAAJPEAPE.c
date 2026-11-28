/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013D300
 * Callers:
 *     ?GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014590 (-GetRuntimeClassName@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSpeechFeaturesOnDemandHandler", 0x3Fu, a2);
}
