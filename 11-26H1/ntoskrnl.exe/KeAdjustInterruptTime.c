/*
 * XREFs of KeAdjustInterruptTime
 * Callers:
 *     InitBootProcessor
 *     KiSetSystemTimeDpc
 *     xHalTscSynchronization
 * Callees:
 *     __security_check_cookie
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 */

char __fastcall KeAdjustInterruptTime(__int64 a1, __int8 a2)
{
  char result; // al
  __m256i Context; // [rsp+20h] [rbp-38h] BYREF

  result = 0;
  memset(&Context, 0, 29);
  if ( a1 >= 0 )
  {
    Context.m256i_i32[1] = KeGetCurrentPrcb()->Number;
    Context.m256i_i64[3] = KeQueryActiveProcessorCountEx(0xFFFFu) | 0x100000000LL;
    Context.m256i_i64[1] = a1;
    Context.m256i_i8[0] = a2;
    KeIpiGenericCall(KiCalibrateTimeAdjustment, (ULONG_PTR)&Context);
    return 1;
  }
  return result;
}
