/*
 * XREFs of ??_E?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801BDBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ @ 0x1801BCE94 (--1ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_2da19f7cc781701aacb10b8dcba7bab5_,2>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  UserPageTelemetry::ConnectMSAccountInvoke::~ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
