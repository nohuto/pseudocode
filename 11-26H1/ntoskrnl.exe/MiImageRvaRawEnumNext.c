/*
 * XREFs of MiImageRvaRawEnumNext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiImageRvaRawEnumNext(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // edx
  unsigned int v5; // ebp
  _DWORD *v6; // r14
  __int64 v7; // rbx
  unsigned int i; // edi
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // r9d
  unsigned int v12; // eax
  int v13; // r8d
  __int64 v14; // rcx
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 296) )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 128);
  v5 = 0;
  v6 = (_DWORD *)(a1 + 136);
  if ( v4 )
  {
    v7 = a1 + 136;
    for ( i = 0; i < v4; ++i )
    {
      if ( *(_QWORD *)(v7 + 16) )
      {
        v9 = *(_DWORD *)v7;
        if ( *(_DWORD *)v7 == *(_DWORD *)(a1 + 296) )
        {
          v10 = guard_dispatch_icall_no_overrides(a1, v7 + 24, v7 + 4);
          *(_DWORD *)v7 = v10;
          v9 = v10;
          v4 = *(_DWORD *)(a1 + 128);
        }
        if ( v9 && (!v5 || v5 >= v9) )
        {
          v5 = v9;
        }
      }
      v7 += 40LL;
    }
  }
  if ( a2 && v5 )
  {
    v11 = 0;
    if ( v4 )
    {
      v12 = v4;
      do
      {
        if ( *v6 == v5 )
        {
          v11 |= v6[1];
        }
        v6 += 10;
        --v12;
      }
      while ( v12 );
      v13 = 0;
      v14 = 0LL;
      do
      {
        if ( (v11 & *(_DWORD *)(a1 + 4 * v14 + 112)) != 0 )
        {
          v13 |= 1 << v14;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < v4 );
    }
    else
    {
      v13 = 0;
    }
    *a2 = v13;
  }
  result = v5;
  *(_DWORD *)(a1 + 296) = v5;
  return result;
}
