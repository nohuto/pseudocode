/*
 * XREFs of ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 * Callers:
 *     ?KiForceIdleStartDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleStopDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeGetPrcb
 *     KeRemoveQueueDpcEx
 *     KeYieldProcessorEx
 *     KiCheckPrcbAffinityEx
 *     KiInsertQueueDpc
 *     KiSendSoftwareInterrupt
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 *     RtlOrAffinityEx
 */

void __fastcall KiForceIdleUpdateSchedulerParkState(unsigned __int8 a1)
{
  __int64 v1; // r14
  struct _KPRCB *CurrentPrcb; // rdi
  int v3; // ebx
  __int64 i; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 Prcb; // rbx
  struct _KPRCB *v8; // rdx
  char v9; // si
  int v10; // ecx
  signed __int32 v11[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v13; // [rsp+40h] [rbp-C0h] BYREF
  struct _KAFFINITY_EX v14; // [rsp+150h] [rbp+50h] BYREF

  v1 = a1;
  memset_0(&v13.8, 0, sizeof(v13.8));
  memset_0(&v14.8, 0, sizeof(v14.8));
  CurrentPrcb = KeGetCurrentPrcb();
  *(_QWORD *)&v14.Count = 2097153LL;
  memset_0(&v14.8, 0, sizeof(v14.8));
  if ( KiForceIdlePendingDpcCount )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
    {
      if ( KeRemoveQueueDpcEx((PRKDPC)(KiProcessorBlock[i] + 35688), 0) )
      {
        _InterlockedDecrement(&KiForceIdlePendingDpcCount);
      }
      else
      {
        KeAddProcessorAffinityEx(&v14.Count, i);
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = 1;
  }
  while ( KiForceIdlePendingDpcCount )
  {
    _mm_pause();
  }
  *(_QWORD *)&v13.Count = 2097153LL;
  if ( (_BYTE)v1 )
  {
    memset_0(&v13.8, 0, sizeof(v13.8));
    RtlpCopyAffinityEx(&v13, v13.Size, &KeActiveProcessors);
  }
  else
  {
    _InterlockedOr(v11, 0);
    memset_0(&v13.8, 0, sizeof(v13.8));
    RtlpCopyAffinityEx(&v13, v13.Size, &KiForceIdleUnparkRestoreMask);
    RtlOrAffinityEx(&v13, (struct _KAFFINITY_EX *)KiForceIdleSoftParkRestoreMask, &v13);
  }
  if ( !v3 )
  {
    RtlpAndAffinityEx(&v13, &v14, &v13, v13.Size);
  }
  if ( (unsigned int)KeCheckProcessorAffinityEx(&v13.Count, CurrentPrcb->Number) )
  {
    v5 = RtlCountSetBitsAffinityEx(&v13.Count) - 1;
  }
  else
  {
    v5 = RtlCountSetBitsAffinityEx(&v13.Count);
  }
  v6 = 0;
  for ( KiForceIdlePendingDpcCount = v5; v6 < (unsigned int)KeNumberProcessors_0; ++v6 )
  {
    Prcb = KeGetPrcb(v6);
    if ( KiCheckPrcbAffinityEx(&v13, (struct _KPRCB *)Prcb) )
    {
      if ( v8 == KeGetCurrentPrcb() )
      {
        KiForceIdleParkUnparkProcessor((struct _KPRCB *)Prcb, v1);
      }
      else
      {
        KiInsertQueueDpc(Prcb + 35688, v1, 0LL, 0LL, 0);
      }
    }
    else if ( !(_BYTE)v1 )
    {
      v9 = 0;
      v12[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(Prcb + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)v12);
        }
        while ( *(_QWORD *)(Prcb + 48) );
      }
      if ( (*(_BYTE *)(Prcb + 35) & 1) == 0
        && (*(_DWORD *)(Prcb + 33880) | *(_DWORD *)(*(_QWORD *)(Prcb + 36616) + 8LL) || *(_QWORD *)(Prcb + 33968)) )
      {
        *(_BYTE *)(Prcb + 14651) = 1;
        v9 = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(Prcb + 48), 0LL);
      if ( v9 )
      {
        v10 = *(_DWORD *)(Prcb + 36);
        if ( KeGetPcr()->Prcb.Number != v10 )
        {
          KiSendSoftwareInterrupt(v10, 2);
        }
      }
    }
  }
}
