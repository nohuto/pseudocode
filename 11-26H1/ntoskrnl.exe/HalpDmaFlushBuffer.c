/*
 * XREFs of HalpDmaFlushBuffer
 * Callers:
 *     HalBuildScatterGatherListV2
 *     HalMapTransferEx
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaFlushContiguousTransferV3
 *     HalpDmaFlushScatterTransferV3
 *     HalpDmaMapContiguousTransferV3
 *     HalpDmaMapScatterTransferV3
 *     HalPutScatterGatherListV2
 *     IoFlushAdapterBuffersV2
 *     IoMapTransferInternal
 *     IopMapTransfer
 * Callees:
 *     HalpDmaFlushBufferWithEmergencyResources
 *     IoBuildPartialMdl
 *     KeFlushIoBuffers
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmMapLockedPagesSpecifyCache
 */

void __fastcall HalpDmaFlushBuffer(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, char a6)
{
  __int64 v6; // r15
  struct _MDL *v8; // rsi
  unsigned __int8 CurrentIrql; // bp
  PVOID v10; // rax
  unsigned __int64 v11; // r11
  unsigned __int8 v12; // di
  struct _MDL *v13; // r14

  v6 = a4;
  v8 = (struct _MDL *)a2;
  CurrentIrql = KeGetCurrentIrql();
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v10 = *(PVOID *)(a2 + 24);
  }
  else
  {
    v10 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  if ( v10 && (a1 = a3 & 0xFFF, v11 = (unsigned __int64)(a1 + v6 + 4095) >> 12, (unsigned int)v11 <= 0x200) )
  {
    if ( CurrentIrql < 2u )
    {
      v12 = KeGetCurrentIrql();
      if ( v12 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(v12, a2);
      }
    }
    else
    {
      v12 = CurrentIrql;
    }
    v13 = *(struct _MDL **)(qword_140E3EEE8 + 8LL * KeGetPcr()->Prcb.Number);
    v13->MdlFlags = 0;
    v13->Next = 0LL;
    v13->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
    v13->Size = 8 * v11 + 48;
    v13->ByteOffset = a3 & 0xFFF;
    v13->ByteCount = v6;
    IoBuildPartialMdl(v8, v13, (PVOID)a3, v6);
    if ( !a6 )
    {
      KeFlushIoBuffers(v13, a5 == 0, 1u);
    }
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(v12);
    }
  }
  else
  {
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0xACu, 0x1000uLL, 0xEF05uLL, 0LL, 0LL);
    }
    HalpDmaFlushBufferWithEmergencyResources(a1, (__int64)v8, a3, v6, a5, a6);
  }
}
