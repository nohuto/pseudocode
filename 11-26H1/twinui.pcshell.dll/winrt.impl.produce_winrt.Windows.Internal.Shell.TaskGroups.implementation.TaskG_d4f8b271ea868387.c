/*
 * XREFs of ?GetUnoccludedSnappedWindowsForWindow@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@IPEAIPEAPEAU423@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_abi@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@winrt@@YA?A_P$$QEAU?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 *     ?GetUnoccludedSnappedWindowsForWindow@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AU?$com_array@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@7@UWindowId@WindowManagement@ApplicationModel@567@W4UnoccludedWindowsOptions@34567@@Z
 *     CoTaskMemFree_0
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost>::GetUnoccludedSnappedWindowsForWindow(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        _QWORD *a5)
{
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 UnoccludedSnappedWindowsForWindow; // rax
  __int64 v9; // rax
  __int64 result; // rax
  LPVOID pv[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  *a5 = 0LL;
  v7 = (a1 - 16) & -(__int64)(a1 != 0);
  try
  {
    UnoccludedSnappedWindowsForWindow = winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::GetUnoccludedSnappedWindowsForWindow(
                                          v7,
                                          (__int64)pv,
                                          a2,
                                          (const char *)a3);
    v9 = winrt::detach_abi<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
           (__int64)v12,
           UnoccludedSnappedWindowsForWindow);
    *a4 = *(_DWORD *)v9;
    *v6 = *(_QWORD *)(v9 + 8);
    if ( pv[0] )
    {
      CoTaskMemFree_0(pv[0]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v13);
  }
  return result;
}
