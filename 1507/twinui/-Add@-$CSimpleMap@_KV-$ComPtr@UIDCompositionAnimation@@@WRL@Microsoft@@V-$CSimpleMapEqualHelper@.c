/*
 * XREFs of ?Add@?$CSimpleMap@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@V?$CSimpleMapEqualHelper@_KV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEB_KAEBV?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@@Z @ 0x180561AE8
 * Callers:
 *     ?AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z @ 0x180561B90 (-AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _recalloc @ 0x180147F90 (_recalloc.c)
 */

__int64 __fastcall ATL::CSimpleMap<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>,ATL::CSimpleMapEqualHelper<unsigned __int64,Microsoft::WRL::ComPtr<IDCompositionAnimation>>>::Add(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  void *v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx

  v6 = _recalloc(*(void **)a1, *(_DWORD *)(a1 + 16) + 1, 8uLL);
  if ( !v6 )
    return 0LL;
  v8 = *(void **)(a1 + 8);
  *(_QWORD *)a1 = v6;
  v9 = _recalloc(v8, *(_DWORD *)(a1 + 16) + 1, 8uLL);
  if ( !v9 )
    return 0LL;
  v10 = *(int *)(a1 + 16);
  *(_QWORD *)(a1 + 8) = v9;
  v11 = (_QWORD *)(*(_QWORD *)a1 + 8 * v10);
  if ( v11 )
    *v11 = *a2;
  v12 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v10);
  if ( v12 )
  {
    *v12 = *a3;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
  }
  ++*(_DWORD *)(a1 + 16);
  return 1LL;
}
