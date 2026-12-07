/*
 * XREFs of TxfCollapseWriteEntries
 * Callers:
 *     TxfSetAttrSize
 * Callees:
 *     memmove
 */

__int64 __fastcall TxfCollapseWriteEntries(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned __int16 i; // si
  __int64 v9; // rbx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = 0;
    for ( i = 0; i < a2; result = ++i )
    {
      v9 = 16LL * i;
      memmove((void *)(a4 + v4), *(const void **)(v9 + a1), *(unsigned int *)(v9 + a1 + 8));
      v4 += *(_DWORD *)(v9 + a1 + 8);
    }
  }
  return result;
}
