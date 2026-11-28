/*
 * XREFs of ?Advise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z @ 0x180114340
 * Callers:
 *     CTileController_Create @ 0x180120D20 (CTileController_Create.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUITileModelSink@@AEBV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@PEAV345@@Z @ 0x18012119C (-_AddUpdateItem@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft.c)
 */

__int64 __fastcall CGridModelModify::Advise(CGridModelModify *this, struct ITileModelSink *a2)
{
  __int64 v3; // rdx
  struct ITileModelSink *v5; // [rsp+40h] [rbp+8h] BYREF
  struct ITileModelSink *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v5 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  LODWORD(this) = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (char *)this + 88,
                    v3,
                    &v6,
                    &v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)this;
}
