/*
 * XREFs of PspCheckAllocateAndQueryNotificationChannel
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     ExInitializeFastOwnerEntry
 *     memset_0
 *     PspCheckEnableNotificationChannel
 *     PspLockJobAndRootShared
 *     PspUnlockJobAndRootShared
 */

__int64 __fastcall PspCheckAllocateAndQueryNotificationChannel(__int64 a1, PEJOB a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v7[80]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v8[80]; // [rsp+70h] [rbp-58h] BYREF

  memset_0(v8, 0, 0x48uLL);
  memset_0(v7, 0, 0x48uLL);
  result = PspCheckEnableNotificationChannel((__m128i *)a2);
  if ( (int)result >= 0 )
  {
    ExInitializeFastOwnerEntry((__int64)v8);
    ExInitializeFastOwnerEntry((__int64)v7);
    PspLockJobAndRootShared((__int64)a2, a1, (ULONG_PTR)v8, (ULONG_PTR)v7);
    *(_WNF_STATE_NAME *)a3 = a2->NotificationChannel;
    *(_OWORD *)(a3 + 8) = *(_OWORD *)a2->WakeCounters;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)&a2->WakeCounters[2];
    *(_OWORD *)(a3 + 40) = *(_OWORD *)&a2->WakeCounters[4];
    *(_QWORD *)(a3 + 56) = a2->WakeCounters[6];
    PspUnlockJobAndRootShared((__int64)a2, a1, (ULONG_PTR)v8, (ULONG_PTR)v7);
    return 0LL;
  }
  return result;
}
