/*
 * XREFs of ??0CTileItemDataSource@@QEAA@PEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@@Z @ 0x180125E28
 * Callers:
 *     ?Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@PEAPEAUITileItemDataSource@@@Z @ 0x180124908 (-Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::CTileItemDataSource(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // r14
  __int64 result; // rax

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataSource,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)a1 = &CTileItemDataSource::`vftable';
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 20) = 31LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_QWORD *)(a1 + 72) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 72));
  *(_DWORD *)(a1 + 92) = -1;
  result = a1;
  *(_DWORD *)(a1 + 88) = a4;
  *(_DWORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_WORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_WORD *)(a1 + 108) = 0;
  *(_BYTE *)(a1 + 110) = 0;
  return result;
}
