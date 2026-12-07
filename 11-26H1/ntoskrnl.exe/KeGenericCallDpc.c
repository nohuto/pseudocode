/*
 * XREFs of KeGenericCallDpc
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpUpdateGuidFilterData
 *     KiInitializeDynamicProcessor
 *     MiApplyImageHotPatch
 *     MiDbgCopyMemoryInLiveSystem
 * Callees:
 *     KeGenericProcessorCallback
 *     KiCpuPartitionCheckGenericDpc
 */

__int64 __fastcall KeGenericCallDpc(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckGenericDpc(a1);
  }
  *(_QWORD *)&v5 = a1;
  *((_QWORD *)&v5 + 1) = a2;
  return KeGenericProcessorCallback(0LL, (__int64)KiGenericCallDpcInitiatorWorker, (__int64)&v5, 1);
}
