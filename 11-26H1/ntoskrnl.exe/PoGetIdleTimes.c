/*
 * XREFs of PoGetIdleTimes
 * Callers:
 *     ExpQueryProcessorInformationCounters
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetProcessorIndexFromNumber
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PopGetIdleTimesCallback
 *     PopQueueTargetDpc
 */

_QWORD *__fastcall PoGetIdleTimes(PPROCESSOR_NUMBER ProcNumber, ULONGLONG *a2, __int64 a3)
{
  struct _KLOCK_ENTRIES *v6; // r9
  __int64 Number; // rdx
  int v8; // edx
  unsigned int v9; // ecx
  struct _KPRCB *v10; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int v12; // edx
  AutoBoost *v13; // rbx
  unsigned __int8 CurrentIrql; // bl
  int IdleTimesCallback; // esi
  signed __int64 v16; // r8
  ULONG_PTR v17; // rtt
  unsigned int v19; // r8d
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  __int64 Object; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+5Ah] [rbp-A6h]
  __int16 v27; // [rsp+5Eh] [rbp-A2h]
  _QWORD v28[5]; // [rsp+60h] [rbp-A0h] BYREF
  int v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+8Ch] [rbp-74h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-60h]
  _BYTE v33[28]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v35[33]; // [rsp+D8h] [rbp-28h] BYREF

  memset_0(&v34, 0, 0x108uLL);
  if ( ProcNumber->Reserved )
  {
    goto LABEL_30;
  }
  if ( !ProcNumber->Group && !ProcNumber->Number )
  {
    v9 = 0;
    goto LABEL_9;
  }
  if ( ProcNumber->Group >= (unsigned __int16)KiActiveGroups
    || (Number = ProcNumber->Number, (unsigned __int8)Number >= 0x40u) )
  {
LABEL_30:
    v9 = -1;
    goto LABEL_9;
  }
  v8 = *((_DWORD *)qword_140F27D28 + 64 * (unsigned __int64)ProcNumber->Group + Number);
  if ( !v8 )
  {
    v8 = -1;
  }
  v9 = v8;
LABEL_9:
  if ( v9 >= (unsigned int)KeNumberProcessors_0 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = (struct _KPRCB *)KiProcessorBlock[v9];
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)&PpmIdlePolicyLock, 0LL, 0LL, v6);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PpmIdlePolicyLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PpmIdlePolicyLock, 0, v13, (struct _KLOCK_ENTRIES *)&PpmIdlePolicyLock);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v13 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
  }
  IdleTimesCallback = PopGetIdleTimesCallback(v10, a2, a3);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( IdleTimesCallback < 0 )
  {
    v34 = 2097153LL;
    memset_0(v35, 0, 0x100uLL);
    v19 = *((_DWORD *)KiGlobalState + KeGetProcessorIndexFromNumber(ProcNumber));
    v20 = v19 >> 6;
    if ( (unsigned __int16)v34 <= (unsigned int)v20 )
    {
      if ( WORD1(v34) <= (unsigned int)v20 )
      {
        goto LABEL_33;
      }
      LOWORD(v34) = v20 + 1;
    }
    v21 = &v35[v20];
    *v21 |= 1LL << (v19 & 0x3F);
LABEL_33:
    v30 = 0;
    v26 = 0;
    v27 = 0;
    v23[1] = v23;
    Object = 393217LL;
    v23[0] = v23;
    v24[1] = v35[0];
    v24[0] = &v34;
    v28[0] = PopGetIdleTimesCallback;
    v28[4] = v24;
    memset(v33, 0, sizeof(v33));
    v28[3] = &Object;
    *(_OWORD *)BugCheckParameter2 = 0LL;
    v25 = 0;
    v32 = 0LL;
    v28[1] = a2;
    v28[2] = a3;
    v29 = 0;
    PopQueueTargetDpc((ULONG_PTR)BugCheckParameter2, (__int64)v28);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  }
  if ( qword_140F11C78 )
  {
    qword_140F11C78 = 0LL;
  }
  _m_prefetchw(&PpmIdlePolicyLock);
  v16 = PpmIdlePolicyLock - 16;
  if ( PpmIdlePolicyLock >> 4 <= 1 )
  {
    v16 = 0LL;
  }
  if ( (PpmIdlePolicyLock & 2) != 0
    || (v17 = PpmIdlePolicyLock,
        v17 != _InterlockedCompareExchange64((volatile signed __int64 *)&PpmIdlePolicyLock, v16, PpmIdlePolicyLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&PpmIdlePolicyLock);
  }
  KeAbPostRelease((ULONG_PTR)&PpmIdlePolicyLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
