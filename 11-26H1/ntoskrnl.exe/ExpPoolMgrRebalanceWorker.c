/*
 * XREFs of ExpPoolMgrRebalanceWorker
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrintEx
 *     ExpPoolLookasideRebalance
 *     ExpPoolMgrGetFirstPool
 *     ExpPoolMgrGetNextPool
 *     ExpPoolMgrResolveMaintenanceHint
 *     ExpPoolMgrSetMaintenanceHint
 *     ExReleaseRundownProtection_0
 */

ULONG __fastcall ExpPoolMgrRebalanceWorker(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // esi
  _EX_RUNDOWN_REF *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  _EX_RUNDOWN_REF *v10; // rbx
  _EX_RUNDOWN_REF *FirstPool; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9

  v4 = 0;
  v6 = ExpPoolMgrResolveMaintenanceHint((__int64)a1, 2LL, a3, a4);
  v10 = v6;
  if ( v6 )
  {
    DbgPrintEx(0x6Eu, 2u, "Resuming lookaside rebalance with pool %wZ\n", &v6[6]);
    goto LABEL_8;
  }
  FirstPool = (_EX_RUNDOWN_REF *)ExpPoolMgrGetFirstPool((__int64)a1, v7, v8, v9);
  while ( 1 )
  {
    v10 = FirstPool;
    if ( !FirstPool )
    {
      break;
    }
LABEL_8:
    if ( v4 >= 5 )
    {
      break;
    }
    ExpPoolLookasideRebalance((__int64)v10);
    FirstPool = (_EX_RUNDOWN_REF *)ExpPoolMgrGetNextPool((__int64)a1, (__int64)v10, v14, v15);
    ++v4;
  }
  ExpPoolMgrSetMaintenanceHint((__int64)a1, 2LL, (__int64)v10, v12);
  if ( v10 )
  {
    ExReleaseRundownProtection_0(v10 + 3);
  }
  _InterlockedAnd(a1, 0xFFFFFFFD);
  return DbgPrintEx(0x6Eu, 2u, "Rebalanced %u pool(s)\n", v4);
}
