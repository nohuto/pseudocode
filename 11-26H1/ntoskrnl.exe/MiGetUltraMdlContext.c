/*
 * XREFs of MiGetUltraMdlContext
 * Callers:
 *     MmMapMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteUltraMapContext
 *     MiInitializePageColorBase
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY MiGetUltraMdlContext()
{
  struct _KPRCB *CurrentPrcb; // rcx
  int v1; // ebp
  unsigned int v2; // eax
  unsigned __int64 v3; // rbx
  unsigned int i; // edi
  __int64 v5; // rsi
  PSLIST_ENTRY result; // rax
  PVOID PoolMm; // rbx
  unsigned __int8 CurrentIrql; // di
  char v9; // r9
  KIRQL v10; // di
  int v11; // esi
  _OWORD v12[3]; // [rsp+20h] [rbp-38h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v12[0] = 0LL;
  v1 = CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0];
  v2 = CurrentPrcb->NodeRelativeTopologyIndex[0];
  v3 = qword_140E34FB0 + ((unsigned __int64)CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] << 9);
  for ( i = 0; i < 8; ++i )
  {
    v5 = v2 & 7;
    result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v3 + (v5 << 6)));
    if ( result )
    {
      return result;
    }
    LOBYTE(v2) = v5 + 1;
  }
  if ( (unsigned int)dword_140E34FA8 >= 0x80 )
  {
    return 0LL;
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             40LL,
             1834314061LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  MiInitializePageColorBase(0LL, 3, v1 + 1, (__int64)v12);
  CurrentIrql = KeGetCurrentIrql();
  v9 = 4;
  if ( CurrentIrql != 2 )
  {
    v9 = 0;
  }
  if ( !(unsigned int)MiCreateUltraThreadContextHelper((__int64)PoolMm + 8, 3u, (__int64)v12, v9) )
  {
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  if ( CurrentIrql == 2 )
  {
    v10 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34F68);
  }
  else
  {
    v10 = ExAcquireSpinLockExclusive(&dword_140E34F68);
  }
  if ( (unsigned int)dword_140E34FA8 >= 0x80 )
  {
    v11 = 1;
  }
  else
  {
    v11 = 0;
    ++dword_140E34FA8;
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34F68);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E34F68, v10);
  }
  if ( v11 )
  {
    MiDeleteUltraMapContext((__int64)PoolMm + 8, 3LL);
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  return (PSLIST_ENTRY)PoolMm;
}
