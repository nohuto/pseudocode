/*
 * XREFs of SmHwAcceleratorPartitionCtxCleanup
 * Callers:
 *     SmHwAcceleratorMgrCreatePartitionAccelerators
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmHwAcceleratorPartitionMgrCleanup
 * Callees:
 *     ExpReleaseRundownProtection
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     RtlpInterlockedFlushSList
 */

void __fastcall SmHwAcceleratorPartitionCtxCleanup(__int64 a1)
{
  PSLIST_ENTRY v2; // rax
  ULONG v3; // edx

  v2 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 16));
  v3 = 0;
  while ( v2 )
  {
    v2 = v2->Next;
    ++v3;
  }
  ExpReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 48), v3);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 48));
  if ( *(_QWORD *)(a1 + 40) )
  {
    AccelStopSharingAddressSpaceWithResource();
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 68LL));
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 32) + 32LL));
}
