/*
 * XREFs of ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180240BB0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     _DSA_MaybeShrink @ 0x1801FE6F4 (_DSA_MaybeShrink.c)
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180240E10 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 */

__int64 __fastcall CMultipleValues::DeleteValue(HDSA *this, const struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  unsigned int HasValue; // edi
  int v5; // ebp
  PROPVARIANT *ItemPtr; // rax
  __int64 v7; // rsi
  int v8; // ecx
  int i; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  HasValue = CMultipleValues::HasValue((CMultipleValues *)this, a2, &i);
  if ( !HasValue )
  {
    v5 = i;
    HasValue = -2147467259;
    ItemPtr = (PROPVARIANT *)DSA_GetItemPtr(this[7], i);
    if ( !ItemPtr )
      return HasValue;
    PropVariantClear_0(ItemPtr);
    v7 = (__int64)this[7];
    if ( v5 < 0 )
      return HasValue;
    v8 = *(_DWORD *)v7;
    if ( v5 >= *(_DWORD *)v7 )
      return HasValue;
    if ( v5 < v8 - 1 )
      memmove_0(
        (void *)(*(_QWORD *)(v7 + 8) + (unsigned int)(v5 * *(_DWORD *)(v7 + 20))),
        (const void *)(*(_QWORD *)(v7 + 8) + (unsigned int)(*(_DWORD *)(v7 + 20) * (v5 + 1))),
        (unsigned int)(*(_DWORD *)(v7 + 20) * (v8 - v5 - 1)));
    --*(_DWORD *)v7;
    DSA_MaybeShrink(v7);
    *((_BYTE *)this + 64) = 1;
    HasValue = 0;
  }
  if ( HasValue != 1 )
    return HasValue;
  return v3;
}
