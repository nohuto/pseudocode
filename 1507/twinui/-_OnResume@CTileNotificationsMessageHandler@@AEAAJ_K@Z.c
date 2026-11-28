/*
 * XREFs of ?_OnResume@CTileNotificationsMessageHandler@@AEAAJ_K@Z @ 0x18033F6B4
 * Callers:
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_OnResume(CTileNotificationsMessageHandler *this, void *a2)
{
  (*(void (__fastcall **)(_QWORD, void *, __int64))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), a2, 1LL);
  (*(void (__fastcall **)(_QWORD, void *, __int64))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), a2, 2LL);
  CoTaskMemFree(a2);
  return 0LL;
}
