/*
 * XREFs of PopSetWatchdog
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSetTimerEx
 *     KxReleaseSpinLock
 *     memset_0
 *     PopCacheDisplayOnPhaseDuration
 *     PopUpdateWatchdogNoWorkersEvent
 *     RtlGetInterruptTimePrecise
 */

char *__fastcall PopSetWatchdog(char *P, unsigned int *a2, char a3)
{
  int v6; // r13d
  ULONGLONG InterruptTimePrecise; // r12
  KIRQL v8; // bp
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  ULONGLONG v11; // rax
  bool v12; // zf
  _QWORD *v13; // rax
  PVOID *v14; // rcx
  __int64 v15; // rdx
  char *result; // rax
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  ULONGLONG v20; // rax
  ULONGLONG v21; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER v23; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  if ( P )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  }
  else
  {
    result = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x190uLL, 'DWOP');
    P = result;
    if ( !result )
    {
      return result;
    }
    *((_DWORD *)result + 4) = 1146572624;
    *((_WORD *)result + 12) = 0;
    result[26] = 6;
    *((_DWORD *)result + 7) = 1;
    v17 = result + 32;
    *((_QWORD *)P + 5) = v17;
    *v17 = v17;
    *((_QWORD *)P + 6) = 0LL;
    P[48] = 8;
    *((_QWORD *)P + 8) = P + 56;
    *((_QWORD *)P + 7) = P + 56;
    *((_QWORD *)P + 9) = 0LL;
    *((_DWORD *)P + 27) = 0;
    *((_WORD *)P + 52) = 0;
    P[107] = 0;
    *((_QWORD *)P + 17) = PopWatchdogDpc;
    *((_DWORD *)P + 28) = 275;
    *((_QWORD *)P + 18) = P;
    *((_QWORD *)P + 21) = 0LL;
    *((_QWORD *)P + 16) = 0LL;
    *((_QWORD *)P + 24) = PopWatchdogWorker;
    *((_QWORD *)P + 25) = P;
    *((_QWORD *)P + 22) = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
    v18 = PopWatchdogList;
    if ( *(__int64 **)(PopWatchdogList + 8) != &PopWatchdogList )
    {
      goto LABEL_21;
    }
    *(_QWORD *)P = PopWatchdogList;
    *((_QWORD *)P + 1) = &PopWatchdogList;
    *(_QWORD *)(v18 + 8) = P;
    PopWatchdogList = (__int64)P;
  }
  if ( *((_DWORD *)P + 4) != 1146572624 )
  {
    __fastfail(5u);
  }
  v9 = *a2;
  v10 = 0LL;
  LOBYTE(PerformanceCounter.LowPart) = 0;
  if ( (_DWORD)v9 && !a3 )
  {
    v19 = v9;
    *(_OWORD *)(P + 216) = *(_OWORD *)a2;
    *(_OWORD *)(P + 232) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(P + 248) = *((_OWORD *)a2 + 2);
    *(_OWORD *)(P + 264) = *((_OWORD *)a2 + 3);
    *((_QWORD *)P + 35) = *((_QWORD *)a2 + 8);
    v20 = RtlGetInterruptTimePrecise(&v23);
    *((_QWORD *)P + 37) = v20;
    *((_QWORD *)P + 38) = v20 + 10000 * v19;
    *((_QWORD *)P + 36) = KeGetCurrentThread();
    *((_WORD *)P + 104) = 1;
    if ( !(unsigned __int8)KiSetTimerEx((unsigned __int64)(P + 48), -10000 * v19, 0, 0, (__int64)(P + 112)) )
    {
      P[20] = 1;
      PopUpdateWatchdogNoWorkersEvent((__int64)P);
    }
    *((_QWORD *)P + 39) = InterruptTimePrecise;
    *((_QWORD *)P + 40) = RtlGetInterruptTimePrecise(&v23);
    goto LABEL_14;
  }
  *((_QWORD *)P + 41) = InterruptTimePrecise;
  v11 = RtlGetInterruptTimePrecise(&v23);
  v12 = *((_DWORD *)P + 56) == 412;
  *((_QWORD *)P + 42) = v11;
  if ( v12 && *((_QWORD *)P + 29) > 0x20uLL )
  {
    v21 = v11 - *((_QWORD *)P + 37);
    v6 = *((_DWORD *)P + 58);
    LOBYTE(PerformanceCounter.LowPart) = 1;
    v10 = v21 / 0xA;
  }
  P[208] = 0;
  if ( KeCancelTimer((PKTIMER)(P + 48)) )
  {
    P[20] = 0;
    PopUpdateWatchdogNoWorkersEvent((__int64)P);
  }
  *((_QWORD *)P + 43) = RtlGetInterruptTimePrecise(&v23);
  if ( !*((_DWORD *)P + 7) )
  {
    KeReleaseSpinLock(&PopWatchdogLock, v8);
    KeWaitForSingleObject(P + 24, Executive, 0, 0, 0LL);
    v8 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  }
  RtlGetInterruptTimePrecise(&v23);
  memset_0(P + 288, 0, 0x70uLL);
  if ( !a3 )
  {
    goto LABEL_14;
  }
  v13 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v14 = (PVOID *)*((_QWORD *)P + 1), *v14 != P) )
  {
LABEL_21:
    __fastfail(3u);
  }
  *v14 = v13;
  v13[1] = v14;
  *((_DWORD *)P + 4) = 1330532174;
  ExFreePoolWithTag(P, 'DWOP');
  P = 0LL;
LABEL_14:
  KxReleaseSpinLock(&PopWatchdogLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v15) = v8;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
  }
  __writecr8(v8);
  if ( LOBYTE(PerformanceCounter.LowPart) )
  {
    PopCacheDisplayOnPhaseDuration(v6, v10);
  }
  return P;
}
