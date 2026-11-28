/*
 * XREFs of NtfsClearDesiredStorageClass @ 0x1400B86D8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1401F48AC (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtOfsDeleteAttribute @ 0x140115838 (NtOfsDeleteAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsClearDesiredStorageClass(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int Attribute; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a2 + 232) )
    goto LABEL_2;
  Attribute = NtOfsCreateAttributeEx(a1, a2, (int)&NtfsDSCString, 256, 2, 1, (__int64)&v8);
  v4 = Attribute;
  if ( Attribute == -1073741772 )
  {
    *(_BYTE *)(a2 + 232) = 0;
LABEL_2:
    v4 = 0;
    goto LABEL_7;
  }
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a1, a2, v8);
    NtOfsMarkFileModified(a1, a2, v6, 0x1000000LL);
    *(_BYTE *)(a2 + 232) = 0;
  }
LABEL_7:
  if ( v8 )
    NtfsDecrementCloseCounts(a1, v8, 0LL, 1, 0, 1, 0LL);
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x440153u);
  }
  return v4;
}
