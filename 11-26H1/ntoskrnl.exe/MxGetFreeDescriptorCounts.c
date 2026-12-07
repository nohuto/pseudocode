/*
 * XREFs of MxGetFreeDescriptorCounts
 * Callers:
 *     MxReducePhysicalPageCount
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MxGetFreeDescriptorCounts(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v6; // rdx
  unsigned __int64 result; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r11

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  do
  {
    v6 = v4++;
    v6 *= 32LL;
    v2 += *(_QWORD *)(a1 + v6 + 40);
    v3 += *(_QWORD *)(a1 + v6 + 32);
  }
  while ( v4 != 2 );
  result = *(_QWORD *)(a1 + 8);
  a2[1] = v3;
  *a2 = v2;
  if ( (result & 1) != 0 )
  {
    if ( result == 1 )
    {
      return result;
    }
    v8 = (_QWORD *)(result ^ (a1 | 1));
  }
  else
  {
    v8 = (_QWORD *)result;
  }
  if ( v8 )
  {
    do
    {
      v9 = v2 + 1;
      result = v8[1];
      v10 = v3 + v8[5];
      if ( result )
      {
        v8 = (_QWORD *)v8[1];
        if ( *(_QWORD *)result )
        {
          do
          {
            v8 = (_QWORD *)*v8;
          }
          while ( *v8 );
        }
      }
      else
      {
        do
        {
          result = (unsigned __int64)v8;
          v8 = (_QWORD *)(v8[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v8 && *v8 != result );
      }
      ++v2;
      v3 = v10;
    }
    while ( v8 );
    a2[1] = v10;
    *a2 = v9;
  }
  return result;
}
