/*
 * XREFs of ??$open@V?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@0@XZ @ 0x18031E238
 * Callers:
 *     ?LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_KPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031F9B8 (-LookupAnchorForGuidedTourStep@@YAJPEAUIUIAutomation@@AEBUCreativeVisualDataForGuidedTours@Windo.c)
 * Callees:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z @ 0x18031EB48 (--$tip_make_shared_nothrow@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@det.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18031F1A4 (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18031F3A0 (--4-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 */

_QWORD *__fastcall tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>>>(
        _QWORD *a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v2 = tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,_GUID * &>(
         &v5,
         &v4);
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::operator=(
    a1,
    v2);
  wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>,wil::err_returncode_policy>(&v5);
  return a1;
}
