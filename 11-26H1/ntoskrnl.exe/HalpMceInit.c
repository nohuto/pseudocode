/*
 * XREFs of HalpMceInit
 * Callers:
 *     HalpInitializeMce
 * Callees:
 *     __security_check_cookie
 *     HalpHvInitMcaPcrContext
 *     HalpHvInitMcaStatusMsrCache
 *     HalpHvSetMachineCheckHandlerState
 *     HalpMceInitProcessor
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void __fastcall HalpMceInit(unsigned int *Src)
{
  __int64 v2; // rdi
  ULONG ActiveProcessorCount; // esi
  unsigned int v4; // ecx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 i; // rbx
  __int64 v7; // rcx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( (HalpFeatureBits & 4) == 0 || !*((_BYTE *)Src + 42) )
  {
    HalpMcaEnabled = 0;
  }
  if ( !HalpMcaEnabled && (HalpFeatureBits & 8) == 0 )
  {
    HalpMceEnabled = 0;
  }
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
      HalpHvInitMcaPcrContext();
      for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
      {
        HalpMceInitProcessor(Src, *(_QWORD *)(i + 172));
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < ActiveProcessorCount );
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    if ( HalpMceEnabled )
    {
      HalpHvInitMcaStatusMsrCache(v7);
      HalpHvSetMachineCheckHandlerState();
    }
  }
}
