/*
 * XREFs of RtlpComputeFraction
 * Callers:
 *     KiInitializeProcessorCycleAccumulation
 *     KiSetupTimeIncrement
 *     RtlGenerateQpcToIncrementConstants
 * Callees:
 *     RtlpCountLeadingZeroes64
 */

unsigned __int64 __fastcall RtlpComputeFraction(unsigned __int64 a1, int a2, _BYTE *a3)
{
  unsigned __int64 result; // rax
  char v4; // bl
  __int64 v5; // r8
  unsigned __int64 v6; // r9
  char v7; // di
  _BYTE *v8; // r11
  __int64 v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8

  *a3 = 0;
  if ( !a1 && a2 )
  {
    return 0LL;
  }
  v4 = RtlpCountLeadingZeroes64(a1);
  v7 = RtlpCountLeadingZeroes64((v5 << v4) / v6);
  v12 = (v10 << v7) % v11;
  v13 = (v9 << v7) + (v10 << v7) / v11;
  if ( 2 * v12 > v11 && v13 + 1 >= v13 )
  {
    ++v13;
  }
  result = v13;
  *v8 = 64 - v4 - v7;
  return result;
}
