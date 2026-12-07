/*
 * XREFs of VfThunkAddSpecialDriverThunks
 * Callers:
 *     ViAddVerifierSpecialThunks
 * Callees:
 *     ExAllocatePool2
 *     KeReleaseMutex
 *     VfDriverLock
 *     ViThunkCreateThunkTable
 *     ViThunkFindNextSpecialTable
 *     ViThunkRecoverPristines
 */

__int64 __fastcall VfThunkAddSpecialDriverThunks(__int64 a1, void *a2, unsigned int a3, __int64 a4)
{
  char *ThunkTable; // rbx
  __int128 *NextSpecialTable; // rcx
  char *Pool2; // rax
  _QWORD *v10; // rax
  __int64 v11; // rax
  char **v12; // rax
  signed __int32 v13[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = a1;
  ThunkTable = ViThunkCreateThunkTable(a2, a3, a4);
  if ( !ThunkTable )
  {
    return 3221225626LL;
  }
  VfDriverLock();
  if ( (*(_DWORD *)(a4 + 104) & 0x2000000) != 0 )
  {
    ViThunkRecoverPristines((__int64)ThunkTable);
  }
  NextSpecialTable = ViThunkFindNextSpecialTable((__int64)&v14, 1u, 0LL);
  if ( !NextSpecialTable )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tVmM');
    NextSpecialTable = (__int128 *)Pool2;
    if ( !Pool2 )
    {
      ViDriversLoadLockOwner = 0LL;
      KeReleaseMutex(&ViDriversLoadLock, 0);
      return 3221225626LL;
    }
    *((_QWORD *)Pool2 + 2) = a1;
    v10 = Pool2 + 24;
    *((_QWORD *)NextSpecialTable + 4) = v10;
    *v10 = v10;
    v11 = ViVerifierDriverAddedSpecialThunkListHead;
    if ( *(__int128 **)(ViVerifierDriverAddedSpecialThunkListHead + 8) != &ViVerifierDriverAddedSpecialThunkListHead )
    {
LABEL_11:
      __fastfail(3u);
    }
    ++ViVerifierSpecialThunkTables;
    *(_QWORD *)NextSpecialTable = ViVerifierDriverAddedSpecialThunkListHead;
    *((_QWORD *)NextSpecialTable + 1) = &ViVerifierDriverAddedSpecialThunkListHead;
    *(_QWORD *)(v11 + 8) = NextSpecialTable;
    *(_QWORD *)&ViVerifierDriverAddedSpecialThunkListHead = NextSpecialTable;
  }
  VfThunksExtended = 1;
  _InterlockedOr(v13, 0);
  v12 = (char **)*((_QWORD *)NextSpecialTable + 4);
  ++ViActiveVerifierThunks;
  if ( *v12 != (char *)NextSpecialTable + 24 )
  {
    goto LABEL_11;
  }
  *(_QWORD *)ThunkTable = (char *)NextSpecialTable + 24;
  *((_QWORD *)ThunkTable + 1) = v12;
  *v12 = ThunkTable;
  *((_QWORD *)NextSpecialTable + 4) = ThunkTable;
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return 0LL;
}
