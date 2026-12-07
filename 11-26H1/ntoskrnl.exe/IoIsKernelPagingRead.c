/*
 * XREFs of IoIsKernelPagingRead
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IoIsKernelPagingRead(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  int v3; // ecx
  __int16 v4; // dx
  char v5; // al

  v1 = *(_QWORD *)(a1 + 200);
  if ( *(char *)(a1 + 71) >= 0 && v1 && _bittest16((const signed __int16 *)(v1 + 2), 8u) )
  {
    v2 = *(_QWORD *)(a1 + 200);
    v3 = 0;
    v4 = *(_WORD *)(v2 + 60);
  }
  else
  {
    LOBYTE(v4) = 0;
    v3 = -1073741275;
  }
  v5 = 0;
  if ( v3 >= 0 )
  {
    v5 = v4;
  }
  return !(v5 & 1);
}
