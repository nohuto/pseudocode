/*
 * XREFs of ?AddFakeTile@CFakeTileHost@@UEAAJIPEAUITileRenderingData@@@Z @ 0x180303AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x180303B9C (-DeleteItem@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@PEAV234@@Z @ 0x18032BE6C (-_AddUpdateItem@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHa.c)
 */

__int64 __fastcall CFakeTileHost::AddFakeTile(CFakeTileHost *this, int a2, struct ITileRenderingData *a3)
{
  char *v3; // rbp
  int v6; // eax
  bool v7; // r14
  __int64 v8; // rdx
  int updated; // edi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v11; // rax
  struct HGADGET__ *v12; // rax
  struct ITileRenderingData *v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v3 = (char *)this + 24;
  v6 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
         (char *)this + 24,
         &v15);
  v14 = a3;
  v7 = v6 >= 0;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
  updated = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v3,
              v8,
              &v15,
              &v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( updated < 0 )
    goto LABEL_8;
  if ( v7 )
  {
LABEL_6:
    if ( updated >= 0 )
      goto LABEL_7;
LABEL_8:
    CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      v3,
      &v15);
    return (unsigned int)updated;
  }
  DisplayNode = DirectUI::Element::GetDisplayNode((CFakeTileHost *)((char *)this - 192));
  if ( !(unsigned int)AddLayeredRef(DisplayNode) )
  {
    updated = -2147418113;
    goto LABEL_6;
  }
  updated = 0;
LABEL_7:
  v11 = DirectUI::Element::GetDisplayNode((CFakeTileHost *)((char *)this - 192));
  SetGadgetFlags(v11, 0LL, 1LL);
  v12 = DirectUI::Element::GetDisplayNode((CFakeTileHost *)((char *)this - 192));
  InvalidateGadget(v12);
  return (unsigned int)updated;
}
