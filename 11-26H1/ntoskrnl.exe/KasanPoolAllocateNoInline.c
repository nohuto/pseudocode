/*
 * XREFs of KasanPoolAllocateNoInline
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     KasanMarkAddressInvalidNoInline
 *     KasanMarkAddressRedZoneNoInline
 */

__int64 __fastcall KasanPoolAllocateNoInline(ULONG_PTR a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax
  __int64 v10; // rdi
  ULONG_PTR v11; // rbx
  ULONG_PTR v12; // rdi

  result = (unsigned __int8)byte_140FC9B48;
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressInvalidNoInline(a1, a3 - (((_BYTE)a3 - (_BYTE)a1) & 7) - a1, 141);
    result = (unsigned __int8)byte_140FC9B48;
  }
  v10 = a3;
  v11 = a4 + (a3 & 7);
  v12 = v10 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (_BYTE)result )
  {
    KasanMarkAddressRedZoneNoInline(v12, v11, a2 + a1 - v12, 134);
    result = (unsigned __int8)byte_140FC9B48;
  }
  if ( a5 )
  {
    if ( (_BYTE)result )
    {
      return KasanMarkAddressInvalidNoInline(v12, v11 & 0xFFFFFFFFFFFFFFF8uLL, 9);
    }
  }
  return result;
}
