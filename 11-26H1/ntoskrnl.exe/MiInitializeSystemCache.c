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
  unsigned __int64 v5; // rdi
  __int64 v6; // rdi
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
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
    MiQuerySystemBase(4, &v8);
    v5 = v8;
    if ( !(unsigned int)MiInitializeDynamicRegion(7) )
    {
      return 0LL;
    }
    v6 = v5 >> 12;
  }
  else
  {
    v6 = 0LL;
  }
  return (int)MiInitializeSystemWorkingSetList(a1, (__int64)(a1 + 2824), 1, v6) >= 0;
}
