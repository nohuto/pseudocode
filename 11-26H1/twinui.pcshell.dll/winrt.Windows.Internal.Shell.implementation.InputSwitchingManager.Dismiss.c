/*
 * XREFs of ?Dismiss@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertActionToQueue@InputSwitchingManager@implementation@Shell@Internal@Windows@winrt@@QEAAXW4InputSwitcherActionKind@23456@@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::Dismiss(
        winrt::Windows::Internal::Shell::implementation::InputSwitchingManager *this)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InsertActionToQueue((__int64)this, 1u);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B0,
                           (__int64)"pcshell\\twinui\\inputswitchingmanager\\lib\\inputswitchingmanager.cpp",
                           v1);
  }
  return result;
}
