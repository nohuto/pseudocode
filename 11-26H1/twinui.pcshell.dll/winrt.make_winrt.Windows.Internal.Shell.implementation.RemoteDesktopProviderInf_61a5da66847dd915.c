/*
 * XREFs of ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEAY00$$CBG@winrt@@YA?A_PAEBUhstring@0@AEAY00$$CBG@Z
 * Callers:
 *     _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callees:
 *     ??0?$heap_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@0@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=3
unsigned __int64 *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring const &,unsigned short const (&)[1]>(
        unsigned __int64 *a1,
        __int64 a2,
        volatile signed __int32 *a3)
{
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo *v4; // rbx
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo *v6; // [rsp+48h] [rbp+10h]
  volatile signed __int32 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v6 = (winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo *)operator new(40LL);
  winrt::hstring::hstring((winrt::hstring *)&v7, &pvData);
  v4 = winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo>(
         v6,
         (const struct winrt::hstring *)&c_bootSystemId,
         (const struct winrt::hstring *)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  *a1 = ((unsigned __int64)v4 + 16) & -(__int64)(v4 != 0LL);
  return a1;
}
