/*
 * XREFs of ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z
 * Callers:
 *     ?_DisplayToast@COperationStatusService@@AEAAJXZ
 * Callees:
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_CreateAndShowToast(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  __int64 (__fastcall *v6)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *); // rbx
  HSTRING *v7; // rax
  int ActivationFactory; // ebx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::UI::Notifications::IToastNotification *v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL);
  v7 = Windows::Internal::StringReference::StringReference(&string, L"Windows.SystemToast.Explorer");
  ActivationFactory = v6(a2, *v7, &v13);
  if ( ActivationFactory >= 0 )
  {
    if ( *((_QWORD *)this + 44) )
    {
      goto LABEL_6;
    }
    if ( WindowsCreateStringReference(L"Windows.UI.Notifications.ToastNotification", 0x2Au, &hstringHeader, &string) < 0 )
    {
      RaiseException(0xC000000D, 1u, 0, 0LL);
    }
    ActivationFactory = RoGetActivationFactory(
                          (__int64)string,
                          (__int64)&GUID_04124b20_82c6_4229_b109_fd9ed4662b53,
                          (__int64)this + 352);
    if ( ActivationFactory >= 0 )
    {
LABEL_6:
      v12 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(**((_QWORD **)this + 44) + 48LL))(
                            *((_QWORD *)this + 44),
                            a3,
                            &v12);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = COperationStatusService::_SetToastCallbacks(this, v12);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v13 + 48LL))(
                                v13,
                                v12);
          if ( ActivationFactory >= 0 )
          {
            *((_BYTE *)this + 376) = 0;
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  return (unsigned int)ActivationFactory;
}
