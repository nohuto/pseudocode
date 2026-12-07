/*
 * XREFs of PspGetCpuAndMemoryPartitionFromJobList
 * Callers:
 *     PspGetCpuAndMemoryPartitionContext
 * Callees:
 *     ExAcquireFastResourceExclusive
 *     ExReleaseFastResourceExclusive
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PspGetCpuAndMemoryPartitionFromJobList(__int64 a1, unsigned __int64 a2, _QWORD *a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  void *v5; // rbp
  void *v6; // rsi
  int v9; // ebx
  unsigned __int64 v10; // r15
  __int64 v12; // r14
  void *v13; // rax
  void *v14; // rax
  bool v15; // zf
  __int64 v17; // [rsp+60h] [rbp+8h]
  struct _KTHREAD *v18; // [rsp+70h] [rbp+18h]

  v17 = a1;
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v18 = CurrentThread;
  v6 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v9 = 0;
  v10 = 0LL;
  if ( a2 )
  {
    do
    {
      v12 = *(_QWORD *)(a1 + 8 * v10);
      ExAcquireFastResourceExclusive(v12 + 56, 0LL, 1);
      if ( a3 )
      {
        v13 = *(void **)(v12 + 1792);
        if ( v13 == (void *)-1LL )
        {
          v9 = -1073740682;
        }
        else if ( v5 )
        {
          if ( v13 && v13 != v5 )
          {
            v9 = -1073741637;
          }
        }
        else if ( v13 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)(v12 + 1792), 'rCsP');
          v5 = *(void **)(v12 + 1792);
        }
      }
      if ( a4 )
      {
        v14 = *(void **)(v12 + 1832);
        if ( v6 )
        {
          if ( v14 && v14 != v6 )
          {
            v9 = -1073741637;
          }
        }
        else if ( v14 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)(v12 + 1832), 'rCsP');
          v6 = *(void **)(v12 + 1832);
        }
      }
      ExReleaseFastResourceExclusive(v12 + 56);
      if ( v9 < 0 )
      {
        break;
      }
      a1 = v17;
      ++v10;
    }
    while ( v10 < a2 );
    CurrentThread = v18;
  }
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    v9 = -1073741749;
  }
  else if ( v9 >= 0 )
  {
    goto LABEL_29;
  }
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'rCsP');
    v5 = 0LL;
  }
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'rCsP');
    v6 = 0LL;
  }
LABEL_29:
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( a3 )
  {
    *a3 = v5;
  }
  if ( a4 )
  {
    *a4 = v6;
  }
  return (unsigned int)v9;
}
