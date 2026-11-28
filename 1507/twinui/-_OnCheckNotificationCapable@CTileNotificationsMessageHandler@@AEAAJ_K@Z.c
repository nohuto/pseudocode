/*
 * XREFs of ?_OnCheckNotificationCapable@CTileNotificationsMessageHandler@@AEAAJ_K@Z @ 0x18033F298
 * Callers:
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_OnCheckNotificationCapable(
        CTileNotificationsMessageHandler *this,
        void *a2)
{
  int v4; // ebp
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned int *))(**((_QWORD **)this + 9) + 24LL))(
         *((_QWORD *)this + 9),
         a2,
         0x8000LL,
         &v6);
  if ( v4 >= 0 )
    (*(void (__fastcall **)(_QWORD, void *, _QWORD))(**((_QWORD **)this + 10) + 64LL))(*((_QWORD *)this + 10), a2, v6);
  CoTaskMemFree(a2);
  return (unsigned int)v4;
}
