/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F51C0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180013D50 (-GetRuntimeClassName@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@WBA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingRecognizeRareCharacters",
           0x44u,
           a2);
}
