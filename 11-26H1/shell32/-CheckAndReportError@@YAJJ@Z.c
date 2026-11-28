/*
 * XREFs of ?CheckAndReportError@@YAJJ@Z @ 0x1803780F8
 * Callers:
 *     ?OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ @ 0x180377BE0 (-OnUniqueLeafCountChanged@CObservableItemCollection@@UEAAJXZ.c)
 *     ?First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z @ 0x180378770 (-First@CObservableItemCollection@@UEAAJPEAPEAUIBindableIterator@Interop@Xaml@UI@Windows@@@Z.c)
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803787F0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z @ 0x1803791D0 (-GetIndexedValue@CObservableProperty@@UEAAJPEAUIInspectable@@0PEAPEAU2@@Z.c)
 *     ?GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z @ 0x1803791F0 (-GetItem@CObservableItem@@UEAAJPEAPEAUIItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = a1;
  RoOriginateError(a1, 0LL);
  return v1;
}
