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
  unsigned int v10; // ebx
  __int128 v12; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v14; // [rsp+49h] [rbp-B7h]
  __int64 v15; // [rsp+60h] [rbp-A0h]
  __int64 v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v18)(__int64, unsigned __int64, int); // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall *v19)(__int64, __int64); // [rsp+F0h] [rbp-10h]
  __int128 *v20; // [rsp+F8h] [rbp-8h]

  v12 = 0LL;
  memset_0(v13, 0, 0xC0uLL);
  v13[0] = 6;
  v20 = &v12;
  v18 = MiEmptyPte;
  v19 = MiEmptyWorkingSetTail;
  v8 = 1;
  v15 = a1;
  if ( (a2 & 1) != 0 )
  {
    LODWORD(v12) = 1;
  }
  else
  {
    v8 = 0;
    if ( (a2 & 2) != 0 )
    {
      LODWORD(v12) = 2;
      v8 = 2;
    }
  }
  if ( (a2 & 4) != 0 )
  {
    LODWORD(v12) = v8 | 4;
  }
  v16 = a3;
  v17 = a4;
  v14 = MiLockWorkingSetShared((_KPROCESS *)a1);
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0
    && (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    goto LABEL_11;
  }
  v10 = 0;
  if ( (a2 & 8) != 0 || !a2 && !a3 && a4 == -1 )
  {
    MiTrimWorkingSet(a1, 0xFFFFFFFFFFFFFFFFuLL, 0LL, v14, 0, (a2 & 8) != 0 ? 288 : 32);
    goto LABEL_12;
  }
  if ( (unsigned int)MiWalkPageTables((__int64)v13) == 5 )
  {
LABEL_11:
    v10 = -1073741558;
  }
LABEL_12:
  LOBYTE(v9) = v14;
  MiUnlockWorkingSetShared(a1, v9);
  return v10;
}
