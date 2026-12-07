/*
 * XREFs of KeFlushIoBuffers
 * Callers:
 *     HalFlushDmaBuffer
 *     HalpDmaFlushBuffer
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaFlushDriverMdl
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpFlushMapBuffers
 *     ViMapDoubleBuffer
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceCpuCacheFlush
 *     KeInvalidateAllCaches
 *     KiFlushRangeAllCaches
 *     MmMapLockedPagesSpecifyCache
 */

void KeFlushIoBuffers(PMDL Mdl, BOOLEAN ReadOperation, BOOLEAN DmaOperation)
{
  __int64 ByteCount; // r12
  PVOID MappedSystemVa; // rbp
  char v8; // r15
  char v9; // r14
  unsigned __int8 CurrentIrql; // r14
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( !KiSystemFullyCoherent )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( DmaOperation || ReadOperation )
    {
      ByteCount = Mdl->ByteCount;
      if ( (Mdl->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = Mdl->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000020u);
      }
      if ( MappedSystemVa )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( CurrentIrql == 15 )
        {
          KeBugCheckEx(0x55u, 0x86uLL, 0xBADuLL, 0LL, 0LL);
        }
      }
      if ( (xmmword_140FC1C10 & 0x4000000) != 0 )
      {
        v9 = 1;
        EtwGetKernelTraceTimestamp((unsigned __int64 *)v11, 0x84000000);
      }
      else
      {
        v9 = 0;
      }
      if ( v8 )
      {
        if ( DmaOperation )
        {
          KeInvalidateAllCaches();
        }
      }
      else
      {
        KiFlushRangeAllCaches((ULONG_PTR)Mdl, MappedSystemVa, ByteCount, ReadOperation, DmaOperation);
      }
      if ( v9 )
      {
        EtwTraceCpuCacheFlush((__int64)v11, (__int64)MappedSystemVa, ByteCount, ReadOperation == 0);
      }
    }
  }
}
