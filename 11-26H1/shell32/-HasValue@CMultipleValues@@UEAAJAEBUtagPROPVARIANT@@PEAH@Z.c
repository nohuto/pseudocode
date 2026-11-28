/*
 * XREFs of ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x18032E3B0
 * Callers:
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180268B20 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18032DFC0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801B9EF0 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

__int64 __fastcall CMultipleValues::HasValue(struct _DSA **this, const struct tagPROPVARIANT *a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  struct _DSA *v8; // rcx
  int v9; // eax
  const PROPVARIANT *ItemPtr; // rax
  int v11; // eax

  v6 = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      v8 = this[7];
      v9 = v8 ? *(_DWORD *)v8 : 0;
      if ( v7 >= v9 )
        break;
      ItemPtr = (const PROPVARIANT *)DSA_GetItemPtr(v8, v7);
      v11 = PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 4);
      if ( !v11 && a3 )
      {
        v6 = 0;
        *a3 = v7;
        return (unsigned int)v6;
      }
      ++v7;
      v6 &= -(v11 != 0);
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
