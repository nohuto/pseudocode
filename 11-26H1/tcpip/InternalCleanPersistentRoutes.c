/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1401BAB94
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1401B93A8 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401B952C (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x140093524 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // esi
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  __int64 result; // rax
  unsigned int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rdi
  char v10; // [rsp+60h] [rbp-38h]
  unsigned int v11; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+18h] BYREF

  v2 = 48;
  v12 = 0LL;
  v11 = 0;
  if ( a1 != 2 )
    v2 = 72;
  v10 = 0;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL, &v12, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v11, v10);
  if ( (int)result >= 0 )
  {
    v7 = v11;
    v8 = 0;
    if ( v11 )
    {
      v9 = 24LL;
      if ( a1 != 2 )
        v9 = 40LL;
      do
      {
        if ( *a2 == *(_QWORD *)(v9 + v12 + v2 * v8) )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v7 = v11;
        }
        ++v8;
      }
      while ( v8 < v7 );
    }
    NsiFreeTable(v12, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
