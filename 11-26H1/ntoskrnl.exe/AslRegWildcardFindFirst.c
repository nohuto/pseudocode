/*
 * XREFs of AslRegWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslAlloc
 *     AslpParsePattern
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindNext
 *     AslStringDuplicate
 */

__int64 __fastcall AslRegWildcardFindFirst(_QWORD *a1, __int64 **a2, void *a3)
{
  __int64 *v6; // rax
  __int64 *v7; // rbx
  int Next; // edi

  *a2 = 0LL;
  v6 = (__int64 *)AslAlloc((__int64)a1, 0x20uLL);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  v6[2] = 0LL;
  v6[3] = 0LL;
  v6[1] = (__int64)v6;
  *v6 = (__int64)v6;
  Next = AslStringDuplicate(v6 + 3, a3);
  if ( Next < 0
    || (Next = AslpParsePattern(v7[3], v7), Next < 0)
    || (v7[2] = *v7, Next = AslRegWildcardFindNext(a1, (__int64)v7), Next < 0) )
  {
    AslRegWildcardFindClose(v7);
  }
  else
  {
    *a2 = v7;
  }
  return (unsigned int)Next;
}
