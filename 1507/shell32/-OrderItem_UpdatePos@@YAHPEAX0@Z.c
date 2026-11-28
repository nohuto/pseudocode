/*
 * XREFs of ?OrderItem_UpdatePos@@YAHPEAX0@Z @ 0x180512390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OrderItem_UpdatePos(_DWORD *p, void *pData)
{
  int v2; // eax

  v2 = p[2];
  if ( v2 == -1 )
  {
    p[2] = (_DWORD)pData;
  }
  else if ( (int)pData <= v2 )
  {
    p[2] = v2 + 1;
  }
  return 1LL;
}
