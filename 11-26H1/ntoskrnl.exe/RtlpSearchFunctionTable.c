/*
 * XREFs of RtlpSearchFunctionTable
 * Callers:
 *     RtlMarkExceptionHandlingPages
 * Callees:
 *     <none>
 */

unsigned int *__fastcall RtlpSearchFunctionTable(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r11
  unsigned int *v5; // r10
  unsigned __int64 v6; // rax
  int v7; // r9d
  int v8; // r8d
  int v9; // edx

  if ( !a2 )
  {
    return 0LL;
  }
  v4 = a3 - a4;
  v5 = (unsigned int *)(a1 + 12LL * (unsigned int)(a2 - 1));
  v6 = *v5;
  if ( a3 - a4 < v6 )
  {
    v7 = 0;
    v8 = a2 - 2;
    while ( v8 >= v7 )
    {
      v9 = (v7 + v8) >> 1;
      v6 = *(unsigned int *)(a1 + 12LL * v9);
      v5 = (unsigned int *)(a1 + 12LL * v9);
      if ( v4 < v6 )
      {
        v8 = v9 - 1;
      }
      else
      {
        if ( v4 < v5[3] )
        {
          break;
        }
        v7 = v9 + 1;
      }
    }
  }
  if ( v4 >= (unsigned int)v6 && v4 < v5[1] )
  {
    return v5;
  }
  else
  {
    return 0LL;
  }
}
