/*
 * XREFs of ?ShellViewToCoreKeyboardViewType@KeyboardHosting@@YA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4ShellView@Shell@6WindowsUdk@winrt@@@Z
 * Callers:
 *     ?HandleViewCoordinatorDismissRequest@TextUIController@KeyboardHosting@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 */

__int64 __fastcall KeyboardHosting::ShellViewToCoreKeyboardViewType(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  const char *v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 12;
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 4LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 2LL;
  }
  if ( v3 != 5 )
  {
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x70,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\ViewTypeHelper.h",
      "Unexpected ShellView",
      v5);
  }
  return 13LL;
}
