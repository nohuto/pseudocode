/*
 * XREFs of SepCopyObjectTypeList
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SepCopyObjectTypeList(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _WORD *Pool2; // rdx
  __int64 i; // r8
  __int64 v9; // rcx
  __int128 v10; // xmm0

  *a3 = 0LL;
  if ( a2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48LL * a2, 'tOeS');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    for ( i = 0LL; (unsigned int)i < a2; *(_OWORD *)&Pool2[4 * v9 + 2] = v10 )
    {
      v9 = 3 * i;
      i = (unsigned int)(i + 1);
      v9 *= 2LL;
      Pool2[4 * v9] = *(_WORD *)(a1 + 8 * v9);
      Pool2[4 * v9 + 1] = *(_WORD *)(a1 + 8 * v9 + 2);
      *(_DWORD *)&Pool2[4 * v9 + 10] = *(_DWORD *)(a1 + 8 * v9 + 20);
      v10 = *(_OWORD *)(a1 + 8 * v9 + 4);
      *(_QWORD *)&Pool2[4 * v9 + 12] = 0LL;
      *(_DWORD *)&Pool2[4 * v9 + 16] = 0;
      *(_QWORD *)&Pool2[4 * v9 + 20] = 0LL;
    }
    *a3 = Pool2;
  }
  return 0LL;
}
