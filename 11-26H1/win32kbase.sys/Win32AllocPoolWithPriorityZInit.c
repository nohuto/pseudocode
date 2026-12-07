/*
 * XREFs of Win32AllocPoolWithPriorityZInit
 * Callers:
 *     <none>
 * Callees:
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 */

PVOID __fastcall Win32AllocPoolWithPriorityZInit(__int64 a1, SIZE_T a2, unsigned int a3, int a4)
{
  __int64 UserSessionState; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  v8[0] = &v9;
  v10 = a3;
  v8[1] = &v10;
  v9 = a1;
  v8[2] = &v11;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___(
           (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
           a2,
           a3,
           (__int64)v8);
}
