/*
 * XREFs of ??$_Emplace_back_deref@PEBUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@?$_Uninitialized_backout@PEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@QEAAXAEAPEBUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@0@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

winrt::hstring *__fastcall std::_Uninitialized_backout<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *>::_Emplace_back_deref<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion const *>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rdx
  _QWORD *v4; // rcx
  winrt::hstring *result; // rax

  v2 = *a2;
  v4 = *(_QWORD **)(a1 + 8);
  *v4 = *v2;
  result = winrt::hstring::hstring((winrt::hstring *)(v4 + 1), (const struct winrt::hstring *)(v2 + 1));
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
