/*
 * XREFs of PspGetNextChildJob
 * Callers:
 *     PspEnumJobsAndProcessesInJobHierarchy
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExInitializeFastOwnerEntry
 *     ExReleaseFastResourceShared
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

_QWORD *__fastcall PspGetNextChildJob(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *v5; // r15
  ULONG_PTR v6; // r12
  _QWORD **v7; // r14
  _QWORD *v8; // rdi
  ULONG_PTR v11[10]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v11, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  ExInitializeFastOwnerEntry((__int64)v11);
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  v6 = a1 + 56;
  ExAcquireFastResourceShared((__int64 *)(a1 + 56), (ULONG_PTR)v11, 1);
  v7 = (_QWORD **)(a1 + 1288);
  if ( a2 )
  {
    v8 = (_QWORD *)a2[159];
  }
  else
  {
    v8 = *v7;
  }
  while ( v8 != v7 )
  {
    if ( ObReferenceObjectSafeWithTag(v8 - 159, 'nEsP') )
    {
      v5 = v8 - 159;
      break;
    }
    v8 = (_QWORD *)*v8;
  }
  ExReleaseFastResourceShared(v6, (ULONG_PTR)v11);
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'nEsP');
  }
  return v5;
}
