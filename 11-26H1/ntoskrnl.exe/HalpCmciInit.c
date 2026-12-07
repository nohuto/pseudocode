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

void __fastcall HalpCmciInit(__int64 a1, __int64 a2)
{
  PVOID v2; // r15
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v4; // rbp
  ULONG ActiveProcessorCount; // r14d
  unsigned int v6; // ecx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 i; // rsi
  __int64 v9; // rbx
  __int64 v10; // r8
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-58h] BYREF

  v2 = HalpCmcErrorSource;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  HalpCmciLoadThresholdConfiguration(a1, a2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v4 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    do
    {
      *(_DWORD *)Affinity.Reserved = 0;
      Affinity.Reserved[2] = 0;
      v6 = *((_DWORD *)KiGlobalState + v4);
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v6 >> 6);
      Affinity.Mask = 1LL << v6;
      if ( (_DWORD)v4 )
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
        v9 = *(_QWORD *)(i + 172);
        *(LARGE_INTEGER *)(i + 112) = PerformanceCounter;
        HalpCmciInitializeErrorPacket((__int64)v2, v9);
        HalpCmciInitProcessor((__int64)v2, v9, v10);
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < ActiveProcessorCount );
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
