/*
 * XREFs of VfIrpLogRecordEvent
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PsReferenceSiloContext
 *     ViIrpLogDatabaseFindPointer
 */

void __fastcall VfIrpLogRecordEvent(__int16 a1, _DWORD *a2, __int64 a3)
{
  __int64 v5; // rsi
  _WORK_QUEUE_ITEM *Pool2; // rax
  KIRQL v7; // r15
  _QWORD *Pointer; // rax
  _DWORD *v9; // rbp
  _DWORD *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // r8d
  unsigned int v15; // edi
  char *v16; // rsi
  unsigned __int8 v17; // dl
  __int64 v18; // rcx
  __int64 v19; // rdx
  _DWORD *v20; // [rsp+30h] [rbp-68h] BYREF
  __int128 v21; // [rsp+38h] [rbp-60h] BYREF
  __int128 v22; // [rsp+48h] [rbp-50h]
  __int64 v23; // [rsp+58h] [rbp-40h]

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( (a1 & 0x400) != 0 )
  {
    v5 = 8LL;
    if ( ViIrpLogDdiLock != 2 && !_InterlockedCompareExchange(&ViIrpLogDdiLock, 1, 0) )
    {
      Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'wIfV');
      if ( Pool2 )
      {
        Pool2->Parameter = Pool2;
        Pool2->WorkerRoutine = (void (__fastcall *)(void *))ViIrpLogExposeWmiCallback;
        Pool2->List.Flink = 0LL;
        ExQueueWorkItem(Pool2, DelayedWorkQueue);
      }
      else
      {
        ViIrpLogDdiLock = 0;
      }
    }
    v7 = KeAcquireSpinLockRaiseToDpc(&ViIrpLogDatabaseLock);
    if ( IovUtilIsDeviceObjectMarked((__int64)a2, 0) )
    {
      goto LABEL_28;
    }
    Pointer = ViIrpLogDatabaseFindPointer((__int64)a2, &v20);
    v9 = v20;
    v10 = Pointer;
    if ( *v20 )
    {
      goto LABEL_28;
    }
    if ( Pointer || (v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x348uLL, 'eIfV')) == 0LL )
    {
      if ( !v10 )
      {
LABEL_28:
        KeReleaseSpinLock(&ViIrpLogDatabaseLock, v7);
        return;
      }
    }
    else
    {
      PsReferenceSiloContext(a2);
      *(_QWORD *)v10 = a2;
      v10[6] = 0;
      v10[7] = a2[18];
      v11 = v9 + 2;
      *((_QWORD *)v10 + 4) = 20LL;
      v12 = *((_QWORD *)v9 + 1);
      if ( *(_DWORD **)(v12 + 8) != v9 + 2 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v10 + 2) = v11;
      *((_QWORD *)v10 + 1) = v12;
      *(_QWORD *)(v12 + 8) = v10 + 2;
      *v11 = v10 + 2;
    }
    v13 = v10[6];
    if ( (v13 & 6) == 0 )
    {
      if ( v13 != 1 )
      {
        v5 = 9LL;
      }
      v14 = 0;
      v15 = v10[v5];
      v16 = (char *)&v10[10 * v10[9]];
      if ( qword_140FF50F8 )
      {
        v14 = guard_dispatch_icall_no_overrides(a3, v15, v16 + 40, &v21);
      }
      v17 = *(_BYTE *)(*(_QWORD *)(a3 + 184) - 72LL);
      if ( v17 > 0x1Bu )
      {
        v18 = (v17 != 0xFF) + 28LL;
      }
      else
      {
        v18 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 184) - 72LL);
      }
      if ( qword_140FF4678[12 * v18] )
      {
        v14 = guard_dispatch_icall_no_overrides(a3, v15, v16 + 40, &v21);
      }
      if ( v14 )
      {
        v19 = 5LL * (unsigned int)v10[9];
        *(_OWORD *)&v10[2 * v19 + 10] = v21;
        *(_OWORD *)&v10[2 * v19 + 14] = v22;
        *(_QWORD *)&v10[2 * v19 + 18] = v23;
        if ( ++v10[9] == v10[8] )
        {
          v10[6] |= 1u;
          v10[9] = 0;
        }
      }
    }
    goto LABEL_28;
  }
}
