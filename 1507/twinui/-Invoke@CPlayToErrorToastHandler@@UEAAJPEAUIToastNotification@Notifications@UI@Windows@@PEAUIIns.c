/*
 * XREFs of ?Invoke@CPlayToErrorToastHandler@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x18047C100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToErrorToastHandler::Invoke(
        CPlayToErrorToastHandler *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct IInspectable *a3)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 14);
  if ( v3 )
    SetForegroundWindow(v3);
  return 0LL;
}
