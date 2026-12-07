/*
 * XREFs of SmProcessListRequestExtended
 * Callers:
 *     SmProcessListRequest
 * Callees:
 *     memmove
 *     SmKmStoreDereference
 *     SmKmStoreReference
 */

__int64 __fastcall SmProcessListRequestExtended(__int64 a1, __int64 a2)
{
  __int64 i; // rdi
  __int64 v5; // rdx

  for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(a2 + 1); i = (unsigned int)(i + 1) )
  {
    v5 = SmKmStoreReference(a1, *(_DWORD *)(a2 + 4 * i + 16));
    if ( v5 )
    {
      *(_WORD *)(a2 + ((unsigned __int64)(unsigned int)i << 7) + 144) = 0;
      SmKmStoreDereference(a1, *(_DWORD *)(v5 + 2464));
    }
    else
    {
      memmove(
        (void *)(a2 + 16 + 4 * i),
        (const void *)(a2 + 4 * ((unsigned int)(i + 1) + 4LL)),
        4 * (*(unsigned __int8 *)(a2 + 1) - (unsigned int)i) - 4);
      LODWORD(i) = i - 1;
      --*(_BYTE *)(a2 + 1);
    }
  }
  return 0LL;
}
