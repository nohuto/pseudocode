/*
 * XREFs of ExpPartitionDestroy
 * Callers:
 *     ExpPartitionInitialize
 *     PspTeardownPartition
 * Callees:
 *     ExFreePoolWithTag
 *     ExpWorkQueueDestroy
 *     KeCancelTimer
 *     KeCancelTimer2
 *     KeFlushQueuedDpcs
 *     KeIsNodeInitialized
 *     KeSetEvent
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall ExpPartitionDestroy(PVOID P)
{
  unsigned __int16 i; // si
  __int64 v3; // rdi
  unsigned __int16 j; // di
  unsigned __int16 *v5; // rbp
  int k; // r14d
  unsigned int m; // r15d
  _DWORD *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx

  if ( *((_QWORD *)P + 2) )
  {
    for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
    {
      v3 = *(_QWORD *)(*((_QWORD *)P + 2) + 8LL * i);
      if ( v3 )
      {
        if ( *(_QWORD *)(v3 + 264) )
        {
          *(_DWORD *)(v3 + 272) = 1;
          KeSetEvent((PRKEVENT)(v3 + 16), 0, 0);
          ZwWaitForSingleObject(*(HANDLE *)(v3 + 264), 0, 0LL);
          ZwClose(*(HANDLE *)(v3 + 264));
        }
        KeCancelTimer2((_KTIMER2 *)(v3 + 128));
        KeCancelTimer((PKTIMER)(v3 + 40));
        KeFlushQueuedDpcs();
        ExFreePoolWithTag(*(PVOID *)(*((_QWORD *)P + 2) + 8LL * i), 0);
      }
    }
    ExFreePoolWithTag(*((PVOID *)P + 2), 0);
  }
  if ( *((_QWORD *)P + 1) )
  {
    for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
    {
      if ( KeIsNodeInitialized(j) )
      {
        v5 = (unsigned __int16 *)KeNodeBlock[j];
      }
      else
      {
        v5 = 0LL;
      }
      for ( k = 0; k < 8; ++k )
      {
        for ( m = 0; m < *((_DWORD *)v5 + 30); ++m )
        {
          v8 = 0LL;
          v9 = *((_QWORD *)P + 1);
          v10 = m + ExpMaxSubQueueCount * (k + 8 * *v5);
          if ( (*(_QWORD *)(v9 + 8 * v10) & 1) == 0 )
          {
            v8 = *(_DWORD **)(v9 + 8 * v10);
          }
          if ( v8 )
          {
            if ( v8[1] )
            {
              KeBugCheckEx(0x18Eu, 2uLL, *(_QWORD *)P, (ULONG_PTR)v8, 0LL);
            }
            ExpWorkQueueDestroy((unsigned __int64)v8);
            ExFreePoolWithTag(v8, 0);
          }
        }
      }
    }
    ExFreePoolWithTag(*((PVOID *)P + 1), 0);
  }
  ExFreePoolWithTag(P, 0);
}
