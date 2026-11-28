/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@V_lambda_6e6eca837989830e2ffffd22bccb0876_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@@01@V_lambda_6e6eca837989830e2ffffd22bccb0876_@@@Z @ 0x18032E4D8
 * Callers:
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1803426E8 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@V_lambda_6e6eca837989830e2ffffd22bccb0876_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_6e6eca837989830e2ffffd22bccb0876_@@@Z @ 0x18032F2A0 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Wind_ea_18032F2A0.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_6e6eca837989830e2ffffd22bccb0876_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  LPVOID v4; // rax

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_6e6eca837989830e2ffffd22bccb0876_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_6e6eca837989830e2ffffd22bccb0876_,2>(
           v4,
           a2);
  *a1 = v3;
  return a1;
}
