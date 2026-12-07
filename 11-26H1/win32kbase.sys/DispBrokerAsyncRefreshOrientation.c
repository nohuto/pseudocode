/*
 * XREFs of ?DispBrokerAsyncRefreshOrientation@@YAJIKW4ORIENTATION_PREFERENCE@@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_875a4a1f2c10e7b2fa0649a176de5115_::_lambda_875a4a1f2c10e7b2fa0649a176de5115_
 *     DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___
 */

__int64 __fastcall DispBrokerAsyncRefreshOrientation(
        __int64 a1,
        __int64 a2,
        enum ORIENTATION_PREFERENCE a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF
  enum ORIENTATION_PREFERENCE v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v9 = a1;
  W32GetUserSessionState(a1, a2);
  v5 = lambda_875a4a1f2c10e7b2fa0649a176de5115_::_lambda_875a4a1f2c10e7b2fa0649a176de5115_(
         v8,
         (__int64)&v9,
         (__int64)&v10,
         (__int64)&v11);
  return DispBroker::DispBrokerClient::AsyncMessageNoAlloc_5__lambda_875a4a1f2c10e7b2fa0649a176de5115___(
           v6,
           a4,
           (_DWORD **)v5);
}
