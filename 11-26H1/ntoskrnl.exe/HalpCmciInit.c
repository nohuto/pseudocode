/*
 * XREFs of HalpCmciInit
 * Callers:
 *     HalpCmcWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInitializeErrorPacket
 *     HalpCmciInitProcessor
 *     HalpCmciLoadThresholdConfiguration
 *     KeQueryActiveProcessorCountEx
 *     KeQueryPerformanceCounter
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void HalpCmciInit()
{
  PVOID v0; // r15
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v2; // rbp
  ULONG ActiveProcessorCount; // r14d
  unsigned int v4; // ecx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 i; // rsi
  __int64 v7; // rbx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-58h] BYREF

  v0 = HalpCmcErrorSource;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  HalpCmciLoadThresholdConfiguration();
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v2 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    do
    {
      *(_DWORD *)Affinity.Reserved = 0;
      Affinity.Reserved[2] = 0;
      v4 = *((_DWORD *)KiGlobalState + v2);
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v4 >> 6);
      Affinity.Mask = 1LL << v4;
      if ( (_DWORD)v2 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
      {
        v7 = *(_QWORD *)(i + 172);
        *(LARGE_INTEGER *)(i + 112) = PerformanceCounter;
        HalpCmciInitializeErrorPacket((__int64)v0, v7);
        HalpCmciInitProcessor((__int64)v0, v7);
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < ActiveProcessorCount );
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
