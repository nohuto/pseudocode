/*
 * XREFs of RtlpIcUpdateKernelCetContext
 * Callers:
 *     RtlpIcEmulateInstruction
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpIcUpdateKernelCetContext(__int64 a1, char a2)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r8
  __int16 v5; // cx

  v2 = *(_QWORD *)(a1 + 8);
  result = *(_DWORD *)(v2 + 48) & 0x100080;
  if ( (_DWORD)result == 1048704 )
  {
    v4 = *(int *)(v2 + 1256);
    v5 = *(_WORD *)(v4 + v2 + 1250);
    *(_QWORD *)(v4 + v2 + 1240) = *(_QWORD *)(v2 + 248);
    result = 65534LL;
    *(_WORD *)(v4 + v2 + 1250) = (a2 != 0 ? 2 : 0) | v5 & 0xFFFC;
  }
  return result;
}
