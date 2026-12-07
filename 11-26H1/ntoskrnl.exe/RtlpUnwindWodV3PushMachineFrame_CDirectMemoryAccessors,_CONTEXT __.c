/*
 * XREFs of ??$RtlpUnwindWodV3PushMachineFrame@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ??$RtlpUnwindShadowStackForMachineFrame@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@PEBTUNWIND_OPERATION_V3@@@Z
 *     ProbeForRead
 */

__int64 __fastcall RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v8; // r11
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  _QWORD *v12; // [rsp+40h] [rbp-48h]

  v12 = (_QWORD *)(a2 + 152);
  v8 = *(_QWORD *)(a2 + 152);
  v9 = (_QWORD *)(v8 + 8 * ((*(_BYTE *)(a4 + 1) & 1) + 3LL));
  v10 = (_QWORD *)(v8 + 8);
  if ( (*(_BYTE *)(a4 + 1) & 1) == 0 )
  {
    v10 = *(_QWORD **)(a2 + 152);
  }
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v10, 1uLL, 4u);
  }
  if ( *(_QWORD *)a3 && ((unsigned __int64)v10 < **(_QWORD **)a3 || (unsigned __int64)v10 > **(_QWORD **)(a3 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  if ( a1 < 0x7FFFFFFF0000LL )
  {
    ProbeForRead(v9, 1uLL, 4u);
  }
  if ( *(_QWORD *)a3 && ((unsigned __int64)v9 < **(_QWORD **)a3 || (unsigned __int64)v9 > **(_QWORD **)(a3 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  *(_QWORD *)(a2 + 248) = *v10;
  *v12 = *v9;
  *a5 = 1;
  RtlpUnwindShadowStackForMachineFrame<_CONTEXT *>(a2, a4);
  return 0LL;
}
