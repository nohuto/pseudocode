/*
 * XREFs of ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

__int64 __fastcall CMultipleValues::DeleteValue(struct _DSA **this, const struct tagPROPVARIANT *a2)
{
  unsigned int HasValue; // ebx
  PROPVARIANT *ItemPtr; // rax
  __int64 result; // rax
  int i; // [rsp+40h] [rbp+18h] BYREF

  i = 0;
  HasValue = CMultipleValues::HasValue(this, a2, &i);
  if ( !HasValue )
  {
    HasValue = -2147467259;
    ItemPtr = (PROPVARIANT *)DSA_GetItemPtr(this[7], i);
    if ( ItemPtr )
    {
      PropVariantClear(ItemPtr);
      if ( DSA_DeleteItem(this[7], i) )
      {
        *((_BYTE *)this + 64) = 1;
        HasValue = 0;
      }
    }
  }
  result = 0LL;
  if ( HasValue != 1 )
  {
    return HasValue;
  }
  return result;
}
