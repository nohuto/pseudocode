/*
 * XREFs of SymCryptEcpointCreateEx
 * Callers:
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointSetValue
 * Callees:
 *     SymCryptModElementCreate
 */

_BYTE *__fastcall SymCryptEcpointCreateEx(_BYTE *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _BYTE *v4; // rdi
  __int64 v7; // rbx
  int v8; // ebp
  __int64 v10; // r15

  v4 = 0LL;
  if ( a2 && a4 )
  {
    v7 = (__int64)(a1 + 32);
    v8 = 0;
    v4 = a1;
    v10 = *(unsigned int *)(a3 + 36);
    while ( SymCryptModElementCreate(v7, v10, *(_QWORD *)(a3 + 616)) )
    {
      v7 += v10;
      if ( ++v8 >= a4 )
      {
        *a1 = 0;
        *((_QWORD *)v4 + 1) = a3;
        return v4;
      }
    }
    return 0LL;
  }
  return v4;
}
