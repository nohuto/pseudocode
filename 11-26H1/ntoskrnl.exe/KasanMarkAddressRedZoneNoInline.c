/*
 * XREFs of KasanMarkAddressRedZoneNoInline
 * Callers:
 *     KasanDriverLoadImageInternal
 *     KasanPoolAllocateNoInline
 *     MiInitializeSharedUserData
 *     MiMapContiguousMemory
 * Callees:
 *     <none>
 */

_BYTE *__fastcall KasanMarkAddressRedZoneNoInline(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        ULONG_PTR BugCheckParameter4,
        char a4)
{
  _BYTE *result; // rax
  ULONG_PTR v6; // r9
  ULONG_PTR i; // rcx
  int v8; // edx
  ULONG_PTR j; // r9

  if ( BugCheckParameter3 < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 1uLL, BugCheckParameter3, 0LL);
  }
  if ( (BugCheckParameter3 & 7) != 0 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 2uLL, BugCheckParameter3, 8uLL);
  }
  if ( a2 > BugCheckParameter4 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 3uLL, a2, BugCheckParameter4);
  }
  if ( BugCheckParameter3 + BugCheckParameter4 < BugCheckParameter3 )
  {
    KeBugCheckEx(0x1F1u, 2uLL, 3uLL, BugCheckParameter3, BugCheckParameter4);
  }
  result = (_BYTE *)(KasaniShadow + ((BugCheckParameter3 + 0x800000000000LL) >> 3));
  v6 = BugCheckParameter4 + (((_BYTE)a2 - 1) & 7) - (unsigned __int64)(((_BYTE)BugCheckParameter4 - 1) & 7) - a2;
  for ( i = a2 >> 3; i; --i )
  {
    *result++ = 0;
  }
  v8 = a2 & 7;
  if ( v8 )
  {
    *result++ = v8;
  }
  for ( j = v6 >> 3; j; --j )
  {
    *result++ = a4;
  }
  return result;
}
