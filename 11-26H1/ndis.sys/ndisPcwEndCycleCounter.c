/*
 * XREFs of ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 * Callers:
 *     ?ndisSendNBLToFilter@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     NdisBuildScatterGatherList
 *     ndisMIsr
 *     NdisSendNetBufferLists
 * Callees:
 *     <none>
 */

void __fastcall ndisPcwEndCycleCounter(struct NDIS_PCW_CONTEXT *a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax

  if ( *((_DWORD *)a1 + 4) == -1 )
  {
    *((_DWORD *)a1 + 4) = KeGetPcr()->Prcb.Number;
  }
  v3 = *(_QWORD *)a1
     + *(unsigned int *)ndisPcwOffsetToPerCpuData
     + (unsigned __int64)(ndisPcwPerCpuDataStride * *((_DWORD *)a1 + 4));
  v4 = __rdtsc();
  *(_QWORD *)(v3 + 8 * a3) += (((unsigned __int64)HIDWORD(v4) << 32) | (unsigned int)v4)
                            - *(_QWORD *)(v3 + 8LL * a2 + 304);
  *(_QWORD *)(v3 + 8LL * a2 + 304) = 0LL;
}
