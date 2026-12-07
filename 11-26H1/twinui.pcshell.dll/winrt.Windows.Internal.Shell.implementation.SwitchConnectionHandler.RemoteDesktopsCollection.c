/*
 * XREFs of ?RemoteDesktopsCollection@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAA?AV?$shared_ptr@URemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::RemoteDesktopsCollection(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    a2,
    (_QWORD *)(a1 + 136));
  return v2;
}
