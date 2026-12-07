/*
 * XREFs of CmDumpKeyToFile
 * Callers:
 *     NtSaveKeyEx
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpDoAccessCheckOnSubtree
 *     CmpFreeOffsetArray
 *     CmpIsKeyBodyEligibleForDump
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpWriteOffsetArrayToFile
 *     CmSaveKey
 *     CmUnlockHiveSecurity
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvLockHiveFlusherExclusive
 *     HvSnapshotHiveToOffsetArray
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall CmDumpKeyToFile(__int64 a1, char a2, void *a3)
{
  __int64 v6; // rbx
  int IsKeyBodyEligibleForDump; // edi
  char v8; // bp
  int OffsetArraysForHiveSnapshot; // eax
  int v10; // edx
  PVOID *v11; // rsi
  __int64 v12; // rcx
  int v14[2]; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+70h] [rbp+8h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0;
  v15 = 0;
  *(_QWORD *)v14 = 0LL;
  CmpLockRegistry();
  v6 = *(_QWORD *)(a1 + 8);
  CmpLockKcbShared(v6);
  IsKeyBodyEligibleForDump = CmpIsKeyBodyEligibleForDump(a1, v6);
  if ( IsKeyBodyEligibleForDump < 0 )
  {
    goto LABEL_13;
  }
  if ( *(_WORD *)(v6 + 66) )
  {
    CmpUnlockKcb((char *)v6);
    CmpUnlockRegistry();
    return (unsigned int)CmSaveKey(a1, (__int64)a3, 5, a2);
  }
  v8 = 1;
  HvLockHiveFlusherExclusive(*(_QWORD *)(v6 + 32));
  CmLockHiveSecurityShared(*(_QWORD *)(v6 + 32));
  IsKeyBodyEligibleForDump = CmpDoAccessCheckOnSubtree(*(_QWORD *)(v6 + 32), *(_DWORD *)(v6 + 40), a2, 0x20019u, 3);
  CmUnlockHiveSecurity(*(_QWORD *)(v6 + 32));
  if ( IsKeyBodyEligibleForDump < 0 )
  {
    goto LABEL_12;
  }
  OffsetArraysForHiveSnapshot = HvAllocateOffsetArraysForHiveSnapshot(
                                  *(_QWORD *)(v6 + 32),
                                  (unsigned int *)&v15,
                                  v14,
                                  (unsigned int *)&v16);
  v11 = *(PVOID **)v14;
  IsKeyBodyEligibleForDump = OffsetArraysForHiveSnapshot;
  if ( OffsetArraysForHiveSnapshot >= 0 )
  {
    IsKeyBodyEligibleForDump = HvSnapshotHiveToOffsetArray(*(_QWORD *)(v6 + 32), v10, *(__int64 *)v14);
    if ( IsKeyBodyEligibleForDump >= 0 )
    {
      HvUnlockHiveFlusherExclusive(*(_QWORD *)(v6 + 32));
      CmpUnlockKcb((char *)v6);
      CmpUnlockRegistry();
      v8 = 0;
      IsKeyBodyEligibleForDump = CmpWriteOffsetArrayToFile(v12, v15, (__int64)v11, v16, a3);
      if ( IsKeyBodyEligibleForDump >= 0 )
      {
        IsKeyBodyEligibleForDump = 0;
      }
    }
  }
  if ( v11 )
  {
    CmpFreeOffsetArray(v15, v11);
  }
  if ( v8 )
  {
LABEL_12:
    HvUnlockHiveFlusherExclusive(*(_QWORD *)(v6 + 32));
LABEL_13:
    CmpUnlockKcb((char *)v6);
    CmpUnlockRegistry();
  }
  return (unsigned int)IsKeyBodyEligibleForDump;
}
