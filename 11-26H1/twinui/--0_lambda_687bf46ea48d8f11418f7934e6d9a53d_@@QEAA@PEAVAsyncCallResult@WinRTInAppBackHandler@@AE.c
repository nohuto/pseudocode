/*
 * XREFs of ??0_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@QEAA@PEAVAsyncCallResult@WinRTInAppBackHandler@@AEBW4InAppBackResponse@@@Z @ 0x180318464
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x180318BB0 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 * Callees:
 *     <none>
 */

_lambda_687bf46ea48d8f11418f7934e6d9a53d_ *__fastcall _lambda_687bf46ea48d8f11418f7934e6d9a53d_::_lambda_687bf46ea48d8f11418f7934e6d9a53d_(
        _lambda_687bf46ea48d8f11418f7934e6d9a53d_ *this,
        struct WinRTInAppBackHandler::AsyncCallResult *a2,
        const enum InAppBackResponse *a3)
{
  _lambda_687bf46ea48d8f11418f7934e6d9a53d_ *result; // rax

  *((_DWORD *)this + 2) = *(_DWORD *)a3;
  result = this;
  *(_QWORD *)this = a2;
  return result;
}
