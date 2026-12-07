/*
 * XREFs of IntpInitClassContext
 * Callers:
 *     IntPartCreate
 * Callees:
 *     ExAllocatePool2
 */

_WORD *__fastcall IntpInitClassContext(__int64 a1, unsigned __int8 a2, unsigned int *a3)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int16 v6; // si
  __int16 v9; // dx
  unsigned int v10; // eax
  bool v11; // zf
  _WORD *Pool2; // r8
  __int64 v13; // r10
  __int64 v14; // r9
  __int16 v15; // dx
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // al

  v3 = a2;
  v4 = 0;
  v5 = 0LL;
  v6 = -1;
  v9 = -1;
  if ( (_BYTE)v3 )
  {
    do
    {
      v10 = v4 + 1;
      v11 = (unsigned __int16)*(unsigned __int8 *)(a1 + 2 * v5 + 1) == v9;
      v9 = *(unsigned __int8 *)(a1 + 2 * v5 + 1);
      if ( v11 )
      {
        v10 = v4;
      }
      v5 = (unsigned int)(v5 + 1);
      v4 = v10;
    }
    while ( (unsigned int)v5 < v3 );
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v4, 'PIeK');
  if ( Pool2 )
  {
    v13 = 0xFFFFFFFFLL;
    v14 = 0LL;
    if ( (_BYTE)v3 )
    {
      do
      {
        v15 = *(unsigned __int8 *)(a1 + 2 * v14 + 1);
        if ( v15 != v6 )
        {
          v13 = (unsigned int)(v13 + 1);
          v6 = *(unsigned __int8 *)(a1 + 2 * v14 + 1);
          v16 = 3LL * (unsigned int)v13;
          Pool2[4 * v16] = (unsigned __int8)v15;
          *(_QWORD *)&Pool2[4 * v16 + 4] = 0LL;
        }
        v17 = 3 * v13;
        ++HIBYTE(Pool2[4 * v17]);
        v18 = *(_BYTE *)(a1 + 2 * v14);
        v14 = (unsigned int)(v14 + 1);
        *(_QWORD *)&Pool2[4 * v17 + 4] = *(_QWORD *)&Pool2[12 * v13 + 4] | (1LL << v18);
      }
      while ( (unsigned int)v14 < v3 );
    }
  }
  *a3 = v4;
  return Pool2;
}
