/*
 * XREFs of DirectComposition::Memory::Allocate_0
 * Callers:
 *     ?CollectEffectHashes@CApplicationChannel@DirectComposition@@IEAAPEA_KPEAI@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIUDCOMPOSITION_PROPERTY_ID@@PEB_K_K@Z
 *     ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 */

PVOID __fastcall DirectComposition::Memory::Allocate_0(SIZE_T a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __m128i v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a2;
  v8.m128i_i64[0] = (__int64)&v7;
  v3 = a2;
  v7 = 256LL;
  v8.m128i_i64[1] = (__int64)&v9;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___(
           UserSessionState + 73296,
           a1,
           v3,
           &v8);
}
