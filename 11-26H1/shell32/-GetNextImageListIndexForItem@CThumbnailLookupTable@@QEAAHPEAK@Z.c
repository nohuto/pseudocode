/*
 * XREFs of ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x1800CF584
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1800CF31C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 * Callees:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1800D0298 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetNextImageListIndexForItem(CThumbnailLookupTable *this, unsigned int *a2)
{
  unsigned int NextImageListIndex; // edi
  unsigned int *v5; // rdx
  struct _tltnode *v7; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v7 = 0LL;
  NextImageListIndex = CThumbnailLookupTable::_GetNextImageListIndex(this, &v7);
  if ( NextImageListIndex != -1 )
  {
    v5 = (unsigned int *)v7;
    ++*(_DWORD *)v7;
    *a2 = *v5;
    v5[1] = 1;
    v5[2] = -1;
    v5[29] = -1;
    v5[28] = -1;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return NextImageListIndex;
}
