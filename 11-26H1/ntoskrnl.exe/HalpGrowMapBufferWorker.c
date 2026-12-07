/*
 * XREFs of HalpGrowMapBufferWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     HalpDmaProcessMapRegisterQueueV2
 *     HalpDmaProcessMapRegisterQueueV3
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpGrowMapBufferWorker(PVOID P)
{
  PHYSICAL_ADDRESS *v2; // rsi
  unsigned int v3; // edx
  int v4; // edx
  unsigned __int8 CurrentIrql; // di
  int v6; // r11d
  int v7; // eax

  v2 = (PHYSICAL_ADDRESS *)*((_QWORD *)P + 4);
  v3 = (unsigned int)((*((_DWORD *)P + 11) << 12) + 0x10000) >> 12;
  if ( *((_BYTE *)P + 40) )
  {
    HalpDmaGrowScatterMapBuffers(v2, v3);
  }
  else
  {
    HalpDmaGrowContiguousMapBuffers((__int64)v2, v3);
  }
  HalpDmaGrowMapBufferWorkerQueued[*((_BYTE *)P + 40) != 0] = 0;
  CurrentIrql = KeGetCurrentIrql();
  v6 = 2;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
  }
  v7 = *((_DWORD *)P + 12);
  if ( v7 == v6 )
  {
    HalpDmaProcessMapRegisterQueueV2((__int64)v2, *((_BYTE *)P + 40));
  }
  else if ( v7 == 3 )
  {
    HalpDmaProcessMapRegisterQueueV3((__int64)v2, *((_BYTE *)P + 40));
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  ExFreePoolWithTag(P, 0);
}
