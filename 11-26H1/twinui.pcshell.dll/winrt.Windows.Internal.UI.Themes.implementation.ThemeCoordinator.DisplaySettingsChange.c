/*
 * XREFs of ?DisplaySettingsChange@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ?GetBackgroundHostForId@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA?AU?$com_ptr@USharedDesktopBackgroundVisualHost@@@7@_K@Z
 *     ?GetBackgroundHostForType@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA_KW4BackgroundIdentifier@34567@_N@Z
 *     ?GetPrimaryMonitorSize@@YA?AUSize@Foundation@Windows@winrt@@XZ
 *     ?Size@SharedDesktopBackgroundVisualHost@@QEAAXAEBU0Foundation@Windows@winrt@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::DisplaySettingsChange(
        __int64 a1,
        __int64 a2,
        char a3)
{
  unsigned __int64 BackgroundHostForType; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  SharedDesktopBackgroundVisualHost *v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v8) >= 0 )
  {
    if ( v8 )
    {
      if ( (a3 & 0x2B) != 0 )
      {
        BackgroundHostForType = winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForType(
                                  a1,
                                  1,
                                  1);
        if ( BackgroundHostForType != 0xFFFFFFFF )
        {
          winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForId(
            a1,
            (__int64 *)&v9,
            BackgroundHostForType);
          if ( v9 )
          {
            GetPrimaryMonitorSize((__int64)v7);
            SharedDesktopBackgroundVisualHost::Size(
              (RTL_SRWLOCK *)v9,
              (const struct winrt::Windows::Foundation::Size *)v7);
          }
          winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>((_QWORD **)&v9);
        }
      }
    }
  }
  return 0LL;
}
