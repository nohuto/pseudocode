/*
 * XREFs of ?get_Id@CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FA700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters::get_Id(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeRareCharacters *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_1802E4310, 0x3Au, a2);
}
