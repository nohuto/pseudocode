/*
 * XREFs of NvmeAdapterActiveCondition
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterReleasePoFx
 *     NvmeControllerCancelFStateIdleTimer
 *     NvmeControllerPerfStateTransition
 *     StorRestartDeviceCommandQueue
 */

void __fastcall NvmeAdapterActiveCondition(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx

  if ( NvmeAdapterCheckAndAcquirePoFx((__int64)a1) )
  {
    *(_BYTE *)(*(_QWORD *)(a1[20] + 8LL) + 64LL) = 1;
    if ( (*(_DWORD *)(a1[50] + 184LL) & 0x40000000) != 0 )
    {
      v2 = a1[144];
      NvmeControllerCancelFStateIdleTimer(v2);
      PoFxSetComponentLatency(**(POHANDLE **)(*(_QWORD *)(*(_QWORD *)(v2 + 128) + 160LL) + 8LL), 0, 0LL);
      NvmeControllerPerfStateTransition(v2);
      v3 = a1[144];
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 1288) + 40LL) + 192LL),
              1,
              0) )
      {
        KeSetCoalescableTimer(
          (PKTIMER)(*(_QWORD *)(*(_QWORD *)(v3 + 1288) + 40LL) + 128LL),
          (LARGE_INTEGER)-50000000LL,
          0x7D0u,
          0x12Cu,
          (PKDPC)(*(_QWORD *)(*(_QWORD *)(v3 + 1288) + 40LL) + 64LL));
      }
      StorRestartDeviceCommandQueue(*(_QWORD *)(a1[144] + 1024LL));
    }
    NvmeAdapterReleasePoFx((__int64)a1);
  }
}
