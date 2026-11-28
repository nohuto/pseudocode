/*
 * XREFs of ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x1801CD0C8
 * Callers:
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1800CE474 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1805B9570 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailLookupTable::FreeImageForItem(CThumbnailLookupTable *this)
{
  int *v2; // rsi
  int v3; // esi
  int i; // ebx
  struct _tltnode *ItemPtr; // rax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v2 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = (struct _tltnode *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
      if ( (*((_BYTE *)ItemPtr + 4) & 1) != 0 )
        CThumbnailLookupTable::_FreeNode(this, i, ItemPtr);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
