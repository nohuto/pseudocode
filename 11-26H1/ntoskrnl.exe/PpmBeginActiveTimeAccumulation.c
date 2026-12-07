/*
 * XREFs of PpmBeginActiveTimeAccumulation
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset_0
 *     PpmPerfFeedbackCounterUpdate
 *     PpmUpdateTimeAccumulation
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PpmBeginActiveTimeAccumulation(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  __int64 QuadPart; // r12
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  LARGE_INTEGER *v9; // rdi
  __int64 v10; // rsi
  unsigned __int64 v11; // r14
  int v12; // ecx
  __int64 i; // r14
  __int64 v14; // r15
  bool v15; // [rsp+30h] [rbp-A9h]
  LARGE_INTEGER v16; // [rsp+38h] [rbp-A1h] BYREF
  LARGE_INTEGER v17; // [rsp+40h] [rbp-99h] BYREF
  int v18; // [rsp+48h] [rbp-91h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-89h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp-79h] BYREF
  int *v21; // [rsp+80h] [rbp-59h]
  __int64 v22; // [rsp+88h] [rbp-51h]
  __int64 *v23; // [rsp+90h] [rbp-49h]
  __int64 v24; // [rsp+98h] [rbp-41h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+A0h] [rbp-39h]
  __int64 v26; // [rsp+A8h] [rbp-31h]
  LARGE_INTEGER *v27; // [rsp+B0h] [rbp-29h]
  __int64 v28; // [rsp+B8h] [rbp-21h]
  LARGE_INTEGER *v29; // [rsp+C0h] [rbp-19h]
  __int64 v30; // [rsp+C8h] [rbp-11h]
  LARGE_INTEGER *v31; // [rsp+D0h] [rbp-9h]
  __int64 v32; // [rsp+D8h] [rbp-1h]

  v16.QuadPart = 0LL;
  v17.QuadPart = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 35056));
  v2 = KeQueryPerformanceCounter(0LL);
  *(_QWORD *)(a1 + 35064) = 0LL;
  QuadPart = v2.QuadPart;
  if ( *(_BYTE *)(a1 + 35241) )
  {
    v9 = 0LL;
    v15 = KeDisableInterrupts();
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 35104));
    v10 = *(_QWORD *)(a1 + 35400);
    if ( v10 )
    {
      v11 = (unsigned __int64)*(unsigned int *)(v10 + 184) << 7;
      v9 = (LARGE_INTEGER *)(v11 + v10 + 192);
      memset_0(v9, 0, 0x80uLL);
      v12 = *(_DWORD *)(v10 + 184);
      *(_DWORD *)(v10 + 184) = v12 + 1;
      if ( v12 == 7 )
      {
        *(_DWORD *)(v10 + 184) = 0;
      }
      v9->LowPart = KeGetPcr()->Prcb.Number;
      *(_QWORD *)(v11 + v10 + 200) = RtlGetInterruptTimePrecise(&PerformanceCounter);
      *(_BYTE *)(v11 + v10 + 196) = 1;
    }
    for ( i = 0LL; i != 2; ++i )
    {
      v14 = *(_QWORD *)(a1 + 8 * i + 35128);
      if ( v14 )
      {
        if ( *(_BYTE *)(v14 + 34) )
        {
          PpmPerfFeedbackCounterUpdate(*(_QWORD *)(a1 + 8 * i + 35128), (__int64 *)&v16, &v17);
          if ( v9 )
          {
            if ( *(_BYTE *)(v14 + 33) )
            {
              v9[i + 5] = v17;
              v9[i + 7] = v16;
            }
          }
        }
      }
    }
    if ( v9 && (unsigned int)dword_140E07550 > 5 )
    {
      v18 = *(_DWORD *)(v10 + 184);
      v26 = 8LL;
      v21 = &v18;
      v16.LowPart = *(_DWORD *)(a1 + 36);
      v23 = (__int64 *)&v16;
      PerformanceCounter = v9[1];
      p_PerformanceCounter = &PerformanceCounter;
      v17.LowPart = v9->LowPart;
      v27 = &v17;
      v29 = v9 + 5;
      v31 = v9 + 7;
      v22 = 4LL;
      v24 = 4LL;
      v28 = 4LL;
      v30 = 16LL;
      v32 = 16LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E07550,
        (unsigned __int8 *)word_14004B052,
        0LL,
        0LL,
        8u,
        &v20);
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 35104));
    if ( v15 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v7 = *SchedulerAssist;
        do
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange(SchedulerAssist, v7 & 0xFFDFFFFF, v7);
        }
        while ( v8 != v7 );
        if ( (v7 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  PpmUpdateTimeAccumulation(a1, QuadPart, 0);
  return QuadPart;
}
