/*
 * XREFs of SeSetObjectTypePolicy
 * Callers:
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall SeSetObjectTypePolicy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *Pool2; // rax
  __int64 v8; // rdx

  if ( SepBaselineObjectTypePolicies[*(unsigned __int8 *)(a1 + 40)] )
  {
    return 3221226768LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'POeS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *Pool2 &= ~1u;
  v8 = 0LL;
  Pool2[1] = 7;
  do
  {
    *(_QWORD *)&Pool2[2 * v8 + 2] = *(_QWORD *)(a4 + 8 * v8);
    ++v8;
  }
  while ( v8 != 7 );
  SepBaselineObjectTypePolicies[*(unsigned __int8 *)(a1 + 40)] = Pool2;
  return 0LL;
}
