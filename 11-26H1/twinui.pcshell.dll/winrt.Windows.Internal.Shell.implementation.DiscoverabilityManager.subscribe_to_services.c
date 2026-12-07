/*
 * XREFs of ?subscribe_to_services@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this,
        struct IServiceProvider *a2)
{
  _QWORD *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(160LL);
  v4[17] = (char *)this - 24;
  v4[18] = a2;
  *v4 = winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync__ResumeCoro_1;
  *((_DWORD *)v4 + 2) = 65538;
  *((_BYTE *)v4 + 128) = 0;
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync__ResumeCoro_1((__int64)v4);
}
