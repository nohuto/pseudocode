/*
 * XREFs of PopPepCancelActivityRange
 * Callers:
 *     PopPepUpdateConstraints
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PopPepCancelActivityRange(__int64 a1, int a2, int a3, int a4, volatile signed __int32 *a5)
{
  _DWORD *result; // rax
  __int64 *v6; // r10
  int v7; // edx

  if ( a3 <= a4 )
  {
    result = (_DWORD *)a2;
    v6 = &qword_140001028[17 * a2];
    do
    {
      v7 = *((_DWORD *)v6 + a3);
      if ( v7 )
      {
        result = *(_DWORD **)(a1 + 8LL * a3);
        if ( (v7 & *result) != 0 )
        {
          if ( (*result & 2) != 0 )
          {
            _InterlockedDecrement(a5);
          }
          result = *(_DWORD **)(a1 + 8LL * a3);
          *result &= 0xFFFFFFFC;
        }
      }
      ++a3;
    }
    while ( a3 <= a4 );
  }
  return result;
}
