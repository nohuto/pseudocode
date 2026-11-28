/*
 * XREFs of InternalCleanPersistentNeighbors @ 0x1C018BC50
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C018B44C (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C018B588 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00835F8 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1, _QWORD *a2)
{
  int v2; // esi
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  unsigned int v6; // edx
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int v9; // [rsp+90h] [rbp+8h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+18h] BYREF

  v9 = 0;
  v2 = 32;
  if ( a1 == 2 )
    v2 = 24;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 11LL, &v10, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v9, 0);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    v7 = 0;
    if ( v9 )
    {
      v8 = 0;
      do
      {
        if ( *a2 == *(_QWORD *)(v10 + v8) )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v6 = v9;
        }
        ++v7;
        v8 += v2;
      }
      while ( v7 < v6 );
    }
    NsiFreeTable(v10, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
