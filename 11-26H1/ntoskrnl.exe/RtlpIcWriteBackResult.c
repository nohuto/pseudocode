/*
 * XREFs of RtlpIcWriteBackResult
 * Callers:
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateGroup2Instruction
 *     RtlpIcEmulateGroup3Instruction
 *     RtlpIcEmulateGroup5Instruction
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateShiftDouble
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcWriteBackResult(
        __int64 a1,
        __int64 a2,
        volatile void *a3,
        char a4,
        char a5,
        char a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 28) & 0x400) != 0 )
  {
    RtlpIcWriteRegisterValue(a1, a2, (unsigned __int8)*(_DWORD *)(a1 + 28) >> 4, 0, (*(_DWORD *)(a1 + 28) & 8) != 0, a7);
    return 0;
  }
  else
  {
    v7 = 0;
    if ( a6 )
    {
      RtlpIcWriteRegisterValue(
        a1,
        a2,
        (*(unsigned __int8 *)(a1 + 32) >> 3) & 7,
        (*(_BYTE *)(a1 + 25) & 4) != 0,
        (*(_BYTE *)(a1 + 26) & 0x40) != 0,
        a7);
    }
    else
    {
      v9 = a7;
      return (unsigned int)RtlpIcAccessMemory(a2, &v9, a3, a4, a5, *(_BYTE *)(a1 + 1) >> 3, 1);
    }
  }
  return v7;
}
