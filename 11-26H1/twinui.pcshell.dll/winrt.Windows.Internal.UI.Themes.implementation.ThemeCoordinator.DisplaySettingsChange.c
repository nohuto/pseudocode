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
  __int64 v6; // rdx
  __int64 v7; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF
  SharedDesktopBackgroundVisualHost *v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v10) >= 0 )
  {
    if ( v10 )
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
            (__int64 *)&v11,
            BackgroundHostForType);
          if ( v11 )
          {
            GetPrimaryMonitorSize((__int64)v9);
            SharedDesktopBackgroundVisualHost::Size(
              (RTL_SRWLOCK *)v11,
              (const struct winrt::Windows::Foundation::Size *)v9);
          }
          winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
            (_QWORD **)&v11,
            v6,
            v7);
        }
      }
    }
  }
  return 0LL;
}
