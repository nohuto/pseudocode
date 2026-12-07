/*
 * XREFs of XmBsrOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmBsrOp(_DWORD *a1)
{
  int v1; // edx
  unsigned int v3; // r9d
  int v4; // ecx

  v1 = a1[4];
  v3 = a1[27];
  a1[4] = v1 | 0x40;
  v4 = (8 * a1[30]) | 7;
  if ( v3 )
  {
    while ( ((v3 >> v4) & 1) == 0 )
    {
      --v4;
    }
    a1[4] = v1 & 0xFFFFFFBF;
  }
  return XmStoreResult((__int64)a1, v4);
}
