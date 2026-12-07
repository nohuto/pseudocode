/*
 * XREFs of NvmeAdapterIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterCheckAndAcquirePoFx
 *     NvmeAdapterReleasePoFx
 *     NvmeControllerSetFStateIdleTimer
 *     NvmeControllerUpdateResumeLatencyTolerance
 */

void __fastcall NvmeAdapterIdleCondition(__int64 a1, ULONG a2)
{
  __int64 v4; // rdi
  __int64 v5; // r10
  _QWORD *i; // rdi

  if ( NvmeAdapterCheckAndAcquirePoFx(a1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 1152);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 1288) + 40LL) + 192LL) )
      {
        KeCancelTimer((PKTIMER)(*(_QWORD *)(*(_QWORD *)(v4 + 1288) + 40LL) + 128LL));
        KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(*(_QWORD *)(v4 + 1288) + 40LL) + 64LL));
        _InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v4 + 1288) + 40LL) + 192LL),
          0,
          1);
      }
    }
    else if ( (*(_DWORD *)(a1 + 416) & 0x40) != 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite((PERESOURCE)(a1 + 1192), 1u);
      for ( i = *(_QWORD **)(a1 + 1304); i != (_QWORD *)(a1 + 1304); i = (_QWORD *)*i )
      {
        if ( *(_DWORD *)(*(_QWORD *)(i[147] + 40LL) + 192LL) )
        {
          KeCancelTimer((PKTIMER)(*(_QWORD *)(i[147] + 40LL) + 128LL));
          KeRemoveQueueDpc((PRKDPC)(*(_QWORD *)(i[147] + 40LL) + 64LL));
          _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(i[147] + 40LL) + 192LL), 0, 1);
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a1 + 1192));
      KeLeaveCriticalRegion();
    }
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 160) + 8LL) + 64LL) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1152) + 128LL) + 160LL) + 8LL) + 16LL) > 1u )
    {
      NvmeControllerUpdateResumeLatencyTolerance(*(_QWORD *)(a1 + 1152));
      NvmeControllerSetFStateIdleTimer(v5);
    }
    PoFxCompleteIdleCondition(**(POHANDLE **)(*(_QWORD *)(a1 + 160) + 8LL), a2);
    NvmeAdapterReleasePoFx(a1);
  }
}
