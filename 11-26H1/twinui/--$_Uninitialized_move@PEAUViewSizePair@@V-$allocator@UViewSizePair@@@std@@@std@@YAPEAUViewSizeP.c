/*
 * XREFs of ??$_Uninitialized_move@PEAUViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizePair@@QEAU1@0PEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x18017140C
 * Callers:
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z @ 0x180171258 (--$_Emplace_reallocate@UViewSizePair@@@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z @ 0x180170F78 (--$_Destroy_range@V-$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV-$alloc.c)
 */

__int64 *__fastcall std::_Uninitialized_move<ViewSizePair *>(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(a3, v4);
      v7 = v6 + v5;
      a3 += 2;
      v9 = *(_QWORD *)(v6 + v5 + v8 + 8);
      v4 = (_QWORD *)(v5 + 16);
      *(_QWORD *)(v7 + 8) = v9;
    }
    while ( v4 != v10 );
  }
  std::_Destroy_range<std::allocator<ViewSizePair>>(a3, a3);
  return a3;
}
