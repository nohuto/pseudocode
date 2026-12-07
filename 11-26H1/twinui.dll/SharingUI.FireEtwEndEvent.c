/*
 * XREFs of ?FireEtwEndEvent@SharingUI@@UEAAXJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SharingUI::FireEtwEndEvent(SharingUI *this, __int64 a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_InitUI_Stop, a3, 1u, &v3);
  }
}
