/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8b27060b5e8170c34d5cbce1fd2d250___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$weak_ref@UTabTipAdapter@KeyboardHosting@@@winrt@@QEBA@XZ
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8b27060b5e8170c34d5cbce1fd2d250___::Run(
        __int64 a1)
{
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  KeyboardHosting::TabTipAdapter *v3; // [rsp+30h] [rbp+8h] BYREF

  winrt::weak_ref<KeyboardHosting::TabTipAdapter>::get((__int64 *)(a1 + 16), &v3);
  if ( v3 )
  {
    refreshed = KeyboardHosting::TabTipAdapter::RefreshHardwareKeyboardUIState(v3);
    if ( refreshed < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1316LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)refreshed);
    }
  }
  if ( v3 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v3);
  }
}
