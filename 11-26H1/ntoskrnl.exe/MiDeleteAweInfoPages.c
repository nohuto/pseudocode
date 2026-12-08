/*
 * XREFs of MiDeleteAweInfoPages
 * Callers:
 *     MiDeleteSectionAwe
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiGetAweInfoPartition
 *     MiGetProcessPartition
 *     MiLockAwePagesExclusive
 *     MiPageChainCount
 *     MiUnlockAwePagesExclusive
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiDeleteAweInfoPages(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 Process; // rdi
  __int64 ProcessPartition; // r14
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 AweInfoPartition; // [rsp+28h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]

  v11 = a1;
  AweInfoPartition = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  ProcessPartition = MiGetProcessPartition(Process);
  AweInfoPartition = MiGetAweInfoPartition((_KPROCESS *)a1);
  v5 = AweInfoPartition;
  MiLockAwePagesExclusive(a1, CurrentThread);
  v6 = MiPageChainCount((_KPROCESS *)a1);
  v7 = *(_DWORD *)(a1 + 8);
  v14 = v6;
  if ( (v7 & 1) == 0 || *(_QWORD *)(Process + 1392) )
  {
    v9 = v15;
    if ( AweInfoPartition != ProcessPartition )
    {
      v9 = 1;
    }
    LODWORD(v15) = v9;
    MiWalkAllBitmapRanges((unsigned __int64 *)(a1 + 24), (__int64)MiDeleteAweInfoPageRuns, (__int64)&v11);
    v8 = v13;
    if ( v13 && (*(_DWORD *)(a1 + 8) & 4) == 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 23464), -v13);
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 23488), -v8);
    }
  }
  else
  {
    v8 = 0LL;
  }
  MiUnlockAwePagesExclusive(a1, CurrentThread);
  return v8;
}
