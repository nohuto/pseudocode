/*
 * XREFs of SmmGetFreeBlockFromPool
 * Callers:
 *     SmmAcquireBlock
 * Callees:
 *     SmmRemoveBlockFromPool
 */

_QWORD *__fastcall SmmGetFreeBlockFromPool(_QWORD *a1, char a2, unsigned __int64 a3)
{
  _QWORD *v3; // r9
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rbx

  v3 = (_QWORD *)*a1;
  v4 = 1LL << a2;
  while ( v3 != a1 )
  {
    v5 = v3[2] & 0xFFFFFFFFFFFFFLL;
    if ( a3 >= v5 )
    {
      v6 = v3 - 2;
      if ( a3 < v4 + v5 )
      {
        SmmRemoveBlockFromPool((__int64)a1, (__int64)(v3 - 2));
        return v6;
      }
    }
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
