/*
 * XREFs of MiDeleteSystemPageTables
 * Callers:
 *     MiDecommitSystemPageTables
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

void __fastcall MiDeleteSystemPageTables(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v9; // rdx
  _OWORD v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  _DWORD v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v13; // [rsp+59h] [rbp-A7h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v17)(__int64, ULONG_PTR, int); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v18)(__int64, __int64, unsigned int); // [rsp+100h] [rbp+0h]
  _OWORD *v19; // [rsp+108h] [rbp+8h]

  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  memset_0(v12, 0, 0xC0uLL);
  LODWORD(v10[0]) = a2;
  v12[1] = (a5 & 7) << 6;
  v17 = MiDeleteSystemPageTable;
  v18 = MiDeleteSystemPageTableTail;
  v19 = v10;
  v12[0] = 4103;
  v15 = a3;
  v16 = a4;
  v14 = a1;
  if ( KeGetCurrentIrql() == 2 )
  {
    v13 = 17;
    MiLockWorkingSetSharedAtDpc(a1);
  }
  else
  {
    v13 = MiLockWorkingSetShared((_KPROCESS *)a1);
  }
  MiWalkPageTables((__int64)v12);
  LOBYTE(v9) = v13;
  MiUnlockWorkingSetShared(a1, v9);
}
