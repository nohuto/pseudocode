/*
 * XREFs of PpmCheckInitProcessors
 * Callers:
 *     PoInitSystem
 *     PopNewProcessorCallback
 *     PpmReapplyPerfPolicy
 * Callees:
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     HvlIsRootPowerSchedulerQosPresent
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeQueryActiveProcessorAffinity2
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmAcquireLock
 *     PpmAllocatePerfCheck
 *     PpmCheckApplyParkConstraints
 *     PpmCheckReInit
 *     PpmConvertTimeFrom
 *     PpmParkRegisterParking
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 *     RtlOrAffinityEx
 */

int __fastcall PpmCheckInitProcessors(int a1, int a2)
{
  unsigned __int16 Count; // dx
  unsigned __int16 i; // cx
  unsigned __int16 j; // cx
  unsigned __int16 k; // cx
  char v8; // bl
  struct _KPRCB *CurrentPrcb; // rax
  __int64 Prcb; // rax
  unsigned int v11; // edx
  unsigned __int64 v12; // rax
  __int64 v13; // r11
  unsigned int v15; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  struct _KAFFINITY_EX v18; // [rsp+40h] [rbp-C0h] BYREF

  v17 = 0LL;
  v15 = 0;
  v16 = 0LL;
  memset_0(&v18.8, 0, sizeof(v18.8));
  *(_QWORD *)&v18.Count = 2097153LL;
  memset_0(&v18.8, 0, sizeof(v18.8));
  if ( !a1 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    KeQueryActiveProcessorAffinity2((__int64)&v18);
    if ( !(unsigned __int8)RtlpSubtractAffinityEx(&v18, &PpmCheckRegistered, &v18, v18.Size) )
    {
      goto LABEL_20;
    }
  }
  RtlOrAffinityEx(&PpmCheckRegistered, &v18, (__int64)&PpmCheckRegistered);
  Count = v18.Count;
  for ( i = 0; i < v18.Count; ++i )
  {
    if ( v18.Bitmap[i] )
    {
      *((_QWORD *)&v16 + 1) = v18.Bitmap[0];
      *(_QWORD *)&v16 = &v18;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v15, (unsigned __int16 **)&v16) )
      {
        Prcb = KeGetPrcb(v15);
        PpmAllocatePerfCheck(Prcb + 35392);
      }
      PopExecuteOnTargetProcessors((__int64)&v18, (__int64)PpmCheckProcessorInit, 0LL, 0LL);
      Count = v18.Count;
      break;
    }
  }
  for ( j = 0; j < Count; ++j )
  {
    if ( v18.Bitmap[j] )
    {
      goto LABEL_25;
    }
  }
  if ( !a2 )
  {
    goto LABEL_11;
  }
LABEL_25:
  PpmParkRegisterParking();
LABEL_11:
  if ( _bittest64((const signed __int64 *)&KeGetCurrentPrcb()->FeatureBits, 0x27u) )
  {
    PpmAllowedActions |= 0x400u;
    v15 = 1024;
    PpmUpdateProcessorPolicy(&v15, 0LL);
  }
  for ( k = 0; k < v18.Count; ++k )
  {
    if ( v18.Bitmap[k] )
    {
      goto LABEL_26;
    }
  }
  v8 = 1;
  if ( !a2 )
  {
    goto LABEL_18;
  }
LABEL_26:
  PpmCheckReInit();
  PpmCheckApplyParkConstraints();
  v8 = 0;
LABEL_18:
  *(_DWORD *)((char *)&v17 + 2) = 0;
  HIWORD(v17) = 0;
  v15 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->PowerState.Hypervisor == ProcHypervisorPresent )
  {
    LODWORD(CurrentPrcb) = HvlIsRootPowerSchedulerQosPresent();
    if ( (_BYTE)CurrentPrcb )
    {
      if ( !PpmPerfVmQosSupported )
      {
        PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        *(_QWORD *)&v16 = &PpmCheckRegistered;
        LOWORD(v17) = 0;
        *((_QWORD *)&v16 + 1) = PpmCheckRegistered.Bitmap[0];
        while ( !(unsigned int)KeEnumerateNextProcessor(&v15, (unsigned __int16 **)&v16) )
        {
          KeGetPrcb(v15);
          v11 = PpmPerfQosTransitionHysteresisOverride;
          if ( PpmPerfQosTransitionHysteresisOverride == -1 )
          {
            v11 = PpmPerfQosTransitionHysteresis;
          }
          v12 = PpmConvertTimeFrom(v11, 0xF4240uLL);
          *(_QWORD *)(v13 + 35536) = v12;
        }
        PpmPerfQosManageIdleProcessors = 0;
        PpmPerfVmQosSupported = 1;
        LODWORD(CurrentPrcb) = PpmReinitializeHeteroEngine(1, 0, 0);
      }
    }
  }
  if ( v8 )
  {
LABEL_20:
    LODWORD(CurrentPrcb) = PpmReleaseLock(&PpmPerfPolicyLock);
  }
  return (int)CurrentPrcb;
}
