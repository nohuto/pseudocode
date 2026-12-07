/*
 * XREFs of ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 * Callers:
 *     ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?IsPrimaryViewTryShowAllowed@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NXZ
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     _lambda_5d9745ecc72eba5470b9849fbf08c6f7_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const_&_
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

bool __fastcall KeyboardHosting::IsInputAppEnabled(KeyboardHosting *this)
{
  __int16 v1; // bx
  __int16 v3; // [rsp+50h] [rbp+8h]
  int pvData; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  if ( !byte_1809313B9 )
  {
    HIBYTE(v3) = 0;
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
            L"DisableNewKeyboardExperience",
            0x10u,
            0LL,
            &pvData,
            &pcbData) )
    {
      if ( pvData == 1 )
      {
        v3 = 256;
      }
      else if ( !pvData )
      {
        v3 = 257;
      }
    }
    v1 = v3;
    if ( !HIBYTE(v3) )
    {
      pcbData = 4;
      if ( !RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
              L"DisableNewKeyboardExperience",
              0x10u,
              0LL,
              &pvData,
              &pcbData)
        && pvData == 1 )
      {
        v1 = 256;
      }
    }
    if ( !HIBYTE(v1) )
    {
      v1 = 257;
    }
    unk_1809313B8 = v1;
  }
  return *(_BYTE *)std::optional<bool>::value((__int64)&unk_1809313B8);
}
