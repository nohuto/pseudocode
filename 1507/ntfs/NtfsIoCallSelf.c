/*
 * XREFs of NtfsIoCallSelf @ 0x1C0049C30
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01044C0 (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0171520 (NtfsPostProcessEncryptedCreate.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsIoCallSelf(__int64 a1, __int64 a2, char a3, char a4)
{
  _DEVICE_OBJECT *v8; // r14
  PIRP v9; // rax
  PIRP v10; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // esi
  struct _KEVENT Event; // [rsp+30h] [rbp-48h] BYREF

  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2297518);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 16) + 8LL);
  v9 = IoBuildAsynchronousFsdRequest(0x10u, v8, 0LL, 0, 0LL, 0LL);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 24) = a2;
    v12 = *((_QWORD *)v9 + 23);
    *(_BYTE *)(v12 - 72) = a3;
    *(_BYTE *)(v12 - 71) = a4;
    *(_QWORD *)(v12 - 24) = a2;
    *(_QWORD *)(v12 - 32) = v8;
    v13 = *((_QWORD *)v10 + 23);
    *(_QWORD *)(v13 - 16) = &NtfsVerifyReadCompletionRoutine;
    *(_QWORD *)(v13 - 8) = &Event;
    *(_BYTE *)(v13 - 69) = -32;
    --*((_BYTE *)v10 + 67);
    *((_QWORD *)v10 + 23) -= 72LL;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    if ( (unsigned int)_guard_dispatch_icall_fptr() == 259 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v14 = *((_DWORD *)v10 + 12);
    IoFreeIrp(v10);
    if ( a1 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    return v14;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2297545);
    return 3221225626LL;
  }
}
