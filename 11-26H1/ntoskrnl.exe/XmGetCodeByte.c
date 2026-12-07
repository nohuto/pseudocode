/*
 * XREFs of XmGetCodeByte
 * Callers:
 *     XmAccumImmediate
 *     XmEmulateStream
 *     XmEvaluateAddressSpecifier
 *     XmEvaluateIndexSpecifier
 *     XmGetImmediateSourceValue
 *     XmGroup2ByByte
 *     XmGroup8BitOffset
 *     XmImmediateEnter
 *     XmMoveRegImmediate
 *     XmPortImmediate
 *     XmShiftDouble
 *     XmShortJump
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 */

char __fastcall XmGetCodeByte(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 > *(unsigned __int16 *)(a1 + 70) )
  {
    longjmp((_JBTYPE *)(a1 + 160), 14);
  }
  ++*(_WORD *)(a1 + 20);
  return *(_BYTE *)x86BiosTranslateAddress(*(_WORD *)(a1 + 58), v1);
}
