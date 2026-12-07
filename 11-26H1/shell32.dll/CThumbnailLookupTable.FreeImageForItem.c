/*
 * XREFs of ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z
 * Callers:
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ
 * Callees:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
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
      {
        CThumbnailLookupTable::_FreeNode(this, i, ItemPtr);
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
