/*
 * XREFs of ?GetTabTearOutSupportedForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTabTearOutSupportedForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA_N_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::UI::Shell::IWindowTabExtension>::GetTabTearOutSupportedForWindow(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  *a3 = winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetTabTearOutSupportedForWindow(
          (RTL_SRWLOCK *)((a1 - 32) & -(__int64)(a1 != 0)),
          a2,
          (char)a3);
  return 0LL;
}
