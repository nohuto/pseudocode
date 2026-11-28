/*
 * XREFs of ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180240DA0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18024101C (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

__int64 __fastcall CMultipleValues::GetValueAt(HDSA *this, int a2, struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  const PROPVARIANT *ItemPtr; // rax

  v6 = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    ItemPtr = (const PROPVARIANT *)DSA_GetItemPtr(this[7], a2);
    if ( ItemPtr )
      return (unsigned int)PropVariantCopy(a3, ItemPtr);
  }
  return (unsigned int)v6;
}
