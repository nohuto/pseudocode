/*
 * XREFs of ?_FindSubtileById@CAppSpace@@AEAAJIPEAPEAUIAppSpaceSubtile@@@Z @ 0x1803154E0
 * Callers:
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 *     ?GetAppSpaceImage@CAppSpace@@UEAAJIPEAPEAUIAppSpaceImage@@@Z @ 0x1803147E0 (-GetAppSpaceImage@CAppSpace@@UEAAJIPEAPEAUIAppSpaceImage@@@Z.c)
 *     ?GetAppSpaceText@CAppSpace@@UEAAJIPEAPEAUIAppSpaceText@@@Z @ 0x180314870 (-GetAppSpaceText@CAppSpace@@UEAAJIPEAPEAUIAppSpaceText@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpace::_FindSubtileById(CAppSpace *this, __int64 a2, struct IAppSpaceSubtile **a3)
{
  unsigned __int64 v3; // r15
  __int64 v4; // rsi
  unsigned int v7; // ebp
  struct IAppSpaceSubtile **v8; // rbx

  v3 = *((_QWORD *)this + 9);
  v4 = 0LL;
  v7 = -2147319765;
  if ( v3 )
  {
    while ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 8) + 8 * v4) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 8) + 8 * v4)) )
    {
      if ( ++v4 >= v3 )
        return v7;
    }
    v8 = (struct IAppSpaceSubtile **)(*((_QWORD *)this + 8) + 8 * v4);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v8);
    v7 = 0;
    *a3 = *v8;
  }
  return v7;
}
