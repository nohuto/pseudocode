/*
 * XREFs of MiCaptureRetpolineImportInfo
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     ExAllocatePoolMm
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiIsRetpolineEnabled
 *     MmGetCurrentProcessorColor
 *     RtlCaptureRetpolineImportRvas
 */

__int64 __fastcall MiCaptureRetpolineImportInfo(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  PVOID PoolMm; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  __int64 result; // rax
  __int64 v10; // rcx
  int CurrentProcessorColor; // eax
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  PoolMm = 0LL;
  v5 = *(_QWORD *)(a2 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v12 = 0;
  v6 = *(_QWORD *)(v5 + 32);
  v8 = (unsigned __int64)MiIsTargetFullyRetpolined & -(__int64)MiIsRetpolineEnabled();
  result = RtlCaptureRetpolineImportRvas(
             *(void **)(v7 + 48),
             *(_QWORD *)(v7 + 48),
             *(unsigned int *)(a1 + 64),
             v8,
             0LL,
             (int *)&v12);
  if ( (int)result >= 0 )
  {
    goto LABEL_6;
  }
  if ( (_DWORD)result != -1073741789 )
  {
    return result;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
  PoolMm = ExAllocatePoolMm(256LL, v12, 1767009613LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225495LL;
  }
  result = RtlCaptureRetpolineImportRvas(
             *(void **)(a1 + 48),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 64),
             v8,
             (__int64)PoolMm,
             (int *)&v12);
  if ( (int)result >= 0 )
  {
LABEL_6:
    MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v6);
    *(_QWORD *)(*(_QWORD *)(v6 + 88) + 16LL) = PoolMm;
    MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v6);
    return 0LL;
  }
  return result;
}
