/*
 * XREFs of scan_tree @ 0x1800C43A8
 * Callers:
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall scan_tree(_WORD *a1, __int64 a2, int a3)
{
  int v3; // ebx
  int v4; // edi
  int v5; // r10d
  __int64 result; // rax
  int v7; // r9d
  unsigned __int16 *v8; // r11
  __int64 i; // r8
  __int64 v10; // rdx

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = 0;
  result = 7LL;
  v7 = 4;
  if ( !*(_WORD *)(a2 + 2) )
  {
    result = 138LL;
    v7 = 3;
  }
  *(_WORD *)(a2 + 4LL * a3 + 6) = -1;
  if ( a3 >= 0LL )
  {
    v8 = (unsigned __int16 *)(a2 + 6);
    for ( i = a3 + 1LL; i; --i )
    {
      ++v5;
      v10 = v3;
      v3 = *v8;
      if ( v5 < (int)result && (_DWORD)v10 == v3 )
        goto LABEL_22;
      if ( v5 >= v7 )
      {
        if ( (_DWORD)v10 )
        {
          if ( (_DWORD)v10 != v4 )
            ++a1[2 * v10 + 1358];
          ++a1[1390];
        }
        else if ( v5 > 10 )
        {
          ++a1[1394];
        }
        else
        {
          ++a1[1392];
        }
      }
      else
      {
        a1[2 * v10 + 1358] += v5;
      }
      v5 = 0;
      v4 = v10;
      if ( v3 )
      {
        if ( (_DWORD)v10 != v3 )
        {
          result = 7LL;
          v7 = 4;
          goto LABEL_22;
        }
        result = 6LL;
      }
      else
      {
        result = 138LL;
      }
      v7 = 3;
LABEL_22:
      v8 += 2;
    }
  }
  return result;
}
