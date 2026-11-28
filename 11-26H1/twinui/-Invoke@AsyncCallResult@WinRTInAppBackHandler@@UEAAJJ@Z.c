/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x180318BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x18031837C (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 *     ??0_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@QEAA@PEAVAsyncCallResult@WinRTInAppBackHandler@@AEBW4InAppBackResponse@@@Z @ 0x180318464 (--0_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@QEAA@PEAVAsyncCallResult@WinRTInAppBackHandler@@AE.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::Invoke(WinRTInAppBackHandler::AsyncCallResult *this, int a2)
{
  __int128 *v2; // rax
  __int64 v3; // r9
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 == -2147467263 )
    v6 = 1;
  else
    v6 = a2 != 0 ? 2 : 0;
  v2 = (__int128 *)_lambda_687bf46ea48d8f11418f7934e6d9a53d_::_lambda_687bf46ea48d8f11418f7934e6d9a53d_(
                     (_lambda_687bf46ea48d8f11418f7934e6d9a53d_ *)v5,
                     (WinRTInAppBackHandler::AsyncCallResult *)((char *)this - 32),
                     (const enum InAppBackResponse *)&v6);
  return CreationThreadDispatcher::RunSync<_lambda_687bf46ea48d8f11418f7934e6d9a53d_>(v3, v2);
}
