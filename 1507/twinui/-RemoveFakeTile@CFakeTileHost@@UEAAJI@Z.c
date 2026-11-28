/*
 * XREFs of ?RemoveFakeTile@CFakeTileHost@@UEAAJI@Z @ 0x180303D40
 * Callers:
 *     ?RemoveFakeTile@CGridGroup@@UEAAJI@Z @ 0x1802E7BE0 (-RemoveFakeTile@CGridGroup@@UEAAJI@Z.c)
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x180303B9C (-DeleteItem@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 */

__int64 __fastcall CFakeTileHost::RemoveFakeTile(CFakeTileHost *this, int a2)
{
  _DWORD *v2; // rdi
  DirectUI::Element *v4; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  struct HGADGET__ *v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = (_DWORD *)((char *)this + 24);
  if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
              (__int64)this + 24,
              (__int64)&v9) >= 0 )
  {
    v4 = (CFakeTileHost *)((char *)this - 192);
    DisplayNode = DirectUI::Element::GetDisplayNode(v4);
    ReleaseLayeredRef(DisplayNode);
    if ( !*v2 )
    {
      v6 = DirectUI::Element::GetDisplayNode(v4);
      SetGadgetFlags(v6, 1LL, 1LL);
    }
    v7 = DirectUI::Element::GetDisplayNode(v4);
    InvalidateGadget(v7);
  }
  return 0LL;
}
