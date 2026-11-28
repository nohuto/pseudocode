/*
 * XREFs of ?_OnCheckNotificationsEnabled@CTileNotificationsMessageHandler@@AEAAJ_K@Z @ 0x18033F324
 * Callers:
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_OnCheckNotificationsEnabled(
        CTileNotificationsMessageHandler *this,
        void *a2)
{
  int v4; // r14d
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_QueryNotificationsEnabled_Start);
  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned int *))(**((_QWORD **)this + 9) + 24LL))(
         *((_QWORD *)this + 9),
         a2,
         1LL,
         &v6);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(_QWORD, void *, _QWORD))(**((_QWORD **)this + 10) + 56LL))(*((_QWORD *)this + 10), a2, v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_QueryNotificationsEnabled_Stop);
  CoTaskMemFree(a2);
  return (unsigned int)v4;
}
