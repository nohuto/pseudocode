/*
 * XREFs of NtfsClearDesiredStorageClass
 * Callers:
 *     NtfsSetDesiredStorageClass
 * Callees:
 *     NtfsDecrementCloseCounts
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsCreateAttributeEx
 *     NtOfsDeleteAttribute
 *     NtOfsMarkFileModified
 */

__int64 __fastcall NtfsClearDesiredStorageClass(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int Attribute; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a2 + 232) )
  {
    goto LABEL_2;
  }
  Attribute = NtOfsCreateAttributeEx(a1, a2, &NtfsDSCString, 0x100u, 2, 1, (__int16 **)&v8);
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
    NtOfsDeleteAttribute((__int64)a1, a2, v8);
    NtOfsMarkFileModified((__int64)a1, a2, v6, 0x1000000);
    *(_BYTE *)(a2 + 232) = 0;
  }
LABEL_7:
  if ( v8 )
  {
    NtfsDecrementCloseCounts((__int64)a1, v8, 0LL, 1, 0, 1, 0LL);
  }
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
