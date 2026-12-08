/*
 * XREFs of ??$make@URemoteDesktopStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@Uguid@6@AEAW4CloudPCState@3456@@winrt@@YA?A_P$$QEAUguid@0@AEAW4CloudPCState@Shell@Internal@Windows@0@@Z
 * Callers:
 *     _lambda_d6825c428197dee9c36f361ea1d02b0a_::operator()
 * Callees:
 *     ??0RemoteDesktopStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUguid@5@W4CloudPCState@2345@@Z
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopStateChangedEventArgs,winrt::guid,enum winrt::Windows::Internal::Shell::CloudPCState &>(
        struct IUnknown *a1,
        __int128 *a2,
        int *a3)
{
  __int64 v6; // rcx
  _QWORD *result; // rax
  void *v8; // [rsp+40h] [rbp+8h]

  v8 = operator new(48LL);
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopStateChangedEventArgs::RemoteDesktopStateChangedEventArgs(
    (__int64)v8,
    a2,
    *a3);
  a1->lpVtbl = (IUnknownVtbl *)(v6 + 16);
  result = &a1->lpVtbl;
  *(_QWORD *)v6 = &winrt::Windows::Internal::Shell::implementation::RemoteDesktopStateChangedEventArgs::`vftable';
  return result;
}
