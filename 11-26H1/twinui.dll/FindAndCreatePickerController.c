/*
 * XREFs of ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z
 * Callees:
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall FindAndCreatePickerController(HWND a1, LPVOID *a2, __int64 a3)
{
  unsigned int v4; // ebx
  HRESULT Instance; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = (unsigned int)a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectFilePicker>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RedirectFilePicker>::GetImpl'::`2'::impl,
    1u,
    a3);
  v9 = 0;
  if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(v4, 1u, (__int64)&v9) >= 0 && v9 == 1 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 a2);
    if ( Instance >= 0 )
    {
      return (unsigned int)Instance;
    }
    v6 = 25LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\PickerHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( CoCreateInstance(&CLSID_PickerControllerInProcServer, 0LL, 1u, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, a2) < 0 )
  {
    Instance = CoCreateInstance(
                 &GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                 0LL,
                 1u,
                 &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                 a2);
    if ( Instance >= 0 )
    {
      return (unsigned int)Instance;
    }
    v6 = 32LL;
    goto LABEL_5;
  }
  return 0LL;
}
