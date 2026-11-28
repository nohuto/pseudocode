/*
 * XREFs of QueryStateContainerItemInfo @ 0x18003DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x180037800 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(
        StateContainer *a1,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  unsigned int v3; // edi
  ULONG ItemInfo; // ebx

  v3 = 1;
  if ( !a1 )
  {
    ItemInfo = 6;
    goto LABEL_5;
  }
  if ( !a3 )
  {
    ItemInfo = 87;
    goto LABEL_5;
  }
  ItemInfo = StateContainer::QueryItemInfo(a1, a2, a3);
  if ( ItemInfo )
  {
LABEL_5:
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"QueryStateContainerItemInfo", ItemInfo);
  }
  RtlSetLastWin32Error(ItemInfo);
  return v3;
}
