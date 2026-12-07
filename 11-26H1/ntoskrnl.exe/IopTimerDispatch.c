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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  KIRQL v12; // r12
  unsigned int v13; // esi
  struct _LIST_ENTRY *i; // rbx
  _DWORD v15[86]; // [rsp+0h] [rbp-218h] BYREF
  unsigned int *v16; // [rsp+158h] [rbp-C0h]
  _BYTE v17[10]; // [rsp+160h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+16Ah] [rbp-AEh]
  __int64 v19; // [rsp+1A2h] [rbp-76h]
  __int64 v20; // [rsp+1B2h] [rbp-66h]
  _DWORD *v21; // [rsp+1C0h] [rbp-58h]
  _OWORD v22[2]; // [rsp+1C8h] [rbp-50h] BYREF

  v21 = v15;
  v16 = a2;
  v8 = DWORD2(PerfGlobalGroupMask[0]) & 0x800000;
  v15[31] = DWORD2(PerfGlobalGroupMask[0]) & 0x800000;
  memset_0(v17, 0, 0x5AuLL);
  if ( (unsigned __int64)(((__int64)a2 >> 47) + 1) > 1 )
  {
    v15[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v20 = a3;
    v18 = __ROL8__(a2, a3);
    v19 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine1(a2, v9, v10, v11);
  }
  if ( *a2 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
    v13 = *a2;
    for ( i = IopTimerQueueHead.Flink; i != &IopTimerQueueHead && v13; i = i->Flink )
    {
      if ( WORD1(i[-1].Blink) )
      {
        if ( v8 )
        {
          memset(v22, 0, sizeof(v22));
          EtwGetKernelTraceTimestamp((unsigned __int64 *)v22, 0x40800000u);
          guard_dispatch_icall_no_overrides((__int64)i[2].Flink, i[1].Blink);
          EtwTraceTimedEvent(3910, 0x40800000u, (__int64)&i[1], 8, 5245442, (__int64)v22);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)i[2].Flink, i[1].Blink);
        }
        --v13;
      }
    }
    KeReleaseSpinLock(&IopTimerLock, v12);
  }
}
