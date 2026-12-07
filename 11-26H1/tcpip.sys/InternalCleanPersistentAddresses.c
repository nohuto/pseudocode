/*
 * XREFs of InternalCleanPersistentAddresses
 * Callers:
 *     InternalCleanPersistentIsolationInfo
 *     InternalCleanupPersistentStore
 * Callees:
 *     GetModuleIdFromFamily
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v2; // esi
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  __int64 i; // rdi
  unsigned int v6; // ebp
  unsigned int v7; // edx
  unsigned int j; // ebx
  __int64 v10; // [rsp+20h] [rbp-88h]
  __int64 v11; // [rsp+28h] [rbp-80h]
  __int64 v12; // [rsp+30h] [rbp-78h]
  __int64 v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+50h] [rbp-58h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  unsigned int v17; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+18h] BYREF
  int v19; // [rsp+C8h] [rbp+20h]
  int v20; // [rsp+CCh] [rbp+24h]

  v2 = 16;
  v18 = 0LL;
  v17 = 0;
  v19 = 8;
  v20 = 10;
  if ( a1 != 2 )
  {
    v2 = 24;
  }
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  for ( i = 0LL; i != 2; ++i )
  {
    v6 = *(&v19 + i);
    LOBYTE(v16) = 0;
    LODWORD(v15) = 0;
    LODWORD(v14) = 0;
    LODWORD(v12) = 0;
    LODWORD(v10) = v2;
    if ( (int)NsiAllocateAndGetTable(
                0LL,
                (__int64)ModuleIdFromFamily,
                v6,
                (__int64)&v18,
                v10,
                0LL,
                v12,
                0LL,
                v14,
                0LL,
                v15,
                (__int64)&v17,
                v16) >= 0 )
    {
      v7 = v17;
      for ( j = 0; j < v7; ++j )
      {
        if ( *a2 == *(_QWORD *)(v18 + v2 * j) )
        {
          LODWORD(v13) = 0;
          LODWORD(v11) = v2;
          NsiSetAllParameters(0LL, 3LL, (__int64)ModuleIdFromFamily, v6, v18 + v2 * j, v11, 0LL, v13);
          v7 = v17;
        }
      }
      NsiFreeTable(v18, 0LL, 0LL, 0LL);
    }
  }
  return 0LL;
}
