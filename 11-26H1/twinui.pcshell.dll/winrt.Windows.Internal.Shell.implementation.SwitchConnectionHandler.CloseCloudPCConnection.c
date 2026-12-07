/*
 * XREFs of ?CloseCloudPCConnection@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@Uhstring@6@@Z
 * Callers:
 *     ?ExitCloudPC@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAA_NAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBUhstring@6@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection(
        __int64 a1,
        _BYTE *a2,
        _QWORD *a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 *v8; // rax
  std::_Ref_count_base *v9; // rcx
  _QWORD *v11; // [rsp+20h] [rbp-38h]

  v11 = operator new(640LL);
  v11[75] = a1;
  v11[76] = 0LL;
  v11[77] = 0LL;
  v11[76] = *a3;
  v11[77] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v8 = *a4;
  *a4 = 0LL;
  v11[78] = v8;
  *v11 = winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection__ResumeCoro_1;
  *((_DWORD *)v11 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v11 + 592) = 0;
  winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection__ResumeCoro_1((char *)v11);
  v9 = (std::_Ref_count_base *)a3[1];
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(a4);
  return a2;
}
