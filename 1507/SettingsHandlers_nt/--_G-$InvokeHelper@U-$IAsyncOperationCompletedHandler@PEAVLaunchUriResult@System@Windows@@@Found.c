/*
 * XREFs of ??_G?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801BDC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801BCC94 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_f455b73cc97dbec045a046354ae82782_,2>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
