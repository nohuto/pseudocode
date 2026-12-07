/*
 * XREFs of PspCheckEnableNotificationChannel
 * Callers:
 *     PspCheckAllocateAndQueryNotificationChannel
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     memset_0
 *     PspAllocateNotificationChannel
 *     PspComputeReportWakeFilter
 *     PspDispatchWakeNotification
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspLockJobAndRootExclusive
 *     PspUnlockJobAndRootExclusive
 *     PspUnlockJobShared
 *     RtlIsZeroMemory
 *     ZwDeleteWnfStateName
 */

__int64 __fastcall PspCheckEnableNotificationChannel(__m128i *Object)
{
  struct _KTHREAD *CurrentThread; // rbx
  _WNF_STATE_NAME *v3; // r14
  int v4; // esi
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  _WNF_STATE_NAME v7; // rax
  __m128i v8; // xmm0
  __int64 v10; // [rsp+30h] [rbp-89h] BYREF
  __int64 v11; // [rsp+38h] [rbp-81h] BYREF
  _WNF_STATE_NAME v12; // [rsp+40h] [rbp-79h] BYREF
  __m128i v13; // [rsp+48h] [rbp-71h]
  __m128i v14; // [rsp+58h] [rbp-61h]
  __m128i v15; // [rsp+68h] [rbp-51h]
  __int64 v16; // [rsp+78h] [rbp-41h]
  ULONG_PTR v17[10]; // [rsp+80h] [rbp-39h] BYREF
  _WNF_STATE_NAME Buffer; // [rsp+D0h] [rbp+17h] BYREF

  memset_0(v17, 0, 0x48uLL);
  v10 = 0LL;
  memset_0(&v12, 0, 0x40uLL);
  Buffer = 0LL;
  CurrentThread = KeGetCurrentThread();
  ExInitializeFastOwnerEntry((__int64)v17);
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  ExAcquireFastResourceShared(&Object[3].m128i_i64[1], (ULONG_PTR)v17, 1);
  v3 = (_WNF_STATE_NAME *)((char *)Object[69].m128i_i64 + 4);
  if ( RtlIsZeroMemory((char *)Object[69].m128i_i64 + 4, 8uLL) )
  {
    PspUnlockJobShared((__int64)Object, (__int64)CurrentThread, (ULONG_PTR)v17);
    v4 = PspAllocateNotificationChannel((__int64)Object, (__int64)CurrentThread, &Buffer);
    if ( v4 >= 0 )
    {
      PspLockJobAndRootExclusive((__int64)Object, (__int64)CurrentThread);
      if ( RtlIsZeroMemory((char *)Object[69].m128i_i64 + 4, 8uLL) )
      {
        *v3 = Buffer;
        Buffer = 0LL;
        PspEnumJobsAndProcessesInJobHierarchy(
          Object,
          0LL,
          (__int64)PspEnableWakeCounters,
          (__int64)PspEnableProcessWakeCounters,
          0LL,
          6);
        v5 = Object[70];
        v6 = Object[71];
        v11 = Object[74].m128i_i64[0];
        v7 = *v3;
        v13 = v5;
        v12 = v7;
        v8 = Object[72];
        v14 = v6;
        v6.m128i_i64[0] = Object[73].m128i_i64[0];
        v15 = v8;
        v16 = v6.m128i_i64[0];
        PspComputeReportWakeFilter(Object, (__int64)&v10, &v11, 0);
        PspUnlockJobAndRootExclusive((__int64)Object, (__int64)CurrentThread);
        PspDispatchWakeNotification(Object, &v10, (__int64)&v12);
        _InterlockedIncrement64(&PspJobTimeLimitsRequest);
        v4 = 0;
      }
      else
      {
        v4 = 0;
        PspUnlockJobAndRootExclusive((__int64)Object, (__int64)CurrentThread);
      }
    }
  }
  else
  {
    v4 = 0;
    PspUnlockJobShared((__int64)Object, (__int64)CurrentThread, (ULONG_PTR)v17);
  }
  if ( !RtlIsZeroMemory(&Buffer, 8uLL) )
  {
    ZwDeleteWnfStateName(&Buffer);
  }
  return (unsigned int)v4;
}
