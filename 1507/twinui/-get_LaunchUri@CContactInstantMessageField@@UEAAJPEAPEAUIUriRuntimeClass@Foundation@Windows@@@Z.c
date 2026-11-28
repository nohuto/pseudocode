/*
 * XREFs of ?get_LaunchUri@CContactInstantMessageField@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180500510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CContactInstantMessageField::get_LaunchUri(
        CContactInstantMessageField *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  struct Windows::Foundation::IUriRuntimeClass **v2; // rbx

  v2 = (struct Windows::Foundation::IUriRuntimeClass **)((char *)this + 40);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 5);
  *a2 = *v2;
  return 0LL;
}
