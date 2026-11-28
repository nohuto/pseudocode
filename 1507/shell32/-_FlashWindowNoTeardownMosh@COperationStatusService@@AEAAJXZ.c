/*
 * XREFs of ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x18033B3A4
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180331A80 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x180338DD0 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 *     ?_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@@Z @ 0x18033AB04 (-_EnsureToastContent@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 *     ?_EnsureToastNotificationManager@COperationStatusService@@AEAAJXZ @ 0x18033AC40 (-_EnsureToastNotificationManager@COperationStatusService@@AEAAJXZ.c)
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x18033B270 (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 */

__int64 __fastcall COperationStatusService::_FlashWindowNoTeardownMosh(COperationStatusService *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 376) )
  {
LABEL_5:
    if ( (int)result >= 0 )
      return result;
    goto LABEL_6;
  }
  if ( (int)COperationStatusService::_EnsureToastNotificationManager(this) >= 0
    && (int)COperationStatusService::_EnsureToastContent(
              this,
              *((struct Windows::UI::Notifications::IToastNotificationManagerStatics **)this + 45)) >= 0 )
  {
    result = COperationStatusService::_CreateAndShowToast(
               this,
               *((struct Windows::UI::Notifications::IToastNotificationManagerStatics **)this + 45),
               *((struct Windows::Data::Xml::Dom::IXmlDocument **)this + 46));
    goto LABEL_5;
  }
LABEL_6:
  COperationStatusService::_FlashOperationManagerWindow(this, 3u);
  return 1LL;
}
