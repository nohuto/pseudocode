/*
 * XREFs of RtlpIcEmulateEvexMap4Instruction
 * Callers:
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulatePush2Pop2
 */

__int64 __fastcall RtlpIcEmulateEvexMap4Instruction(__int64 a1, __int64 a2, unsigned __int8 a3, int *a4)
{
  int v6; // eax
  char v9; // r9
  __int64 result; // rax
  int v11; // r14d
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(_DWORD *)(a1 + 28) & 0x300;
  v12 = 0;
  if ( v6 == 768 )
  {
    v9 = 0;
    return RtlpIcEmulateCcmpCtest(a1, a2, a3, v9, a4);
  }
  if ( v6 == 512 )
  {
    v9 = 1;
    return RtlpIcEmulateCcmpCtest(a1, a2, a3, v9, a4);
  }
  if ( a3 == 0xFF || a3 == 0x8F )
  {
    v11 = *a4;
    result = RtlpIcEmulatePush2Pop2(a1, a2, a3, a4);
    if ( (_DWORD)result != -1073741637 )
    {
      return result;
    }
    *a4 = v11;
  }
  return RtlpIcEmulateMap0Instruction((unsigned __int8 *)a1, a2, a3, a4, &v12);
}
