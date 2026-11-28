/*
 * XREFs of InternalCleanPersistentNeighbors @ 0x1401BAA50
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1401B93A8 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401B952C (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rsi
  __int64 result; // rax
  unsigned int v6; // edx
  unsigned int i; // ebx
  char v8; // [rsp+60h] [rbp-28h]
  unsigned int v9; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+18h] BYREF

  v2 = 24;
  v10 = 0LL;
  v9 = 0;
  if ( a1 != 2 )
    v2 = 32;
  v8 = 0;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 11LL, &v10, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v9, v8);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    for ( i = 0; i < v6; ++i )
    {
      if ( *a2 == *(_QWORD *)(v10 + v2 * i) )
      {
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v6 = v9;
      }
    }
    NsiFreeTable(v10, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
