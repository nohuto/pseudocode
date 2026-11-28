/*
 * XREFs of PtLocalClientInitialize @ 0x1401BD36C
 * Callers:
 *     PtClientInitialize @ 0x1401BCDC4 (PtClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 PtLocalClientInitialize()
{
  unsigned int v0; // ebx

  WorkItem.Parameter = 0LL;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)PtLocalClientDetachProviderComplete;
  WorkItem.List.Flink = 0LL;
  ExInitializeRundownProtection(&RunRef);
  ExWaitForRundownProtectionRelease(&RunRef);
  v0 = NmrRegisterClient(&ClientCharacteristics, 0LL, &NmrClientHandle);
  if ( v0 && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids, v0);
  return v0;
}
