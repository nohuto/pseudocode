/*
 * XREFs of GetPkgThermalRegisterDefinition
 * Callers:
 *     InitPkgThermalStats
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPkgThermalRegisterDefinition(_QWORD *a1)
{
  unsigned int v1; // ebx
  _DWORD *Pool2; // rax
  unsigned int v5; // r10d
  __int64 v6; // rdx
  __int64 v7; // r8

  v1 = (unsigned __int8)byte_140018010;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32 * (unsigned int)(unsigned __int8)byte_140018010 + 16, (ULONG)1919119952);
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v5 = 0;
  for ( Pool2[2] = v1; v5 < v1; Pool2[v6 + 10] = *(_DWORD *)&off_140018018[4 * v7 + 6] )
  {
    v6 = 8LL * v5;
    v7 = v5++;
    v7 *= 2LL;
    *(_QWORD *)&Pool2[v6 + 6] = (unsigned int)dword_140018008;
    *(_QWORD *)&Pool2[v6 + 4] = *(_QWORD *)&off_140018018[4 * v7];
    Pool2[v6 + 8] = LOBYTE(off_140018018[4 * v7 + 4]);
    Pool2[v6 + 9] = HIBYTE(off_140018018[4 * v7 + 4]);
  }
  *a1 = Pool2;
  return 0LL;
}
