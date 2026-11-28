/*
 * XREFs of ?GetThumbnail@CDropFeedbackItem@@UEAAJPEAPEAUIDCompThumbnail@@@Z @ 0x1804D4B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CDropFeedbackItem::GetThumbnail(CDropFeedbackItem *this, struct IDCompThumbnail **a2)
{
  struct IDCompThumbnail **v2; // rbx

  v2 = (struct IDCompThumbnail **)((char *)this + 168);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 21);
  *a2 = *v2;
  return 0LL;
}
