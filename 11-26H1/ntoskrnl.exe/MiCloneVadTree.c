/*
 * XREFs of MiCloneVadTree
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     MiCloneVad
 *     MiIsVadLargePrivate
 *     MiLocateAddress
 */

__int64 __fastcall MiCloneVadTree(const __m128i *a1)
{
  int v1; // esi
  _QWORD *v3; // rbx
  _QWORD *i; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r8

  v1 = 0;
  v3 = 0LL;
  for ( i = *(_QWORD **)(a1->m128i_i64[1] + 1368); i; i = (_QWORD *)*i )
  {
    v3 = i;
  }
  while ( v3 )
  {
    v5 = (_QWORD *)v3[1];
    v6 = (__int64)v3;
    if ( v5 )
    {
      v3 = (_QWORD *)v3[1];
      if ( *v5 )
      {
        do
        {
          v3 = (_QWORD *)*v3;
        }
        while ( *v3 );
      }
    }
    else
    {
      do
      {
        v7 = v3;
        v3 = (_QWORD *)(v3[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v3 && (_QWORD *)*v3 != v7 );
    }
    MiLocateAddress((*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32)) << 12);
    if ( (*(unsigned int *)(v6 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32)) < 0x7FFFFFFFDLL
      && !(unsigned int)MiIsVadLargePrivate(v6) )
    {
      a1[16].m128i_i64[1] = v8;
      a1[17].m128i_i64[0] = v6;
      v1 = MiCloneVad(a1);
      if ( v1 < 0 )
      {
        break;
      }
    }
  }
  return (unsigned int)v1;
}
