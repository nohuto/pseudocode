/*
 * XREFs of XmBsfOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmBsfOp(__int64 a1)
{
  int v1; // edx
  int v2; // r9d
  unsigned int v3; // r8d

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 16) = v1 | 0x40;
  while ( v3 )
  {
    if ( (v3 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v1 & 0xFFFFFFBF;
      return XmStoreResult(a1, v2);
    }
    ++v2;
    v3 >>= 1;
  }
  return XmStoreResult(a1, v2);
}
