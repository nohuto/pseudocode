/*
 * XREFs of ??$RtlpUnwindWodV3PushMachineFrame@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_KPEAU_CONTEXT_FOR_STACKWALK@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v8; // r11
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  _QWORD *v12; // [rsp+38h] [rbp-40h]

  v12 = a2 + 1;
  v8 = a2[1];
  v9 = (_QWORD *)(v8 + 8 * ((*(_BYTE *)(a4 + 1) & 1) + 3LL));
  v10 = (_QWORD *)(v8 + 8);
  if ( (*(_BYTE *)(a4 + 1) & 1) == 0 )
  {
    v10 = (_QWORD *)a2[1];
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
  *a2 = *v10;
  *v12 = *v9;
  *a5 = 1;
  return 0LL;
}
