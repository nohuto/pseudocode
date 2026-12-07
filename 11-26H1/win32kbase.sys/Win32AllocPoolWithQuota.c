/*
 * XREFs of Win32AllocPoolWithQuota
 * Callers:
 *     <none>
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 */

PVOID __fastcall Win32AllocPoolWithQuota(SIZE_T a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 UserSessionState; // rax
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  v7.m128i_i64[0] = (__int64)&v9;
  v3 = a2;
  v9 = 256LL;
  v7.m128i_i64[1] = (__int64)&v8;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___(
           UserSessionState + 73296,
           a1,
           v3,
           &v7);
}
