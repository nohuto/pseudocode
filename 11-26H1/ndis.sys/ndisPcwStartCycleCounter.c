/*
 * XREFs of ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 * Callers:
 *     ?ndisSendNBLToFilter@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     NdisBuildScatterGatherList
 *     ndisMIsr
 *     NdisSendNetBufferLists
 * Callees:
 *     <none>
 */

void __fastcall ndisPcwStartCycleCounter(struct NDIS_PCW_CONTEXT *a1, unsigned int a2)
{
  if ( *((_DWORD *)a1 + 4) == -1 )
  {
    *((_DWORD *)a1 + 4) = KeGetPcr()->Prcb.Number;
  }
  *(_QWORD *)(*(unsigned int *)ndisPcwOffsetToPerCpuData
            + ndisPcwPerCpuDataStride * *((_DWORD *)a1 + 4)
            + 8 * (a2 + 38LL)
            + *(_QWORD *)a1) = __rdtsc();
}
