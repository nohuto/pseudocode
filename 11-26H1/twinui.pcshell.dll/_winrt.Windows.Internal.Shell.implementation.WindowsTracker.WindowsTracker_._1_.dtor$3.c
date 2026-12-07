/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::WindowsTracker::WindowsTracker_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unordered_map@PEAUHWND__@@PEAUHWINEVENTHOOK__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@4@V?$allocator@U?$pair@QEAUHWND__@@PEAUHWINEVENTHOOK__@@@std@@@4@@std@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowsTracker::WindowsTracker_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  std::unordered_map<HWND__ *,HWINEVENTHOOK__ *>::~unordered_map<HWND__ *,HWINEVENTHOOK__ *>(*(_QWORD *)(a2 + 64) + 40LL);
}
