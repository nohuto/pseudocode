/*
 * XREFs of IoFreeAdapterChannelV2
 * Callers:
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpDmaProcessMapRegisterQueueV2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeMapRegistersV2
 *     KeRemoveDeviceQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IoFreeAdapterChannelV2(__int64 a1)
{
  unsigned __int8 CurrentIrql; // si
  char v3; // r14
  PKDEVICE_QUEUE_ENTRY v4; // rax
  PKDEVICE_QUEUE_ENTRY v5; // rbp
  ULONG SortKey; // edx
  __int64 v7; // r8
  int v8; // eax
  __int64 MapRegisters; // rax

  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v3 = 1;
  }
  else
  {
    CurrentIrql = 0;
    v3 = 0;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 248) )
    {
      IoFreeMapRegistersV2(a1, *(_QWORD *)(a1 + 240));
    }
    v4 = KeRemoveDeviceQueue((PKDEVICE_QUEUE)(a1 + 184));
    v5 = v4;
    if ( !v4 )
    {
      break;
    }
    *(_QWORD *)(a1 + 352) = v4;
    *(_DWORD *)(a1 + 248) = v4[1].SortKey;
    SortKey = v4[1].SortKey;
    if ( SortKey && *(_QWORD *)(a1 + 160) )
    {
      MapRegisters = HalpDmaAllocateMapRegisters(a1, SortKey);
      *(_QWORD *)(a1 + 240) = MapRegisters;
      v7 = MapRegisters;
      if ( !MapRegisters )
      {
        HalpDmaQueueAdapter(a1);
        HalpQueueMapBufferWorker(a1, v5[1].SortKey);
        break;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 240) = 0LL;
      v7 = 0LL;
      *(_DWORD *)(a1 + 248) = 0;
    }
    *(_QWORD *)(a1 + 352) = v5;
    v8 = guard_dispatch_icall_no_overrides(
           (__int64)v5[2].DeviceListEntry.Flink,
           v5[2].DeviceListEntry.Blink,
           v7,
           v5[1].DeviceListEntry.Blink);
    if ( v8 == 1 )
    {
      break;
    }
    if ( v8 == 3 )
    {
      *(_DWORD *)(a1 + 248) = 0;
    }
  }
  if ( v3 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
