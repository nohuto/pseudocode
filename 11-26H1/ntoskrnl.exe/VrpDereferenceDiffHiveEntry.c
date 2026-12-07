/*
 * XREFs of VrpDereferenceDiffHiveEntry
 * Callers:
 *     VrpLoadDifferencingHive
 *     VrpUnloadDifferencingHive
 * Callees:
 *     VrpDereferenceDiffHiveEntryWithLock
 *     VrpLockDiffHiveTableExclusive
 *     VrpUnlockDiffHiveTable
 */

void __fastcall VrpDereferenceDiffHiveEntry(
        volatile signed __int64 *P,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  signed __int64 v5; // rax
  signed __int64 v6; // rcx
  signed __int64 v7; // rtt

  _m_prefetchw((const void *)(P + 2));
  v5 = *((_QWORD *)P + 2);
  while ( 1 )
  {
    v6 = v5 - 1;
    if ( v5 - 1 <= 0 )
    {
      break;
    }
    v7 = v5;
    v5 = _InterlockedCompareExchange64(P + 2, v6, v5);
    if ( v7 == v5 )
    {
      return;
    }
  }
  if ( v5 != 1 )
  {
    __fastfail(0xEu);
  }
  VrpLockDiffHiveTableExclusive(v6, a2, a3, a4);
  VrpDereferenceDiffHiveEntryWithLock(P);
  VrpUnlockDiffHiveTable();
}
