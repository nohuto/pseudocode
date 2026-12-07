/*
 * XREFs of ?ndisCpuInitializeSubsystemPhase2@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisIsHeterogeneousCpuSystem@@YAEXZ
 *     ndisGetProcessorInfo
 *     WPP_RECORDER_SF_
 */

__int64 ndisCpuInitializeSubsystemPhase2(void)
{
  int ProcessorInfo; // ebx

  ndisHeterogeneousCpuSystem = ndisIsHeterogeneousCpuSystem();
  ProcessorInfo = ndisGetProcessorInfo();
  if ( ProcessorInfo >= 0 )
  {
    qsort(ndisRssProcessors, (unsigned int)ndisRssCpuCount, 4uLL, ndisCompareProcNumInit);
    qword_1401247F8 = (__int64)KeRegisterProcessorChangeCallback(
                                 (PPROCESSOR_CALLBACK_FUNCTION)ndisCpuHotAddHandler,
                                 0LL,
                                 0);
    return qword_1401247F8 == 0 ? 0xC000009A : 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xAu,
        (LPGUID)&WPP_f25f9dbc16b93b5e0831a25f184c84f2_Traceguids);
    }
    return (unsigned int)ProcessorInfo;
  }
}
