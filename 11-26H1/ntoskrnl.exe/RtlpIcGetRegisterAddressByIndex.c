/*
 * XREFs of RtlpIcGetRegisterAddressByIndex
 * Callers:
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcEmulateAccumulatorImmediate
 *     RtlpIcEmulateBitTest
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateDiv
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateIdiv
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateMov
 *     RtlpIcEmulateMovModRm
 *     RtlpIcEmulateMul
 *     RtlpIcEmulatePush2Pop2
 *     RtlpIcEmulateRegisterPushPop
 *     RtlpIcEmulateShiftDouble
 *     RtlpIcEmulateTestModRm
 *     RtlpIcEmulateXchgModRm
 *     RtlpIcWriteRegisterValue
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpIcGetRegisterAddressByIndex(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5, char a6)
{
  unsigned int v6; // r10d
  unsigned int v7; // eax
  char v8; // r8
  __int64 v10; // rcx
  __int64 v11; // rax

  v6 = a3 + 8;
  if ( !a4 )
  {
    v6 = a3;
  }
  v7 = v6 + 16;
  if ( !a5 )
  {
    v7 = v6;
  }
  v8 = v7;
  if ( v7 >= 0x10 )
  {
    return *(_QWORD *)(a2 + 24) + 8LL * (v7 - 16);
  }
  if ( !a6
    || *(_BYTE *)(a1 + 25)
    || *(_BYTE *)(a1 + 26)
    || (*(_DWORD *)(a1 + 28) & 0x10000) != 0
    || *(_BYTE *)(a1 + 1) != 8 )
  {
    return *(_QWORD *)(a2 + 8) + 8LL * v7 + 120;
  }
  v10 = *(_QWORD *)(a2 + 8);
  v11 = v7 & 3;
  if ( (v8 & 4) != 0 )
  {
    return v10 + 8 * v11 + 121;
  }
  else
  {
    return v10 + 8 * (v11 + 15);
  }
}
