/*
 * XREFs of ?perform_delayed_initialization@FocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAsync@FocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::perform_delayed_initialization(
        winrt::Windows::Internal::Shell::implementation::FocusSessionComponent *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v3; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync((__int64)this, &v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F,
      (unsigned int)"pcshell\\twinui\\focussessioncomponent\\lib\\focussessioncomponent.cpp",
      v1);
  }
}
