/*
 * XREFs of KseHookMemcpy_s
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 */

__int64 __fastcall KseHookMemcpy_s(_QWORD *a1, size_t a2, char *a3, size_t a4)
{
  char *v4; // rbx
  size_t i; // rdx
  __int64 v6; // rax
  size_t v7; // r9
  char v9; // al

  v4 = a3;
  if ( !a4 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return 22LL;
  }
  if ( a3 && a2 >= a4 )
  {
    for ( i = a4 >> 3; i; --i )
    {
      v6 = *(_QWORD *)v4;
      v4 += 8;
      *a1++ = v6;
    }
    v7 = a4 & 7;
    if ( (_DWORD)v7 )
    {
      do
      {
        v9 = *v4++;
        *(_BYTE *)a1 = v9;
        a1 = (_QWORD *)((char *)a1 + 1);
        --v7;
      }
      while ( v7 );
    }
    return 0LL;
  }
  memset_0(a1, 0, a2);
  return v4 != 0LL ? 34 : 22;
}
