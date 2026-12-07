/*
 * XREFs of MiLockAweVadsShared
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiProtectAwePrepare
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     ExAcquireAutoExpandPushLockShared
 *     MiCopyOnWriteCheckConditions
 *     MiUnlockAweVadsShared
 */

ULONG_PTR __fastcall MiLockAweVadsShared(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  ULONG_PTR result; // rax

  v1 = *(_QWORD *)(a1 + 184);
  v3 = *(_QWORD *)(v1 + 1040);
  --*(_WORD *)(a1 + 486);
  while ( 1 )
  {
    result = ExAcquireAutoExpandPushLockShared(v3 + 1312, 0LL);
    if ( !*(_QWORD *)(v1 + 624) )
    {
      break;
    }
    MiUnlockAweVadsShared(a1, result);
    MiCopyOnWriteCheckConditions(v1 + 1024, -1073740748, 0LL);
    --*(_WORD *)(a1 + 486);
  }
  return result;
}
