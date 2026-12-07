/*
 * XREFs of AsiAddDataToSchema
 * Callers:
 *     ApiSetComposeSchema
 * Callees:
 *     memmove
 *     memset_0
 */

__int64 __fastcall AsiAddDataToSchema(__int64 a1, unsigned int *a2, const void *a3, unsigned int a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rsi
  unsigned int v9; // edi

  v7 = (a4 + 3) & 0xFFFFFFFC;
  if ( v7 < a4 )
  {
    return 3221225621LL;
  }
  v8 = *a2;
  v9 = v8 + v7;
  if ( (unsigned int)v8 + v7 < (unsigned int)v8 )
  {
    return 3221225621LL;
  }
  if ( v9 > *(_DWORD *)(a1 + 20) )
  {
    return 2147483653LL;
  }
  memmove((void *)(v8 + a1), a3, a4);
  if ( a4 < v7 )
  {
    memset_0((void *)(a1 + (unsigned int)v8 + a4), 0, v7 - a4);
  }
  *a2 = v9;
  return 0LL;
}
