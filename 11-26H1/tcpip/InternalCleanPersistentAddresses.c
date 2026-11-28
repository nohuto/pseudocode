/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1401B9FDC
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1401B93A8 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401B952C (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // esi
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  __int64 i; // rdi
  unsigned int v6; // edx
  unsigned int j; // ebx
  int v9; // [rsp+60h] [rbp-48h]
  unsigned int v10; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+18h] BYREF
  int v12; // [rsp+C8h] [rbp+20h]
  int v13; // [rsp+CCh] [rbp+24h]

  v2 = 16;
  v11 = 0LL;
  v10 = 0;
  v12 = 8;
  v13 = 10;
  if ( a1 != 2 )
    v2 = 24;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  for ( i = 0LL; i != 2; ++i )
  {
    LOBYTE(v9) = 0;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                ModuleIdFromFamily,
                (unsigned int)*(&v12 + i),
                &v11,
                v2,
                0LL,
                0,
                0LL,
                0,
                0LL,
                0,
                &v10,
                v9) >= 0 )
    {
      v6 = v10;
      for ( j = 0; j < v6; ++j )
      {
        if ( *a2 == *(_QWORD *)(v11 + v2 * j) )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v6 = v10;
        }
      }
      NsiFreeTable(v11, 0LL, 0LL, 0LL);
    }
  }
  return 0LL;
}
