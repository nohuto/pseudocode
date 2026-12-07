/*
 * XREFs of KasanMarkAddressInvalidNoInline
 * Callers:
 *     KasanPoolAllocateNoInline
 *     KcsanMarkAddressIgnored
 *     MiMapContiguousMemory
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkInsert
 * Callees:
 *     <none>
 */

__int64 __fastcall KasanMarkAddressInvalidNoInline(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3)
{
  __int64 result; // rax
  _BYTE *v4; // r9
  ULONG_PTR i; // rdx

  if ( BugCheckParameter3 < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 1uLL, BugCheckParameter3, 0LL);
  }
  if ( (BugCheckParameter3 & 7) != 0 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3, 8uLL);
  }
  if ( BugCheckParameter3 + BugCheckParameter4 < BugCheckParameter3 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3, BugCheckParameter4);
  }
  result = ((_BYTE)BugCheckParameter4 - 1) & 7;
  v4 = (_BYTE *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3));
  for ( i = (BugCheckParameter4 - result + 7) >> 3; i; --i )
  {
    *v4++ = a3;
  }
  return result;
}
