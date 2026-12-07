/*
 * XREFs of ?Show@?$produce@USharedDesktopBackgroundVisualHost@@UISharedDesktopBackgroundVisual@Themes@UI@Internal@Windows@winrt@@@impl@winrt@@UEAAH_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@SharedDesktopBackgroundVisualHost@@QEAAX_N@Z
 */

__int64 __fastcall winrt::impl::produce<SharedDesktopBackgroundVisualHost,winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisual>::Show(
        __int64 a1,
        char a2)
{
  SharedDesktopBackgroundVisualHost::Show((RTL_SRWLOCK *)((a1 - 16) & -(__int64)(a1 != 0)), a2);
  return 0LL;
}
