/*
 * XREFs of ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 * Callers:
 *     Win32UAFMAllocPoolWithQuota
 *     Win32UAFMAllocPoolWithQuotaZInit
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(
        NSInstrumentation::CLeakTrackingAllocator *this,
        __int64 a2,
        SIZE_T a3,
        unsigned int a4)
{
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = a4;
  v6 = a2;
  v5.m128i_i64[0] = (__int64)&v6;
  v5.m128i_i64[1] = (__int64)&v7;
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___(
           (__int64)this,
           a3,
           a4,
           &v5);
}
