/*
 * XREFs of ?SetSink@CTileModel@@UEAAXPEAUITileModelSink@@@Z @ 0x180113B80
 * Callers:
 *     ?Shutdown@CGridModelModify@@UEAAXXZ @ 0x1801143E0 (-Shutdown@CGridModelModify@@UEAAXXZ.c)
 *     CGridModelModify_Create @ 0x1801346DC (CGridModelModify_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall CTileModel::SetSink(CTileModel *this, struct ITileModelSink *a2)
{
  struct ITileModelSink *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ITileModelSink **)this + 8) != a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
    v4 = (struct ITileModelSink *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
}
