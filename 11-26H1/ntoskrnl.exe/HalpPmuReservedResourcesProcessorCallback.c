/*
 * XREFs of HalpPmuReservedResourcesProcessorCallback
 * Callers:
 *     EmonAllocateResources
 *     EmonReleaseProfileResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeEnumerateNextProcessor
 *     KeGetProcessorNumberFromIndex
 *     KeSetTargetProcessorDpcEx
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpPmuReservedResourcesProcessorCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int ProcessorNumberFromIndex; // ebx
  int v5; // esi
  __int64 v8; // r11
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r14
  unsigned __int16 *v14[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+42h] [rbp-1Eh]
  __int16 v17; // [rsp+46h] [rbp-1Ah]
  _QWORD v18[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h]
  ULONG ProcIndex; // [rsp+A0h] [rbp+40h] BYREF
  int v21; // [rsp+A8h] [rbp+48h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+B0h] [rbp+50h] BYREF

  v18[0] = a2;
  v16 = 0;
  ProcessorNumberFromIndex = 0;
  v17 = 0;
  v5 = 0;
  ProcIndex = 0;
  ProcNumber = 0;
  v19 = 0LL;
  v8 = a1;
  v18[1] = a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v14[1] = *(unsigned __int16 **)(v8 + 8);
  v21 = 0;
  v15 = 0;
  v14[0] = (unsigned __int16 *)v8;
  while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v14) )
  {
    v10 = ProcIndex;
    if ( ProcIndex == KeGetPcr()->Prcb.Number )
    {
      ProcessorNumberFromIndex = guard_dispatch_icall_no_overrides(a3);
      if ( ProcessorNumberFromIndex < 0 )
      {
        break;
      }
    }
    else
    {
      v11 = 10LL * ProcIndex;
      *(_WORD *)(a4 + 8 * v11 + 50) = 0;
      v12 = a4 + 80 * v10;
      *(_QWORD *)(a4 + 8 * v11 + 104) = 0LL;
      *(_QWORD *)(a4 + 8 * v11 + 72) = HalpPmuProcessorCallbackDpcRoutine;
      *(_QWORD *)(a4 + 8 * v11 + 80) = v18;
      *(_QWORD *)(a4 + 8 * v11 + 64) = 0LL;
      *(_BYTE *)(a4 + 8 * v11 + 49) = 3;
      *(_BYTE *)(v12 + 48) = 19;
      ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(v10, &ProcNumber);
      if ( ProcessorNumberFromIndex < 0 )
      {
        break;
      }
      KeSetTargetProcessorDpcEx((PKDPC)(v12 + 48), &ProcNumber);
      ++v5;
      KiInsertQueueDpc(v12 + 48, (__int64)&v21, 0LL, 0LL, 0);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  while ( v21 != v5 )
  {
    _mm_pause();
  }
  if ( ProcessorNumberFromIndex >= 0 && (int)v19 < 0 )
  {
    return (unsigned int)v19;
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
