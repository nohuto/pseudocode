/*
 * XREFs of RaidAdapterReleaseResources
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     _guard_dispatch_icall
 *     RaAdapterDeregisterFromIdleDetection
 *     RaFreeRaidResources
 *     RaidAdapterDeleteAsyncCallbacks
 *     RaidAdapterStop
 *     RaidFreeMappingList
 *     RaidPnPPassToMiniPort
 *     RaidUnlockContiguousPhysicalPagesList
 *     StorDeleteIoGateway
 *     StorFreeContiguousIoResources
 *     StorFreeGatewayLockHandleArray
 *     StorpShutdownRegistryWatch
 *     WPP_SF_
 */

void __fastcall RaidAdapterReleaseResources(__int64 a1, _IRP *a2)
{
  unsigned int MinorFunction; // edx
  _IO_WORKITEM *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edi
  unsigned int i; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+28h] [rbp-10h]
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+8h] BYREF

  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_QWORD *)(a1 + 376) && (*(_BYTE *)(a1 + 108) & 0x40) != 0 )
  {
    LODWORD(v13) = 0;
    RaidPnPPassToMiniPort(*(_QWORD *)(a1 + 8), MinorFunction, 0LL, 0LL, 0, v13);
  }
  v4 = *(_IO_WORKITEM **)(a1 + 5744);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 5744) = 0LL;
  }
  RaAdapterDeregisterFromIdleDetection(a1);
  v5 = *(void **)(a1 + 5432);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'WPaR');
    *(_QWORD *)(a1 + 5432) = 0LL;
  }
  v6 = *(void **)(a1 + 5440);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'POaR');
    *(_QWORD *)(a1 + 5440) = 0LL;
  }
  v7 = *(void **)(a1 + 5768);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'PNaR');
    *(_QWORD *)(a1 + 5768) = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 6280);
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD))(v8 + 24))(*(_QWORD *)(v8 + 8));
    ExFreePoolWithTag(*(PVOID *)(a1 + 6280), 'MLaR');
    *(_QWORD *)(a1 + 6280) = 0LL;
  }
  RaidAdapterDeleteAsyncCallbacks(a1);
  Interval.QuadPart = -10000000LL;
  KeDelayExecutionThread(0, 0, &Interval);
  RaidAdapterStop(a1);
  v9 = 0;
  while ( *(_DWORD *)(a1 + 4952) || *(_DWORD *)(a1 + 4192) )
  {
    if ( v9 < 0x32
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
    }
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( ++v9 >= 0x258 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_3ad8696d3cd331a481f0766a9c681673_Traceguids);
      }
      break;
    }
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 1032); ++i )
  {
    RaFreeRaidResources(*(_QWORD *)(a1 + 1024) + 320LL * i, *(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 4434));
  }
  *(_DWORD *)(a1 + 1032) = 0;
  StorFreeGatewayLockHandleArray(a1);
  StorDeleteIoGateway(a1);
  RaidFreeMappingList((void **)(a1 + 968));
  RaidUnlockContiguousPhysicalPagesList(a1, 0LL);
  v11 = *(_QWORD *)(a1 + 6112);
  if ( v11 )
  {
    StorpShutdownRegistryWatch(v11);
    ExFreePoolWithTag(**(PVOID **)(a1 + 6112), 'WRaR');
    ExFreePoolWithTag(*(PVOID *)(a1 + 6112), 'WRaR');
    *(_QWORD *)(a1 + 6112) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
  {
    StorFreeContiguousIoResources(a1, v12);
    *(_DWORD *)(a1 + 128) &= ~2u;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
}
