/*
 * XREFs of RtlpIcFetchInstructionBytes
 * Callers:
 *     RtlpIcDecodeModRm
 *     RtlpIcEmulateInstruction
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMov
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcParseInstructionPrefix
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpIcFetchInstructionBytes(__int64 a1, _BYTE *a2, int a3, _DWORD *a4)
{
  __int64 v4; // r10
  char *i; // rcx
  char v7; // al

  v4 = (unsigned int)*a4;
  if ( (int)v4 + a3 > (unsigned int)*(unsigned __int8 *)(a1 + 5) )
  {
    return 3221225990LL;
  }
  *a4 = v4 + a3;
  for ( i = (char *)(v4 + a1 + 6); a3; --a3 )
  {
    v7 = *i++;
    *a2++ = v7;
  }
  return 0LL;
}
