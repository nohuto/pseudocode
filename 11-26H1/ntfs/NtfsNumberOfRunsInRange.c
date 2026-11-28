/*
 * XREFs of NtfsNumberOfRunsInRange @ 0x1400215E0
 * Callers:
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsNumberOfRunsInRange(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  BOOLEAN v8; // al
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  LONGLONG Vbn; // [rsp+40h] [rbp+8h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp+10h] BYREF

  Vbn = 0LL;
  Lbn = 0LL;
  v6 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v7 = v6;
  if ( a2 != 1 || (a2 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)) != 0 )
  {
    *a3 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(a2 + 40));
    v8 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(a2 + 40), &Vbn, &Lbn);
    v9 = *(__int64 **)(a2 + 32);
    v10 = v9[1];
    v11 = *v9;
    if ( v8 )
    {
      if ( Vbn == v10 - v11 )
      {
LABEL_6:
        ExReleaseAutoExpandPushLockShared(v7, 0LL);
        return 1;
      }
    }
    else if ( v10 < v11 )
    {
      goto LABEL_6;
    }
    ++*a3;
    goto LABEL_6;
  }
  ExReleaseAutoExpandPushLockShared(v6, 0LL);
  return 0;
}
