/*
 * XREFs of ?_OnRequestResources@CTileNotificationsMessageHandler@@AEAAJ_K_J@Z @ 0x18033F64C
 * Callers:
 *     ?_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z @ 0x18033F890 (-_ProcessMessage@CTileNotificationsMessageHandler@@AEAAXI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CleanupRequestResources@CTileNotificationsMessageHandler@@AEAAX_K_J@Z @ 0x18033EFF8 (-_CleanupRequestResources@CTileNotificationsMessageHandler@@AEAAX_K_J@Z.c)
 */

__int64 __fastcall CTileNotificationsMessageHandler::_OnRequestResources(
        CTileNotificationsMessageHandler *this,
        LPVOID *a2,
        unsigned int a3)
{
  unsigned int v5; // ebx
  CTileNotificationsMessageHandler *v6; // rcx

  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *, _QWORD))(**((_QWORD **)this + 8) + 56LL))(
         *((_QWORD *)this + 8),
         1LL,
         a2,
         a3);
  CTileNotificationsMessageHandler::_CleanupRequestResources(v6, a2, a3);
  return v5;
}
