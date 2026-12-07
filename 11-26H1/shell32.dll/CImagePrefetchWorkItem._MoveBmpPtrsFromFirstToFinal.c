/*
 * XREFs of ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AEAAXXZ
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     DSA_GetItemPtr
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
