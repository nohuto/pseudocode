/*
 * XREFs of ?_RunMessageLoop@CSecondaryTilePopup@@AEAAXXZ @ 0x1804E8050
 * Callers:
 *     ?ShowUntilDismissed@CSecondaryTilePopup@@UEAAJXZ @ 0x1804E7200 (-ShowUntilDismissed@CSecondaryTilePopup@@UEAAJXZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18000E7CC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSecondaryTilePopup::_RunMessageLoop(CSecondaryTilePopup *this)
{
  DWORD v2; // [rsp+20h] [rbp-18h]

  SHProcessMessagesUntilEventsEx((HWND)this, (void **)(*((_QWORD *)this + 10) + 48LL), 1u, 0xFFFFFFFF, v2, 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 328LL))(*((_QWORD *)this + 6));
}
