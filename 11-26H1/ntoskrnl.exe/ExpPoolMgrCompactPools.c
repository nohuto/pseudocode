/*
 * XREFs of ExpPoolMgrCompactPools
 * Callers:
 *     ExpHpCompactionRoutine
 * Callees:
 *     DbgPrintEx
 *     ExpPoolCompact
 *     ExpPoolMgrGetNextPoolCommon
 *     ExpPoolMgrResolveMaintenanceHint
 *     ExpPoolMgrSetMaintenanceHint
 *     ExReleaseRundownProtection_0
 */

ULONG __fastcall ExpPoolMgrCompactPools(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // ebp
  unsigned int v6; // edi
  _EX_RUNDOWN_REF *v7; // rax
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rbx
  _QWORD *NextPoolCommon; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  struct _KLOCK_ENTRIES *v15; // r9

  v4 = a2;
  v6 = 0;
  v7 = ExpPoolMgrResolveMaintenanceHint(a1, a2, a3, a4);
  v9 = (__int64)v7;
  if ( v7 )
  {
    DbgPrintEx(0x6Eu, 2u, "Resuming compaction with pool %wZ\n", &v7[6]);
    goto LABEL_7;
  }
  NextPoolCommon = ExpPoolMgrGetNextPoolCommon(a1, v4, 0LL, v8);
  while ( 1 )
  {
    v9 = (__int64)NextPoolCommon;
    if ( !NextPoolCommon )
    {
      break;
    }
LABEL_7:
    if ( v6 >= 5 )
    {
      break;
    }
    ExpPoolCompact(v9, v11, v12, v13);
    NextPoolCommon = ExpPoolMgrGetNextPoolCommon(a1, *(unsigned __int8 *)(v9 + 9), (_EX_RUNDOWN_REF *)v9, v15);
    ++v6;
  }
  ExpPoolMgrSetMaintenanceHint(a1, v4, v9, v13);
  if ( v9 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v9 + 24));
  }
  return DbgPrintEx(0x6Eu, 2u, "Compacted %u pool(s)\n", v6);
}
