/*
 * XREFs of ??0CAppLayoutOperationItem@@QEAA@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1AEBUCAppLayoutOperationItemConstructorRects@0@HHW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180575CEC
 * Callers:
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180575C20 (--$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperationItem::CAppLayoutOperationItem(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  struct Microsoft::WRL::Details::ModuleBase *v8; // rsi
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx

  v8 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppLayoutOperationItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v8 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
  *(_QWORD *)a1 = &CAppLayoutOperationItem::`vftable';
  *(_QWORD *)(a1 + 16) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a3 + 16);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a4 + 16);
  v13 = *(_DWORD **)a5;
  *(_DWORD *)(a1 + 72) = **(_DWORD **)a5;
  *(_DWORD *)(a1 + 76) = v13[1];
  *(_DWORD *)(a1 + 80) = v13[2];
  *(_DWORD *)(a1 + 84) = v13[3];
  v14 = *(_DWORD **)(a5 + 8);
  *(_DWORD *)(a1 + 88) = *v14;
  *(_DWORD *)(a1 + 92) = v14[1];
  *(_DWORD *)(a1 + 96) = v14[2];
  *(_DWORD *)(a1 + 100) = v14[3];
  v15 = *(_DWORD **)(a5 + 16);
  *(_DWORD *)(a1 + 104) = *v15;
  *(_DWORD *)(a1 + 108) = v15[1];
  *(_DWORD *)(a1 + 112) = v15[2];
  *(_DWORD *)(a1 + 116) = v15[3];
  v16 = *(_DWORD **)(a5 + 24);
  *(_DWORD *)(a1 + 120) = *v16;
  *(_DWORD *)(a1 + 124) = v16[1];
  *(_DWORD *)(a1 + 128) = v16[2];
  *(_DWORD *)(a1 + 132) = v16[3];
  *(_DWORD *)(a1 + 136) = a6;
  *(_DWORD *)(a1 + 140) = a7;
  *(_DWORD *)(a1 + 144) = a8;
  return a1;
}
