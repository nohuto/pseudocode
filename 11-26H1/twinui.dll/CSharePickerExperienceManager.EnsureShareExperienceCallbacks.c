/*
 * XREFs of ?EnsureShareExperienceCallbacks@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewDestroyed@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetCloseTest@@U1@@details@tip2@@@1@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::EnsureShareExperienceCallbacks(CSharePickerExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IInspectable *v7; // [rsp+38h] [rbp+10h] BYREF
  volatile signed __int32 *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v1 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
         (CSharePickerExperienceManager *)((char *)this + 608),
         &v7);
  v2 = v1;
  if ( v1 >= 0 )
  {
    if ( v7 )
    {
      v1 = ((__int64 (__fastcall *)(struct IInspectable *))v7->lpVtbl[1].QueryInterface)(v7);
      v2 = v1;
      if ( v1 < 0 )
      {
        v3 = 1029LL;
        goto LABEL_6;
      }
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>>(&v6);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v6) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::operator->(
                      &v6,
                      &v8)
        + 275) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>>(&v8);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetCloseTest,_tip_ShareSheetCloseTest>,wil::err_returncode_policy>(&v6);
    }
    v2 = 0;
    goto LABEL_11;
  }
  v3 = 1025LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return v2;
}
