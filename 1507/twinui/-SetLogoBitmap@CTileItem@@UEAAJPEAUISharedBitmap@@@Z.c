/*
 * XREFs of ?SetLogoBitmap@CTileItem@@UEAAJPEAUISharedBitmap@@@Z @ 0x180332700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTileItem::SetLogoBitmap(CTileItem *this, struct ISharedBitmap *a2)
{
  struct ISharedBitmap *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ISharedBitmap **)this + 21) != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    v5 = (struct ISharedBitmap *)*((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
  }
  return 0LL;
}
