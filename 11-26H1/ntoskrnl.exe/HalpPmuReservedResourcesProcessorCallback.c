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

__int64 __fastcall HalpPmuReservedResourcesProcessorCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int ProcessorNumberFromIndex; // ebx
  int v9; // esi
  __int64 v12; // r11
  unsigned __int8 CurrentIrql; // di
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r14
  unsigned __int16 *v18[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+42h] [rbp-1Eh]
  __int16 v21; // [rsp+46h] [rbp-1Ah]
  _QWORD v22[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h]
  ULONG ProcIndex; // [rsp+A0h] [rbp+40h] BYREF
  int v25; // [rsp+A8h] [rbp+48h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+B0h] [rbp+50h] BYREF

  v22[0] = a2;
  v20 = 0;
  ProcessorNumberFromIndex = 0;
  v21 = 0;
  v9 = 0;
  ProcIndex = 0;
  ProcNumber = 0;
  v23 = 0LL;
  v12 = a1;
  v22[1] = a3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v18[1] = *(unsigned __int16 **)(v12 + 8);
  v25 = 0;
  v19 = 0;
  v18[0] = (unsigned __int16 *)v12;
  while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v18) )
  {
    v14 = ProcIndex;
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
      v15 = 10LL * ProcIndex;
      *(_WORD *)(a4 + 8 * v15 + 50) = 0;
      v16 = a4 + 80 * v14;
      *(_QWORD *)(a4 + 8 * v15 + 104) = 0LL;
      *(_QWORD *)(a4 + 8 * v15 + 72) = HalpPmuProcessorCallbackDpcRoutine;
      *(_QWORD *)(a4 + 8 * v15 + 80) = v22;
      *(_QWORD *)(a4 + 8 * v15 + 64) = 0LL;
      *(_BYTE *)(a4 + 8 * v15 + 49) = 3;
      *(_BYTE *)(v16 + 48) = 19;
      ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(v14, &ProcNumber);
      if ( ProcessorNumberFromIndex < 0 )
      {
        break;
      }
      KeSetTargetProcessorDpcEx((PKDPC)(v16 + 48), &ProcNumber);
      ++v9;
      KiInsertQueueDpc(v16 + 48, (__int64)&v25, 0LL, 0LL, 0);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  while ( v25 != v9 )
  {
    _mm_pause();
  }
  if ( ProcessorNumberFromIndex >= 0 && (int)v23 < 0 )
  {
    return (unsigned int)v23;
  }
  return (unsigned int)ProcessorNumberFromIndex;
}
