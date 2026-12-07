/*
 * XREFs of CmpInitializeKcbCache
 * Callers:
 *     CmInitSystem1
 *     CmpLinkHiveToMaster
 * Callees:
 *     CmpDeleteKcbCache
 *     ExAllocatePool2
 */

__int64 __fastcall CmpInitializeKcbCache(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // r14
  int v5; // edi
  _QWORD *Pool2; // r15
  __int64 i; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rax

  if ( ((a2 - 1) & a2) != 0 )
  {
    return 3221225485LL;
  }
  v4 = 0LL;
  if ( a2 > 0xAAAAAAA )
  {
    Pool2 = 0LL;
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741670;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * a2, 'aCMC');
    if ( Pool2 )
    {
      v4 = ExAllocatePool2(POOL_FLAG_PAGED, 0x300uLL, 'aCMC');
      if ( v4 )
      {
        for ( i = 0LL; (unsigned int)i < a2; Pool2[v8] = 0LL )
        {
          v8 = 3 * i;
          i = (unsigned int)(i + 1);
        }
        if ( (_DWORD)i == a2 )
        {
          v9 = 0LL;
          v10 = 32;
          do
          {
            v11 = 3 * v9++;
            v4[v11] = 0LL;
            --v10;
          }
          while ( v10 );
          v5 = 0;
        }
      }
    }
  }
  *(_QWORD *)(a1 + 1648) = Pool2;
  *(_DWORD *)(a1 + 1656) = a2;
  *(_QWORD *)(a1 + 1664) = v4;
  *(_DWORD *)(a1 + 1672) = 32;
  if ( v5 < 0 )
  {
    CmpDeleteKcbCache(a1);
  }
  return (unsigned int)v5;
}
