/*
 * XREFs of XmGetOffsetAddress
 * Callers:
 *     XmBoundOp
 *     XmGeneralBitOffset
 *     XmGroup45General
 *     XmGroup8BitOffset
 *     XmLoadSegment
 *     XmSegmentOffset
 *     XmXlatOpcode
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 */

int *__fastcall XmGetOffsetAddress(__int64 a1, unsigned int a2)
{
  __int64 v2; // r10
  unsigned int v3; // r9d

  v2 = *(unsigned int *)(a1 + 116);
  v3 = *(unsigned __int16 *)(a1 + 2 * v2 + 68);
  if ( a2 > v3 || a2 + *(_DWORD *)(a1 + 120) > v3 )
  {
    longjmp((_JBTYPE *)(a1 + 160), 14);
  }
  return x86BiosTranslateAddress(*(_WORD *)(a1 + 2 * v2 + 56), a2);
}
