/*
 * XREFs of ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1803A6770
 * Callers:
 *     ?OnCancelled@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803A8E10 (-OnCancelled@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1803A8EF0 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803A8FB0 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803A9550 (-OnItemTranslated@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ @ 0x1803A9A00 (-OnUniqueLeafCountChanged@CObservableItemCollectionSink@@UEAAJXZ.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AC8AC (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall CObservableItemCollectionSink::AppendResetChange(CObservableItemCollectionSink *this, int a2)
{
  if ( (dword_18071A854 & 1) == 0 )
  {
    dword_180718118 = 0;
    dword_18071811C = 0;
    dword_18071A854 |= 1u;
    xmmword_180718120 = 0LL;
    dword_180718110 = a2;
    dword_180718114 = 1;
    atexit(sub_180177FA0);
  }
  CObservableItemCollectionSink::_AppendChange(this, (const struct CollectionChangeArgs *)&dword_180718110);
}
