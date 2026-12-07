/*
 * XREFs of MiTrimAllSystemPagableMemory
 * Callers:
 *     MmShutdownSystem
 *     MmTrimAllSystemPagableMemory
 *     MmVerifierTrimMemory
 * Callees:
 *     KiCheckForKernelApcDelivery
 *     MiEmptyThisWorkingSet
 *     MiGetAnyMultiplexedVm
 *     MiPurgePartitionStandby
 */

__int64 __fastcall MiTrimAllSystemPagableMemory(int a1)
{
  unsigned int v1; // ebx
  int i; // r8d
  char *AnyMultiplexedVm; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v9; // ebp
  int v10; // esi
  unsigned int v11; // r14d
  char *v12; // r15

  v1 = 0;
  for ( i = 0; i <= 3; i = v5 + 1 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(i);
    if ( *(_DWORD *)(v6 + 4 * v5 + 39720) != *((_DWORD *)AnyMultiplexedVm + 1) )
    {
      v1 |= 1 << v5;
    }
  }
  if ( !v1 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  --CurrentThread->SpecialApcDisable;
  if ( _InterlockedIncrement(&dword_140E36444) == 1 )
  {
    _InterlockedExchange64(&qword_140E36478, (__int64)KeGetCurrentThread());
    v9 = 1;
    v10 = 0;
    do
    {
      v11 = v1;
      if ( (v1 & 1) != 0 )
      {
        v12 = MiGetAnyMultiplexedVm(v10);
        if ( (unsigned int)MiEmptyThisWorkingSet((__int64)v12) )
        {
          *(&MiState + v10 + 9930) = *((_DWORD *)v12 + 1);
        }
      }
      v1 >>= 1;
      ++v10;
    }
    while ( v11 >= 2 );
    if ( a1 )
    {
      MiPurgePartitionStandby((__int64)&MiSystemPartition, 8, 0LL, 0);
    }
    _InterlockedExchange64(&qword_140E36478, 0LL);
  }
  _InterlockedDecrement(&dword_140E36444);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v9;
}
