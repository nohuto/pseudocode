/*
 * XREFs of HalpDmaProcessMapRegisterQueueV2
 * Callers:
 *     HalpGrowMapBufferWorker
 *     HalPutScatterGatherListV2
 *     IoFreeMapRegistersV2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaDequeueAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 */

void __fastcall HalpDmaProcessMapRegisterQueueV2(__int64 a1, char a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  __int64 MapRegisters; // rax
  int v8; // eax
  unsigned int v9; // r8d

  while ( 1 )
  {
    v4 = HalpDmaDequeueAdapter(a1, a2);
    v5 = (__int64)v4;
    if ( !v4 )
    {
      break;
    }
    v6 = (_QWORD *)v4[44];
    MapRegisters = HalpDmaAllocateMapRegisters((__int64)v4, *((_DWORD *)v4 + 62));
    *(_QWORD *)(v5 + 240) = MapRegisters;
    if ( !MapRegisters )
    {
      HalpDmaQueueAdapter(v5);
      HalpQueueMapBufferWorker(v5, *(_DWORD *)(v5 + 248));
      return;
    }
    v8 = guard_dispatch_icall_no_overrides(v6[6], v6[7], MapRegisters, v6[4]);
    if ( v8 == 3 )
    {
      *(_DWORD *)(v5 + 248) = 0;
      goto LABEL_5;
    }
    if ( v8 == 2 )
    {
LABEL_5:
      v9 = *(_DWORD *)(v5 + 248);
      if ( v9 )
      {
        HalpDmaFreeMapRegisters(v5, *(_QWORD *)(v5 + 240), v9);
        *(_DWORD *)(v5 + 248) = 0;
      }
      IoFreeAdapterChannelV2(v5);
    }
  }
}
