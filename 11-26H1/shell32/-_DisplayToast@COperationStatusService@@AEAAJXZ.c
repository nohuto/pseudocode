/*
 * XREFs of ?_DisplayToast@COperationStatusService@@AEAAJXZ @ 0x1803F9468
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F3CE0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1803F8EB0 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x1803F95D4 (-_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 */

__int64 __fastcall COperationStatusService::_DisplayToast(COperationStatusService *this)
{
  __int64 result; // rax
  struct Windows::UI::Notifications::IToastNotificationManagerStatics **v3; // rdi
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-20h] BYREF

  result = 0LL;
  if ( *((_BYTE *)this + 376) )
  {
    v3 = (struct Windows::UI::Notifications::IToastNotificationManagerStatics **)((char *)this + 360);
    if ( *((_QWORD *)this + 45) )
      goto LABEL_6;
    if ( WindowsCreateStringReference(
           L"Windows.UI.Notifications.ToastNotificationManager",
           0x31u,
           &hstringHeader,
           &string) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    result = RoGetActivationFactory(string, &GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, v3);
    if ( (int)result >= 0 )
    {
LABEL_6:
      result = COperationStatusService::_EnsureToastContent(this, *v3);
      if ( (int)result >= 0 )
        return COperationStatusService::_CreateAndShowToast(
                 this,
                 *v3,
                 *((struct Windows::Data::Xml::Dom::IXmlDocument **)this + 46));
    }
  }
  return result;
}
