/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F51A0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013D40 (-GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WBA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingRecognizeItalicsSupport",
           0x44u,
           a2);
}
