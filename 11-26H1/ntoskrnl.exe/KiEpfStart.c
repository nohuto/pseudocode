/*
 * XREFs of KiEpfStart
 * Callers:
 *     KeWaitPhysicalFaultCompletion
 *     KiEpfHandleNotification
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeSetKernelStackSwapEnable
 *     KeWaitForGate
 *     KxReleaseSpinLock
 */

void __fastcall KiEpfStart(unsigned __int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v2; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  _BYTE *SchedulerAssist; // rax
  char v5; // di
  signed __int32 v6; // edx
  int v7; // eax
  BOOLEAN v8; // bl
  _BYTE *v9; // rcx
  _QWORD *v10; // rax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v11 = 0LL;
  _InterlockedIncrement(&KiEpfCounters);
  CurrentThread = KeGetCurrentThread();
  v14[1] = v14;
  v14[0] = v14;
  v12 = a1;
  v13 = 393479LL;
  v2 = KiEpfHashTable + 32LL * (((unsigned int)(a1 >> 12) + (unsigned int)a1) % 0x25);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16));
  if ( *(int *)(v2 + 24) > 0 )
  {
    goto LABEL_5;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !KiEpfCompletionQueue )
  {
    SchedulerAssist = CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[16] = 1;
    }
    goto LABEL_5;
  }
  if ( CurrentThread == CurrentPrcb->IdleThread )
  {
    v9 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v9 )
    {
      v9[16] = 1;
    }
    goto LABEL_5;
  }
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
LABEL_5:
    --*(_DWORD *)(v2 + 24);
    v5 = 0;
    goto LABEL_6;
  }
  v10 = *(_QWORD **)(v2 + 8);
  if ( *v10 != v2 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)&v11 + 1) = *(_QWORD *)(v2 + 8);
  *(_QWORD *)&v11 = v2;
  v5 = 1;
  *v10 = &v11;
  *(_QWORD *)(v2 + 8) = &v11;
LABEL_6:
  KxReleaseSpinLock((PKSPIN_LOCK)(v2 + 16));
  if ( v5 )
  {
    _InterlockedIncrement(&dword_140F160B0);
    v6 = _InterlockedIncrement(&dword_140F160B4);
    do
    {
      v7 = dword_140F160B8;
    }
    while ( dword_140F160B8 < v6 && v7 != _InterlockedCompareExchange(&dword_140F160B8, v6, dword_140F160B8) );
    v8 = KeSetKernelStackSwapEnable(0);
    KeWaitForGate(&v13, 39LL);
    KeSetKernelStackSwapEnable(v8);
    _InterlockedDecrement(&dword_140F160B4);
  }
}
