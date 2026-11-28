/*
 * XREFs of ?_IsChineseLanguage@CHandWritingData@@AEBA_NXZ @ 0x180120DE0
 * Callers:
 *     ?get_IsApplicable@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FAA60 (-get_IsApplicable@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_IsRareCharactersSettingSupported@CHandWritingData@@AEAA_NXZ @ 0x18012133C (-_IsRareCharactersSettingSupported@CHandWritingData@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CHandWritingData::_IsChineseLanguage(const WCHAR *this)
{
  return CompareStringOrdinal(this + 512, -1, L"zh", -1, 1) == 2;
}
