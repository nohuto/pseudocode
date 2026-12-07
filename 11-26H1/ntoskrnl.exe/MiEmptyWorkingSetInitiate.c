/*
 * XREFs of MiEmptyWorkingSetInitiate
 * Callers:
 *     MiEmptyTargetedWorkingSet
 *     MiEmptyThisWorkingSet
 *     MiEmptyWorkingSet
 *     MiEmptyWorkingSetConverge
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiProcessRemoveFromWorkingSet
 *     MmAdjustWorkingSetSizeEx
 * Callees:
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiEmptyWorkingSetInitiate(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // rdx
  int v10; // r9d
  unsigned int v11; // ebx
  __int128 v13; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+49h] [rbp-B7h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v19)(); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v20)(); // [rsp+F0h] [rbp-10h]
  __int128 *v21; // [rsp+F8h] [rbp-8h]

  v13 = 0LL;
  memset_0(v14, 0, 0xC0uLL);
  v14[0] = 6;
  v21 = &v13;
  v19 = MiEmptyPte;
  v20 = MiEmptyWorkingSetTail;
  v8 = 1;
  v16 = a1;
  if ( (a2 & 1) != 0 )
  {
    LODWORD(v13) = 1;
  }
  else
  {
    v8 = 0;
    if ( (a2 & 2) != 0 )
    {
      LODWORD(v13) = 2;
      v8 = 2;
    }
  }
  if ( (a2 & 4) != 0 )
  {
    LODWORD(v13) = v8 | 4;
  }
  v17 = a3;
  v18 = a4;
  v15 = MiLockWorkingSetShared(a1);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0
    && (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    goto LABEL_11;
  }
  v11 = 0;
  if ( (a2 & 8) != 0 || !a2 && !a3 && a4 == -1 )
  {
    LOBYTE(v10) = v15;
    MiTrimWorkingSet(a1, -1, 0, v10, 0, (a2 & 8) != 0 ? 288 : 32);
    goto LABEL_12;
  }
  if ( (unsigned int)MiWalkPageTables(v14, -1LL) == 5 )
  {
LABEL_11:
    v11 = -1073741558;
  }
LABEL_12:
  LOBYTE(v9) = v15;
  MiUnlockWorkingSetShared(a1, v9);
  return v11;
}
