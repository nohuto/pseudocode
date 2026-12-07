/*
 * XREFs of ?OnDisplayMonitorInfoChangedAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoRemovedEventArgs___lambda_01b8ae2d9cbe4889d05ea36904e58758___::Invoke
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 */

_BYTE *__fastcall CStartExperienceManager::OnDisplayMonitorInfoChangedAsync(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(80LL);
  v5[9] = a1;
  *v5 = CStartExperienceManager::OnDisplayMonitorInfoChangedAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 64) = 0;
  CStartExperienceManager::OnDisplayMonitorInfoChangedAsync__ResumeCoro_1((__int64)v5);
  return a2;
}
