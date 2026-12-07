/*
 * XREFs of ?GetPropertySheetName@@YAPEBG_N000@Z
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

const unsigned __int16 *__fastcall GetPropertySheetName(char a1, char a2, unsigned __int8 a3, unsigned __int8 a4)
{
  const unsigned __int16 *result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    return L"MultipleItemSelectedProperties";
  }
  if ( a4 | a3 )
  {
    return L"ShortcutProperties";
  }
  result = L"FileProperties";
  if ( a1 )
  {
    return L"FolderProperties";
  }
  return result;
}
