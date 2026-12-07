/*
 * XREFs of KiInvokeInterruptServiceRoutine
 * Callers:
 *     KiInterruptDispatchCommon
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     KeCancelTimer
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCallInterruptServiceRoutine
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetTimerEx
 *     memset_0
 *     PerfInfoLogInterrupt
 */

bool __fastcall KiInvokeInterruptServiceRoutine(__int64 a1, unsigned __int8 CurrentIrql, int a3)
{
  int v6; // edx
  unsigned __int64 v7; // rsi
  char v8; // r11
  char v9; // r12
  char v10; // r13
  struct _KTHREAD *CurrentThread; // rax
  bool v12; // r15
  unsigned __int8 v13; // al
  unsigned __int8 v14; // r12
  __int128 Object; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v17; // [rsp+40h] [rbp-99h]
  _KTIMER v18; // [rsp+50h] [rbp-89h] BYREF
  int v19; // [rsp+90h] [rbp-49h] BYREF
  __int64 v20; // [rsp+94h] [rbp-45h]
  int v21; // [rsp+9Ch] [rbp-3Dh]
  __int64 v22; // [rsp+A0h] [rbp-39h]
  void *v23; // [rsp+A8h] [rbp-31h]
  __int128 *p_Object; // [rsp+B0h] [rbp-29h]
  __int64 v25; // [rsp+B8h] [rbp-21h]
  __int64 v26; // [rsp+C0h] [rbp-19h]
  __int64 v27; // [rsp+C8h] [rbp-11h]
  _OWORD v28[2]; // [rsp+D0h] [rbp-9h] BYREF

  v20 = 0LL;
  v21 = 0;
  v25 = 0LL;
  v26 = 0LL;
  memset(v28, 0, sizeof(v28));
  Object = 0LL;
  v17 = 0LL;
  memset_0(&v18, 0, sizeof(v18));
  v7 = *(unsigned __int8 *)(a1 + 93);
  v8 = 0;
  v9 = 1;
  v10 = 0;
  if ( (_BYTE)v7 )
  {
    v12 = 0;
    if ( CurrentIrql != (_BYTE)v7 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != (_BYTE)v7 )
      {
        __writecr8(v7);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = v7;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
      }
    }
    if ( ((*(_QWORD *)(a1 + 72) + 3LL) & 0xFFFFFFFFFFFFFFFDuLL) == 0 )
    {
      v9 = v8;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(*(PVOID *)(a1 + 128), Executive, 0, 0, 0LL);
    v12 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
    if ( (_BYTE)KdDebuggerEnabled && KiPassiveWatchdogTimeout )
    {
      *(_QWORD *)&v18.Header.Lock = 8LL;
      *(_QWORD *)&v17 = (char *)&Object + 8;
      *((_QWORD *)&v17 + 1) = a1;
      *((_QWORD *)&Object + 1) = (char *)&Object + 8;
      LOWORD(Object) = 1;
      v18.Header.WaitListHead.Blink = &v18.Header.WaitListHead;
      v18.Header.WaitListHead.Flink = &v18.Header.WaitListHead;
      v23 = &KiPassiveIsrWatchdog;
      p_Object = &Object;
      BYTE2(Object) = 6;
      DWORD1(Object) = 0;
      v18.DueTime.QuadPart = 0LL;
      v18.Period = 0;
      v18.Processor = 0;
      v18.TimerDifObjTracking = 0;
      v19 = 275;
      v27 = 0LL;
      v22 = 0LL;
      KiSetTimerEx((unsigned __int64)&v18, -10000000LL * KiPassiveWatchdogTimeout, 0, 0, (__int64)&v19);
      v10 = 1;
    }
  }
  *(_QWORD *)(a1 + 152) = KeGetCurrentThread();
  if ( v12 )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v28, 0x20004000u);
  }
  v13 = KiCallInterruptServiceRoutine(a1, v9);
  v14 = v13;
  if ( v12 )
  {
    PerfInfoLogInterrupt(a1, (a3 << 8) | v13, (__int64)v28);
  }
  if ( v10 && !KeCancelTimer(&v18) )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  }
  *(_QWORD *)(a1 + 152) = 0LL;
  if ( (_BYTE)v7 )
  {
    if ( CurrentIrql != (_BYTE)v7 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    KeSetEvent(*(PRKEVENT *)(a1 + 128), 0, 0);
    KeLeaveCriticalRegion();
  }
  return v14 == 1;
}
