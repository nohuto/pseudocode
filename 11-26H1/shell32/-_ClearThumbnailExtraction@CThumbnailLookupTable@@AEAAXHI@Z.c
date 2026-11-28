/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x1805B91BC
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x1801A5CE0 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1805B9570 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180578670 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1805B9688 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailLookupTable::_ClearThumbnailExtraction(CThumbnailLookupTable *this, int a2)
{
  __int64 v4; // rcx
  int *v5; // rax
  int v6; // ebp
  int i; // edi
  _QWORD *ItemPtr; // rsi
  __int64 j; // rbx
  CThumbnailQueueItem *v10; // rcx
  _QWORD *v11; // rdi
  __int64 k; // rbx
  CThumbnailQueueItem *v13; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v4 = *((_QWORD *)this + 2);
  if ( a2 == -1 )
  {
    v5 = *(int **)(v4 + 16);
    if ( v5 )
    {
      v6 = *v5;
      for ( i = 0; i < v6; ++i )
      {
        ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
        for ( j = 0LL; j != 8; ++j )
        {
          v10 = (CThumbnailQueueItem *)ItemPtr[j + 2];
          if ( v10 )
          {
            CThumbnailQueueItem::SetUndispatchable(v10);
            CQueueItem::Release((CQueueItem *)ItemPtr[j + 2]);
            ItemPtr[j + 2] = 0LL;
          }
        }
      }
    }
  }
  else
  {
    v11 = DSA_GetItemPtr(*(HDSA *)(v4 + 16), a2);
    if ( v11 )
    {
      for ( k = 0LL; k != 8; ++k )
      {
        v13 = (CThumbnailQueueItem *)v11[k + 2];
        if ( v13 )
        {
          CThumbnailQueueItem::SetUndispatchable(v13);
          CQueueItem::Release((CQueueItem *)v11[k + 2]);
          v11[k + 2] = 0LL;
        }
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
