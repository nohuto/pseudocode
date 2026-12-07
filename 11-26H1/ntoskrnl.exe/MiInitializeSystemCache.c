/*
 * XREFs of MiInitializeSystemCache
 * Callers:
 *     MiLateInitializeSystemCache
 * Callees:
 *     MiInitializeDynamicRegion
 *     MiInitializeSystemWorkingSetList
 *     MiQuerySystemBase
 */

_BOOL8 __fastcall MiInitializeSystemCache(ULONG_PTR *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  ULONG_PTR *v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // rdi
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = 0LL;
  do
  {
    v3 = 4 * v2++;
    v4 = &a1[v3 + 320];
    a1[v3 + 321] = (ULONG_PTR)v4;
    *v4 = (ULONG_PTR)v4;
  }
  while ( v2 != 4 );
  a1[337] = (ULONG_PTR)(a1 + 336);
  a1[336] = (ULONG_PTR)(a1 + 336);
  a1[341] = (ULONG_PTR)(a1 + 340);
  a1[340] = (ULONG_PTR)(a1 + 340);
  if ( a1 == &MiSystemPartition )
  {
    LOBYTE(dword_140E37138) = dword_140E37138 & 0xF0 | 1;
    v5 = MiQuerySystemBase(4, &v9);
    v6 = v9;
    if ( !(unsigned int)MiInitializeDynamicRegion(7, v5, v9) )
    {
      return 0LL;
    }
    v7 = v6 >> 12;
  }
  else
  {
    v7 = 0LL;
  }
  return (int)MiInitializeSystemWorkingSetList(a1, (__int64)(a1 + 2824), 1, v7) >= 0;
}
