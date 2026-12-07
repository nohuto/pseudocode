/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z
 * Callees:
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z
 *     _CxxThrowException_0
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration(
        __int64 a1,
        __int64 **a2)
{
  __int64 *CreativeStepVisualDataForSingleStep; // rax
  const struct winrt::impl::slim_source_location *v6; // rbx
  _BYTE pExceptionObject[24]; // [rsp+28h] [rbp-D0h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v9[24]; // [rsp+60h] [rbp-98h] BYREF
  volatile signed __int32 *v10[16]; // [rsp+78h] [rbp-80h] BYREF

  Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps(a1, a2);
  if ( *(_BYTE *)a1 )
  {
    v6 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v9);
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v8,
      L"CDM Lite migration contract version can't be a guided tour");
    winrt::hresult_invalid_argument::hresult_invalid_argument(
      (winrt::hresult_invalid_argument *)pExceptionObject,
      (const struct winrt::param::hstring *)v8,
      v6);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  CreativeStepVisualDataForSingleStep = (__int64 *)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep(
                                                     (__int64)v10,
                                                     *(_DWORD *)(a1 + 8),
                                                     a2);
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(
    (__int64 **)(a1 + 72),
    CreativeStepVisualDataForSingleStep);
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v10);
  return a1;
}
