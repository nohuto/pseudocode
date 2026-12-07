/*
 * XREFs of ViDmaInit
 * Callers:
 *     VfDmaPluginEntry
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 */

char ViDmaInit()
{
  __int64 *v0; // rax

  if ( !ViAdapterListInitialized )
  {
    v0 = (__int64 *)&ViAdapterList;
    qword_140F08B90 = 0LL;
    ViAdapterList.Blink = &ViAdapterList;
    ViAdapterList.Flink = &ViAdapterList;
    ViAdapterListInitialized = 1;
  }
  if ( !ViDomainCommonBufferListInitialized )
  {
    v0 = &ViDomainCommonBufferList;
    qword_140F08BB0 = 0LL;
    qword_140F08BA8 = (__int64)&ViDomainCommonBufferList;
    ViDomainCommonBufferList = (__int64)&ViDomainCommonBufferList;
    ViDomainCommonBufferListInitialized = 1;
  }
  if ( !ViHalWaitBlockLookasideInitialized )
  {
    LOBYTE(v0) = ExInitializeNPagedLookasideListInternal(
                   (unsigned __int64)&ViHalWaitBlockLookaside,
                   0LL,
                   (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
                   512,
                   152,
                   1449943368,
                   16,
                   VfInitializedWithoutReboot);
    ViHalWaitBlockLookasideInitialized = 1;
  }
  ViVerifyDma = 1;
  if ( (unsigned int)HalPrivateDispatchTable >= 0x3F )
  {
    VfRealHalAllocateMapRegisters = (__int64)off_140E00850[0];
    v0 = (__int64 *)VfHalAllocateMapRegisters;
    off_140E00850[0] = VfHalAllocateMapRegisters;
  }
  ViDoubleBufferDma = 1;
  return (char)v0;
}
