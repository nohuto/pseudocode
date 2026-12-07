/*
 * XREFs of PfFbLogEntryComplete
 * Callers:
 *     PfTFiNotifyFileInfoDeleteCallback
 *     PfTFiNotifyFileStreamCreateCallback
 *     PfTFiNotifyVolumeCreateCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseRundownProtection_0
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall PfFbLogEntryComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // r8

  v4 = *(_QWORD *)(a2 + 16);
  if ( a4
    && (++*(_DWORD *)(a2 + 40),
        v5 = *(_QWORD *)(a2 + 32),
        *(_QWORD *)(a2 + 24) += a4,
        v5 - *(_QWORD *)(a2 + 24) < *(int *)(v4 + 84)) )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v4 + 32), (PSLIST_ENTRY)a2);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v4);
  }
}
