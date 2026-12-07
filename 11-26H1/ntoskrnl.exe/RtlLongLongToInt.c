/*
 * XREFs of ?RtlLongLongToInt@@YAJ_JPEAH@Z
 * Callers:
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 *     I_MinAsn1MultiplyAndDivide
 *     I_MinAsn1ScanFrac
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlLongLongToInt(__int64 a1, int *a2)
{
  unsigned __int64 v2; // rax

  v2 = a1 + 0x80000000LL;
  if ( (unsigned __int64)(a1 + 0x80000000LL) > 0xFFFFFFFF )
  {
    LODWORD(a1) = -1;
  }
  *a2 = a1;
  return v2 > 0xFFFFFFFF ? 0xC0000095 : 0;
}
