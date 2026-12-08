/*
 * XREFs of IopTimerDispatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiCustomAccessRoutine1
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

void __fastcall IopTimerDispatch(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  int v8; // r14d
  KIRQL v9; // r12
  unsigned int v10; // esi
  struct _LIST_ENTRY *i; // rbx
  _DWORD v12[86]; // [rsp+0h] [rbp-218h] BYREF
  unsigned int *v13; // [rsp+158h] [rbp-C0h]
  _BYTE v14[10]; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+16Ah] [rbp-AEh]
  __int64 v16; // [rsp+1A2h] [rbp-76h]
  __int64 v17; // [rsp+1B2h] [rbp-66h]
  _DWORD *v18; // [rsp+1C0h] [rbp-58h]
  _OWORD v19[2]; // [rsp+1C8h] [rbp-50h] BYREF

  v18 = v12;
  v13 = a2;
  v8 = DWORD2(PerfGlobalGroupMask[0]) & 0x800000;
  v12[31] = DWORD2(PerfGlobalGroupMask[0]) & 0x800000;
  memset_0(v14, 0, 0x5AuLL);
  if ( (unsigned __int64)(((__int64)a2 >> 47) + 1) > 1 )
  {
    v12[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v17 = a3;
    v15 = __ROL8__(a2, a3);
    v16 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine1(a2);
  }
  if ( *a2 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
    v10 = *a2;
    for ( i = IopTimerQueueHead.Flink; i != &IopTimerQueueHead && v10; i = i->Flink )
    {
      if ( WORD1(i[-1].Blink) )
      {
        if ( v8 )
        {
          memset(v19, 0, sizeof(v19));
          EtwGetKernelTraceTimestamp((unsigned __int64 *)v19, 0x40800000u);
          guard_dispatch_icall_no_overrides((__int64)i[2].Flink, i[1].Blink);
          EtwTraceTimedEvent(3910, 0x40800000u, (__int64)&i[1], 8, 5245442, (__int64)v19);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)i[2].Flink, i[1].Blink);
        }
        --v10;
      }
    }
    KeReleaseSpinLock(&IopTimerLock, v9);
  }
}
