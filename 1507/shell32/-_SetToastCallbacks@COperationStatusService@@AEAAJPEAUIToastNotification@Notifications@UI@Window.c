/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1803426E8
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x180338DD0 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@V_lambda_34f61d4cb1a74ed1cd5169d76775a43d_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismissedEventArgs@234@@Foundation@Windows@@@01@V_lambda_34f61d4cb1a74ed1cd5169d76775a43d_@@@Z @ 0x18032E488 (--$Callback@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastDismi.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@V_lambda_6e6eca837989830e2ffffd22bccb0876_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFailedEventArgs@234@@Foundation@Windows@@@01@V_lambda_6e6eca837989830e2ffffd22bccb0876_@@@Z @ 0x18032E4D8 (--$Callback@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAVToastFaile.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_@@@Z @ 0x18032F1A0 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIIns.c)
 */

__int64 __fastcall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  int v6; // esi
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rdi
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_,2>(
           (__int64)v5,
           (__int64)this);
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v4,
         v15);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 >= 0 )
  {
    v7 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,_lambda_34f61d4cb1a74ed1cd5169d76775a43d_>(
           &v14,
           (__int64)this);
    v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           *v7,
           v15);
    v9 = v14;
    v6 = v8;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v6 >= 0 )
    {
      v10 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *>,_lambda_6e6eca837989830e2ffffd22bccb0876_>(
              &v14,
              (__int64)this);
      v11 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 104LL))(
              a2,
              *v10,
              v15);
      v12 = v14;
      v6 = v11;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)v6;
}
