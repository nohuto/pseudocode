/*
 * XREFs of ?RunTilesPendingMessageLoop@CPinFlyoutThreadLifetime@@QEAAJH@Z @ 0x1804E7070
 * Callers:
 *     ?ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z @ 0x1804E7280 (-ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18000E7CC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPinFlyoutThreadLifetime::RunTilesPendingMessageLoop(void **this, int a2)
{
  unsigned int v2; // ebx
  int v3; // eax
  DWORD v5; // [rsp+20h] [rbp-28h]
  void *v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v6[0] = this[6];
  v6[1] = this[7];
  v2 = -2147467259;
  v3 = SHProcessMessagesUntilEventsEx((HWND)this, v6, 2u, a2 != 0 ? -1 : 5500, v5, 0);
  if ( v3 )
  {
    switch ( v3 )
    {
      case 1:
        return 0;
      case 258:
        return (unsigned int)-2147023436;
      case -1:
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  else
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
