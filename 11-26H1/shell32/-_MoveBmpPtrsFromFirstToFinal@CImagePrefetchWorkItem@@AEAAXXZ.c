/*
 * XREFs of ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ @ 0x1803E0F70
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801E6C10 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

void __fastcall CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(CImagePrefetchWorkItem *this)
{
  int *v1; // rax
  int v3; // esi
  int i; // ebx
  _QWORD *ItemPtr; // rax

  v1 = (int *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ItemPtr[6] = 0LL )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 9), i++);
      ItemPtr[7] = ItemPtr[6];
    }
  }
}
