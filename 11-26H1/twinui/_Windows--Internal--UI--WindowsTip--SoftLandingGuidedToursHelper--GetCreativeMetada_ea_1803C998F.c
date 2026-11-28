/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$19 @ 0x1803C998F
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@?$__compressed_pair@PEAVAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@$$QEAPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@$$QEAU?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@1@@Z @ 0x18001DB50 (--$-0PEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U-$default_delete@VAssigne.c)
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x1801FE8A0 (--0hresult_invalid_argument@winrt@@QEAA@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x180207768 (-current@slim_source_location@impl@winrt@@SA-AU123@IQEBD0@Z.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1803496A8 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch_19(
        __int64 a1,
        _QWORD *a2)
{
  const struct winrt::impl::slim_source_location *v3; // rbx
  winrt::hstring *v4; // rax

  v3 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)(a2 + 9));
  v4 = winrt::hresult_error::message(a2[17], (winrt::hstring *)(a2 + 50));
  wistd::__compressed_pair<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>::__compressed_pair<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase>>(
    a2 + 13,
    v4);
  winrt::hresult_invalid_argument::hresult_invalid_argument(
    (winrt::hresult_invalid_argument *)(a2 + 28),
    (const struct winrt::param::hstring *)(a2 + 13),
    v3);
  throw (winrt::hresult_invalid_argument *)(a2 + 28);
}
