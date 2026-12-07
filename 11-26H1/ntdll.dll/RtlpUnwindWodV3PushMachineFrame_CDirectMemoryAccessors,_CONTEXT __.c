/*
 * XREFs of ??$RtlpUnwindWodV3PushMachineFrame@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 * Callers:
 *     ??$RtlpUnwindSingleWodV3@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@0PEAE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpUnwindWodV3PushMachineFrame<CDirectMemoryAccessors,_CONTEXT *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // r10
  bool v8; // zf
  _QWORD *v9; // r9
  _QWORD *v10; // rdx

  v6 = (_QWORD *)(a2 + 152);
  v7 = *(_QWORD **)(a2 + 152);
  v8 = (*(_BYTE *)(a4 + 1) & 1) == 0;
  v9 = &v7[(*(_BYTE *)(a4 + 1) & 1) + 3];
  v10 = v7 + 1;
  if ( v8 )
  {
    v10 = v7;
  }
  if ( *(_QWORD *)a3 && ((unsigned __int64)v10 < **(_QWORD **)a3 || (unsigned __int64)v10 > **(_QWORD **)(a3 + 8) - 8LL)
    || *(_QWORD *)a3 && ((unsigned __int64)v9 < **(_QWORD **)a3 || (unsigned __int64)v9 > **(_QWORD **)(a3 + 8) - 8LL) )
  {
    return 3221225512LL;
  }
  *(_QWORD *)(a2 + 248) = *v10;
  *v6 = *v9;
  *a5 = 1;
  return 0LL;
}
