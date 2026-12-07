/*
 * XREFs of KeGetTopologySiblingGroupAffinityForProcessor
 * Callers:
 *     KeInitSystem
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetTopologySiblingGroupAffinityForProcessor(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v4; // rcx
  __int64 result; // rax
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // edx
  int v10; // edx
  __int128 v11; // [rsp+0h] [rbp-18h]

  v4 = *(unsigned __int8 *)(a1 + 208);
  v11 = 0LL;
  WORD4(v11) = v4;
  if ( !a2 )
  {
    result = *(_QWORD *)(a1 + 200);
    goto LABEL_4;
  }
  if ( a2 == 1 )
  {
    result = *(_QWORD *)(a1 + 36640);
LABEL_4:
    *(_QWORD *)&v11 = result;
    goto LABEL_5;
  }
  v6 = a2 - 2;
  if ( v6 )
  {
    v9 = v6 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          __fastfail(5u);
        }
        result = 47424LL;
        v7 = 47432LL;
      }
      else
      {
        result = 36048LL;
        v7 = 36056LL;
      }
    }
    else
    {
      result = 40320LL;
      v7 = 40328LL;
    }
  }
  else
  {
    result = 40912LL;
    v7 = 40920LL;
  }
  if ( (unsigned __int16)v4 >= *(_WORD *)(result + a1) )
  {
    v8 = 0LL;
  }
  else
  {
    result = v7 + a1;
    v8 = *(_QWORD *)(v7 + a1 + 8 * v4);
  }
  *(_QWORD *)&v11 = v8;
LABEL_5:
  *a3 = v11;
  return result;
}
