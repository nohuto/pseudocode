/*
 * XREFs of PspSetProcessBamPpmPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetProcessPpmPolicy
 *     KeLeaveCriticalRegion
 *     KeSetProcessPpmPolicy
 *     PsComputeProcessPpmPolicy
 *     PsGetProcessId
 *     PspEnqueueProcessQosChangeNotification
 */

void __fastcall PspSetProcessBamPpmPolicy(
        PEPROCESS Process,
        volatile _KSTACK_COUNT a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *p_Spare0d; // rbx
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  char v11; // di
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  unsigned int ProcessId; // [rsp+30h] [rbp-59h] BYREF
  volatile _KSTACK_COUNT v18; // [rsp+34h] [rbp-55h] BYREF
  int v19; // [rsp+38h] [rbp-51h] BYREF
  __int64 v20; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+50h] [rbp-39h] BYREF
  unsigned int *p_ProcessId; // [rsp+70h] [rbp-19h]
  __int64 v23; // [rsp+78h] [rbp-11h]
  volatile _KSTACK_COUNT *v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]
  int *v26; // [rsp+90h] [rbp+7h]
  __int64 v27; // [rsp+98h] [rbp+Fh]
  __int64 *v28; // [rsp+A0h] [rbp+17h]
  __int64 v29; // [rsp+A8h] [rbp+1Fh]

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  p_Spare0d = (unsigned __int64 *)&Process[4].Spare0d;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[4].Spare0d, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)p_Spare0d, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(p_Spare0d, v8, (struct _KTHREAD *)p_Spare0d);
  }
  v11 = 1;
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  Process[4].StackCount = a2;
  v12 = PsComputeProcessPpmPolicy((__int64)Process);
  if ( v12 == (unsigned int)KeGetProcessPpmPolicy((__int64)Process) )
  {
    v11 = 0;
  }
  else
  {
    KeSetProcessPpmPolicy(v13, v12);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)p_Spare0d, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)p_Spare0d);
  }
  KeAbPostRelease((ULONG_PTR)p_Spare0d);
  KeLeaveCriticalRegion();
  if ( v11 )
  {
    PspEnqueueProcessQosChangeNotification((__int64)Process, v14, v15, v16);
  }
  if ( (unsigned int)dword_140E08560 > 5 && (qword_140E08570 & 2) != 0 && (qword_140E08578 & 2) == qword_140E08578 )
  {
    ProcessId = (unsigned int)PsGetProcessId(Process);
    v23 = 4LL;
    p_ProcessId = &ProcessId;
    v18.Value = a2.Value;
    v24 = &v18;
    v25 = 4LL;
    v26 = &v19;
    v19 = v12;
    v28 = &v20;
    v27 = 4LL;
    v20 = 0x1000000LL;
    v29 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E08560, (unsigned __int8 *)byte_1400554F9, 0LL, 0LL, 6u, &v21);
  }
}
