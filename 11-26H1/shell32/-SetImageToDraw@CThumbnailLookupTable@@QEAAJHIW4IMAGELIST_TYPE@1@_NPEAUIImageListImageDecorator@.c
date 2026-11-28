/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800CF60C
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1800CE9C0 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1800CF31C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1801308DC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x1800CF730 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1800CF900 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetImageToDraw(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        char a5,
        void (__fastcall ***a6)(_QWORD, GUID *, __int64))
{
  __int64 v7; // r12
  int updated; // ebp
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  int v16; // ebx

  v7 = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  updated = -2147024809;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v11 )
  {
    if ( a2 >= 0 && a2 < *(_DWORD *)v11 )
    {
      v12 = *(_QWORD *)(v11 + 8) + (unsigned int)(*(_DWORD *)(v11 + 20) * a2);
      if ( v12 )
      {
        *(_BYTE *)(v7 + v12 + 96) = a5;
        if ( a6 )
        {
          SafeRelease<IUpdatableItemSet>((__int64 *)(v12 + 104));
          (**a6)(a6, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, v12 + 104);
        }
        v13 = *(_DWORD *)(v12 + 4);
        if ( a4 || (v16 = *(_DWORD *)(v12 + 8), v16 == -1) )
        {
          v14 = 1;
          v15 = v13 & 0xFFFFFEBF | 0x40;
          v16 = a2;
        }
        else
        {
          v14 = 0;
          v15 = v13 & 0xFFFFFEBF;
        }
        *(_DWORD *)(v12 + 4) = v15;
        updated = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)a1, v7, a2, v14, v16);
        if ( updated >= 0 )
          updated = CThumbnailLookupTable::_UpdatePerfectImageIfNecessary((CThumbnailLookupTable *)a1, a2, v7, v14, v16);
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)updated;
}
