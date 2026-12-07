/*
 * XREFs of RtlpIcEmulateInstruction
 * Callers:
 *     RtlIcCompleteInstruction
 *     RtlpIcParseInstruction
 * Callees:
 *     RtlpIcEmulateEvexMap4Instruction
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMap1Instruction
 *     RtlpIcFetchInstructionBytes
 *     RtlpIcUpdateKernelCetContext
 */

__int64 __fastcall RtlpIcEmulateInstruction(__int64 a1, __int64 a2)
{
  int InstructionBytes; // r10d
  int v5; // eax
  int v6; // eax
  unsigned __int8 v8; // [rsp+50h] [rbp+20h] BYREF
  char v9; // [rsp+58h] [rbp+28h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF

  v10 = *(unsigned __int8 *)(a1 + 21);
  v8 = 0;
  v9 = 0;
  InstructionBytes = RtlpIcFetchInstructionBytes(a1, &v8, 1, &v10);
  if ( InstructionBytes < 0 )
  {
LABEL_9:
    if ( a2 || InstructionBytes < 0 )
    {
      return (unsigned int)InstructionBytes;
    }
LABEL_11:
    *(_BYTE *)(a1 + 24) = v10;
    return (unsigned int)InstructionBytes;
  }
  if ( *(char *)(a1 + 26) < 0 || (v6 = *(_DWORD *)(a1 + 28) & 7, v6 == 1) )
  {
LABEL_3:
    v5 = RtlpIcEmulateMap1Instruction(a1, a2, v8, &v10, &v9);
    goto LABEL_14;
  }
  if ( v6 == 4 )
  {
    v5 = RtlpIcEmulateEvexMap4Instruction(a1, a2, v8, &v10);
    goto LABEL_14;
  }
  if ( v8 == 15 )
  {
    InstructionBytes = RtlpIcFetchInstructionBytes(a1, &v8, 1, &v10);
    if ( InstructionBytes < 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_3;
  }
  v5 = RtlpIcEmulateMap0Instruction((unsigned __int8 *)a1, a2, v8, &v10, &v9);
LABEL_14:
  InstructionBytes = v5;
  if ( v5 < 0 )
  {
    goto LABEL_9;
  }
  if ( !a2 )
  {
    goto LABEL_11;
  }
  if ( !v9 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) += *(unsigned __int8 *)(a1 + 24);
    RtlpIcUpdateKernelCetContext(a2, 0);
  }
  return (unsigned int)InstructionBytes;
}
