/*
 * XREFs of KeSetUserAffinityThread
 * Callers:
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     ExpWorkerThread
 *     ExpWorkQueueManagerThread
 *     MiStoreWriteModifiedPages
 *     NtSetInformationThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiCpuPartitionCheckAffinitization
 *     KiExtendProcessAffinity
 *     KiNotifyAvailableCpusChangeProcess
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserAffinityThread
 *     KiUpdateProcessAvailableCpuState
 */

void __fastcall KeSetUserAffinityThread(__int64 a1, struct _KAFFINITY_EX *a2)
{
  __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r12
  unsigned __int16 *v7; // r8
  struct _KAFFINITY_EX *v8; // r9
  struct _KAFFINITY_EX *v9; // rax
  struct _KAFFINITY_EX *v10; // r10
  unsigned __int16 i; // dx
  unsigned __int64 v12; // rcx
  char v13; // bp
  unsigned __int16 j; // cx
  _QWORD *v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 544);
  v15 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
  v7 = *(unsigned __int16 **)(v2 + 80);
  if ( a2->Count >= *v7 )
  {
    v8 = a2;
    v9 = *(struct _KAFFINITY_EX **)(v2 + 80);
    v10 = a2;
  }
  else
  {
    v8 = *(struct _KAFFINITY_EX **)(v2 + 80);
    v9 = a2;
    v10 = v8;
  }
  for ( i = 0; i < v9->Count; ++i )
  {
    v12 = a2->Bitmap[i];
    if ( (v12 & *(_QWORD *)&v7[4 * i + 4]) != v12 )
    {
LABEL_16:
      KiExtendProcessAffinity(v2, (__int16 *)a2);
      v13 = 1;
      goto LABEL_17;
    }
  }
  v13 = 0;
  if ( v8 != (struct _KAFFINITY_EX *)v7 )
  {
    while ( i < v10->Count )
    {
      if ( a2->Bitmap[i] )
      {
        goto LABEL_16;
      }
      ++i;
    }
  }
LABEL_17:
  for ( j = 0; j < a2->Count; ++j )
  {
    if ( a2->Bitmap[j] )
    {
      goto LABEL_22;
    }
  }
  a2 = *(struct _KAFFINITY_EX **)(v2 + 80);
LABEL_22:
  KiSetUserAffinityThread(a1, (__int64 *)&v15, &a2->Count, CurrentIrql);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 64));
  KiProcessDeferredReadyList(CurrentPrcb, &v15, CurrentIrql);
  if ( v13 )
  {
    KiUpdateProcessAvailableCpuState(v2, 0);
    KiNotifyAvailableCpusChangeProcess(v2);
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(v2, a1, a2, 0);
  }
}
