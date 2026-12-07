/*
 * XREFs of scan_tree
 * Callers:
 *     _tr_flush_block
 * Callees:
 *     <none>
 */

__int64 __fastcall scan_tree(_WORD *a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  int v6; // ebp
  unsigned int v7; // ebx
  int v8; // r10d
  int v9; // esi
  int v10; // r8d
  int v11; // edx
  __int64 result; // rax
  __int64 v13; // r9
  int v14; // r14d

  v3 = *(unsigned __int16 *)(a2 + 2);
  *(_WORD *)(a2 + 4LL * a3 + 6) = -1;
  if ( a3 >= 0 )
  {
    v6 = -1;
    v7 = v3;
    v8 = 0;
    v9 = 0;
    v10 = (_WORD)v3 != 0 ? 7 : 138;
    v11 = ((_WORD)v3 != 0) + 3;
    do
    {
      result = v9;
      ++v8;
      v13 = v7;
      v14 = v7;
      v7 = *(unsigned __int16 *)(a2 + 4LL * v9 + 6);
      if ( v8 >= v10 || (_DWORD)v13 != v7 )
      {
        if ( v8 >= v11 )
        {
          if ( (_DWORD)v13 )
          {
            if ( v14 != v6 )
            {
              ++a1[2 * v13 + 1402];
            }
            ++a1[1434];
          }
          else if ( v8 > 10 )
          {
            ++a1[1438];
          }
          else
          {
            ++a1[1436];
          }
        }
        else
        {
          a1[2 * v13 + 1402] += v8;
        }
        v8 = 0;
        v6 = v14;
        if ( (_WORD)v7 )
        {
          if ( (_DWORD)v13 == v7 )
          {
            v11 = 3;
            v10 = 6;
          }
          else
          {
            v11 = 4;
            v10 = 7;
          }
        }
        else
        {
          v11 = 3;
          v10 = 138;
        }
      }
      ++v9;
    }
    while ( v9 <= a3 );
  }
  return result;
}
