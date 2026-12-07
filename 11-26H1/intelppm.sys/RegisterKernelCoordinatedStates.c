/*
 * XREFs of RegisterKernelCoordinatedStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyQueryCoordinatedStates
 *     ProcLibTraceCoordinatedIdleStates
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelCoordinatedStates(__int64 a1)
{
  int v1; // edi
  int v2; // eax
  _QWORD *v3; // rbx
  PVOID v4; // rcx
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  if ( dword_1400199B4 )
  {
    v2 = PepNotifyQueryCoordinatedStates(a1, &P);
    v3 = P;
    v1 = v2;
    if ( v2 >= 0 )
    {
      v4 = P;
      *(_DWORD *)P = dword_1400199B4;
      v3[4] = PepQueryPlatformStateResidency;
      v3[2] = PepIdlePreExecute;
      v3[3] = PepIdleComplete;
      v1 = ((__int64 (__fastcall *)(PVOID))qword_140019658)(v4);
      if ( v1 >= 0 )
      {
        Context = v3;
        v3 = 0LL;
        byte_1400199B8 = 1;
        ProcLibTraceCoordinatedIdleStates(0);
        v1 = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0x14u,
          (LPGUID)&WPP_cba3f7556d013b244d3f95d724507a97_Traceguids,
          v1);
      }
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, (ULONG)1919119952);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v1;
}
