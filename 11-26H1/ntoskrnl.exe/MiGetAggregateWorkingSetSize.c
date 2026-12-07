/*
 * XREFs of MiGetAggregateWorkingSetSize
 * Callers:
 *     MmLogSystemShareablePfnInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAggregateWorkingSetSize(__int64 a1)
{
  __int64 v1; // r8
  int *v2; // rdx
  char v3; // al
  __int64 v4; // rcx

  v1 = *(_QWORD *)(a1 + 152);
  v2 = &dword_140E37C40;
  v3 = *(_DWORD *)(a1 + 184) & 0xF;
  if ( v3 != 1 )
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    v4 = (__int64)&qword_140E37C48;
    if ( v3 != 1 )
    {
      v4 = 8LL;
    }
    return *(_QWORD *)v4;
  }
  return v1;
}
