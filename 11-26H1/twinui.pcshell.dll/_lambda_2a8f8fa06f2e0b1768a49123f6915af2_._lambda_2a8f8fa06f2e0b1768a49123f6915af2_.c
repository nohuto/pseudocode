/*
 * XREFs of _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::_lambda_2a8f8fa06f2e0b1768a49123f6915af2_
 * Callers:
 *     ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 */

_QWORD *__fastcall lambda_2a8f8fa06f2e0b1768a49123f6915af2_::_lambda_2a8f8fa06f2e0b1768a49123f6915af2_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // r9
  __int64 v8; // rax

  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(a1, a2);
  v5[2] = v6;
  v8 = *v7;
  *v7 = 0LL;
  v5[3] = v8;
  v5[4] = a5;
  return v5;
}
