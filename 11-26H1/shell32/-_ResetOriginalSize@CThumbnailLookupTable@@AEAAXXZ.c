/*
 * XREFs of ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x1800B047C
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800AF310 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

void __fastcall CThumbnailLookupTable::_ResetOriginalSize(CThumbnailLookupTable *this)
{
  __int64 v1; // rbx
  int *v3; // rax
  int v4; // esi
  int v5; // edi
  _QWORD *ItemPtr; // rax

  v1 = *((_QWORD *)this + 2);
  v3 = *(int **)(v1 + 16);
  if ( v3 )
  {
    v4 = *v3;
    if ( *v3 > 0 )
    {
      v5 = 0;
      do
      {
        ItemPtr = DSA_GetItemPtr(*(HDSA *)(v1 + 16), v5);
        if ( ItemPtr )
        {
          ItemPtr[14] = -1LL;
          v1 = *((_QWORD *)this + 2);
        }
        ++v5;
      }
      while ( v5 < v4 );
    }
  }
}
