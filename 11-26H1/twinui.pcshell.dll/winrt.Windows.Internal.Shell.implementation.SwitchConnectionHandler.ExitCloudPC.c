/*
 * XREFs of ?ExitCloudPC@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAA_NAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBUhstring@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?CloseCloudPCConnection@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@Uhstring@6@@Z
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::ExitCloudPC(
        __int64 a1,
        _QWORD *a2,
        const struct winrt::hstring *a3)
{
  _QWORD *v5; // rax
  volatile signed __int32 **v6; // r9
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+68h] [rbp+20h] BYREF

  winrt::hstring::hstring((winrt::hstring *)v8, a3);
  v5 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v9, a2);
  winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection(a1, &v10, v5, v6);
  return 1;
}
