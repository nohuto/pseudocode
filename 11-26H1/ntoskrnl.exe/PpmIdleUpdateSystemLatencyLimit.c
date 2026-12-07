/*
 * XREFs of PpmIdleUpdateSystemLatencyLimit
 * Callers:
 *     PoFxSendSystemLatencyUpdate
 * Callees:
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     HalRequestIpi
 *     KeGetPrcb
 *     memset_0
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     PpmAcquireLock
 *     PpmEventAffinityMask
 *     PpmIdleUpdateProcessorLatencyLimit
 *     PpmReleaseLock
 */

LONG __fastcall PpmIdleUpdateSystemLatencyLimit(int a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int16 i; // di
  unsigned __int64 v4; // rdx
  struct _KPRCB *Prcb; // rax
  unsigned __int64 v6; // rbx
  unsigned __int16 j; // di
  unsigned __int64 v8; // rdx
  struct _KPRCB *v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int16 k; // di
  unsigned __int64 v12; // rdx
  struct _KPRCB *v13; // rax
  unsigned __int16 m; // cx
  struct _KAFFINITY_EX v16; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v17; // [rsp+140h] [rbp+40h] BYREF

  memset_0(&v16.8, 0, sizeof(v16.8));
  memset_0(&v17.8, 0, sizeof(v17.8));
  *(_QWORD *)&v17.Count = 2097153LL;
  memset_0(&v17.8, 0, sizeof(v17.8));
  *(_QWORD *)&v16.Count = 2097153LL;
  memset_0(&v16.8, 0, sizeof(v16.8));
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PfLockSharedAcquire((struct _KTHREAD *)&PpmIdlePolicyLock);
  PpmIdleUnparkedLatencyLimit = a1;
  RtlpSubtractAffinityEx(&KeActiveProcessors, &PpmPerfCoreParkingMask, &v16, 0x20u);
  v2 = v16.Bitmap[0];
  for ( i = 0; ; v2 = v16.Bitmap[i] )
  {
    while ( v2 )
    {
      _BitScanForward64(&v4, v2);
      v2 &= ~(1LL << v4);
      Prcb = (struct _KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * i + (unsigned int)(unsigned __int8)v4));
      PpmIdleUpdateProcessorLatencyLimit(Prcb, &v17);
    }
    if ( ++i >= v16.Count )
    {
      break;
    }
  }
  v6 = PpmParkSoftParkingMask.Bitmap[0];
  for ( j = 0; ; v6 = PpmParkSoftParkingMask.Bitmap[j] )
  {
    while ( v6 )
    {
      _BitScanForward64(&v8, v6);
      v6 &= ~(1LL << v8);
      v9 = (struct _KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * j + (unsigned int)(unsigned __int8)v8));
      PpmIdleUpdateProcessorLatencyLimit(v9, &v17);
    }
    if ( ++j >= (unsigned int)PpmParkSoftParkingMask.Count )
    {
      break;
    }
  }
  RtlpSubtractAffinityEx(&PpmPerfCoreParkingMask, &PpmParkSoftParkingMask, &v16, v16.Size);
  v10 = v16.Bitmap[0];
  for ( k = 0; ; v10 = v16.Bitmap[k] )
  {
    while ( v10 )
    {
      _BitScanForward64(&v12, v10);
      v10 &= ~(1LL << v12);
      v13 = (struct _KPRCB *)KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * k + (unsigned int)(unsigned __int8)v12));
      PpmIdleUpdateProcessorLatencyLimit(v13, &v17);
    }
    if ( ++k >= (unsigned int)v16.Count )
    {
      break;
    }
  }
  for ( m = 0; m < v17.Count; ++m )
  {
    if ( v17.Bitmap[m] )
    {
      PpmEventAffinityMask(&PPM_ETW_PROCESSOR_LATENCY_REEVALUATION_WAKE, &v17);
      HalRequestIpi(0, &v17.Count);
      break;
    }
  }
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
