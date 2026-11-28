/*
 * XREFs of ?_OnFolderEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z @ 0x1802B6FE8
 * Callers:
 *     ?v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180126A30 (-v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnFolderUpdateHint@CTileItemDataSource@@QEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B219C (-OnFolderUpdateHint@CTileItemDataSource@@QEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CItemCollectionEventDispatcher::_OnFolderEvent(CTileItemDataSource **this, void *a2, DWORD a3)
{
  HANDLE v4; // rbx
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( *pppidl )
      CTileItemDataSource::OnFolderUpdateHint(this[5], plEvent, *pppidl);
    SHChangeNotification_Unlock(v4);
  }
}
