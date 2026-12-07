/*
 * XREFs of RtlGetRvaListIteratorState
 * Callers:
 *     MiImageCfgEnumRvaListFirst
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetRvaListIteratorState(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r10d
  const signed __int64 *v5; // r11
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int *v11; // rax

  v2 = *(_DWORD *)(a1 + 8);
  v3 = 0;
  if ( v2 > 1 )
  {
    v5 = *(const signed __int64 **)(a1 + 40);
    v6 = 0LL;
    v7 = *(_DWORD *)(a2 + 4) * v2;
    do
    {
      if ( _bittest64(v5, (unsigned int)(v7 + v6)) )
      {
        v8 = *(_QWORD *)(a1 + 48);
        if ( v8 )
        {
          v9 = *(_DWORD *)(v8 + 4 * v6);
        }
        else
        {
          v9 = 1 << v6;
        }
        v3 |= v9;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < v2 );
    return v3;
  }
  if ( v2 != 1 )
  {
    return v3;
  }
  v11 = *(unsigned int **)(a1 + 48);
  if ( v11 )
  {
    return *v11;
  }
  else
  {
    return 1;
  }
}
