/*
 * XREFs of ??$RtlpUnwindShadowStackForMachineFrame@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@PEBTUNWIND_OPERATION_V3@@@Z
 * Callers:
 *     ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindWodV3PushMachineFrame@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEBTUNWIND_OPERATION_V3@@PEAE@Z
 * Callees:
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     RtlpIsExtraShadowStackMachineFrameReturnAddress
 */

void __fastcall RtlpUnwindShadowStackForMachineFrame<_CONTEXT *>(__int64 a1, __int64 a2)
{
  char IsExtraShadowStackMachineFrameReturnAddress; // al
  _DWORD *v3; // r9

  if ( (*(_DWORD *)(a1 + 48) & 0x100080) == 0x100080 && (!a2 || (*(_BYTE *)(a2 + 1) & 6) != 2) )
  {
    IsExtraShadowStackMachineFrameReturnAddress = RtlpIsExtraShadowStackMachineFrameReturnAddress(**(__int64 (__fastcall ***)())(*(int *)(a1 + 1256) + a1 + 1232));
    RtlpVirtualPopShadowStack<_CONTEXT *>(v3, 0, (IsExtraShadowStackMachineFrameReturnAddress != 0) + 3);
  }
}
