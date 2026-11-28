/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1C018B94C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C018B44C (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C018B588 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00835F8 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v4; // rbp
  __int64 v5; // r9
  const NPI_MODULEID *ModuleIdFromFamily; // r12
  int *v7; // r14
  int Table; // eax
  unsigned int v9; // edx
  unsigned int v10; // ebx
  unsigned int v11; // edi
  int v13; // [rsp+60h] [rbp-48h]
  unsigned int v14; // [rsp+B0h] [rbp+8h] BYREF
  int v15; // [rsp+C0h] [rbp+18h] BYREF
  int v16; // [rsp+C4h] [rbp+1Ch]
  __int64 v17; // [rsp+C8h] [rbp+20h] BYREF

  v15 = 8;
  v14 = 0;
  v16 = 10;
  v3 = 24;
  v4 = 2LL;
  if ( a1 == 2 )
    v3 = 16;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v7 = &v15;
  do
  {
    LOBYTE(v13) = v5;
    Table = NsiAllocateAndGetTable(
              0LL,
              ModuleIdFromFamily,
              (unsigned int)*v7,
              &v17,
              v3,
              v5,
              v5,
              v5,
              v5,
              v5,
              v5,
              &v14,
              v13);
    v5 = 0LL;
    if ( Table >= 0 )
    {
      v9 = v14;
      v10 = 0;
      if ( v14 )
      {
        v11 = 0;
        do
        {
          if ( *a2 == *(_QWORD *)(v17 + v11) )
          {
            NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
            v9 = v14;
          }
          ++v10;
          v11 += v3;
        }
        while ( v10 < v9 );
      }
      NsiFreeTable(v17, 0LL, 0LL, 0LL);
      v5 = 0LL;
    }
    ++v7;
    --v4;
  }
  while ( v4 );
  return 0LL;
}
