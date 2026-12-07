/*
 * XREFs of RtlGenerateQpcToIncrementConstants
 * Callers:
 *     KeSetTimeAdjustment
 *     KiSetupTimeIncrement
 * Callees:
 *     RtlpComputeFraction
 */

unsigned __int64 __fastcall RtlGenerateQpcToIncrementConstants(int a1, char *a2)
{
  unsigned __int64 result; // rax
  char v4; // cl
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  result = RtlpComputeFraction(0x989680uLL, a1, &v7);
  v4 = v7;
  v5 = result;
  if ( v7 < 0 )
  {
    v6 = result + (unsigned int)(1 << ~v7);
    if ( v6 < v5 )
    {
      v6 = v5;
    }
    result = v6 >> -v7;
    v4 = 0;
  }
  *a2 = v4;
  return result;
}
