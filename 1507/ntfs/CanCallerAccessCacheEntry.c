/*
 * XREFs of CanCallerAccessCacheEntry @ 0x1C004B8C4
 * Callers:
 *     EfsFindInCache @ 0x1C01E8590 (EfsFindInCache.c)
 * Callees:
 *     <none>
 */

char __fastcall CanCallerAccessCacheEntry(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // r12
  unsigned int v5; // esi
  unsigned int v7; // ebx
  unsigned int v8; // edi

  v2 = *(_DWORD *)(a1 + 4);
  v3 = a1 + 16;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    return 1;
  if ( (*(_BYTE *)(a2 + 8) & 1) == 0 && v2 >= v5 )
  {
    v7 = 0;
    if ( !v5 )
      return 1;
    while ( 1 )
    {
      v8 = 0;
      if ( !v2 )
        break;
      while ( !RtlEqualUnicodeString((PCUNICODE_STRING)(v3 + 16LL * v8), (PCUNICODE_STRING)(a2 + 16 + 16LL * v7), 0) )
      {
        if ( ++v8 >= v2 )
          return 0;
      }
      if ( ++v7 >= v5 )
        return 1;
    }
  }
  return 0;
}
