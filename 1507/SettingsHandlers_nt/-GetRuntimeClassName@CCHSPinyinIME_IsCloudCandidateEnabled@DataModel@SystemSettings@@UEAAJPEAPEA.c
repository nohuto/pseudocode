/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180137ED0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014070 (-GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsCloudCandidateEnabled", 0x3Eu, a2);
}
