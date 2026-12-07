/*
 * XREFs of ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?WindowSnapStateChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z
 * Callees:
 *     ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported(
        winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *this)
{
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *v2; // rcx
  bool IsMiracastSupportedByWlanStack; // bl

  if ( dword_1809335B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_1809335B0);
    if ( dword_1809335B0 == -1 )
    {
      IsMiracastSupportedByWlanStack = 0;
      if ( winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::QueryMiracastSupported(v2) )
      {
        IsMiracastSupportedByWlanStack = winrt::Windows::Internal::Shell::implementation::IsMiracastSupportedByWlanStack();
      }
      byte_1809335B4 = IsMiracastSupportedByWlanStack;
      Init_thread_footer(&dword_1809335B0);
    }
  }
  return byte_1809335B4;
}
