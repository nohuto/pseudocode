/*
 * XREFs of ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803652B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x180364C38 (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c.c)
 *     _lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_ @ 0x180364D70 (_lambda_547110194625afb30e1346eed892b91c_--_lambda_547110194625afb30e1346eed892b91c_.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::OnDesktopVisibilityChanged(
        PrivacyFlyoutHelper *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  unsigned int v3; // ebx
  __int128 *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 0;
  if ( a3 )
  {
    _InterlockedExchange((volatile __int32 *)this + 22, 1);
  }
  else if ( _InterlockedExchange((volatile __int32 *)this + 22, 0) == 1 )
  {
    v4 = (__int128 *)lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_(
                       (__int64)v8,
                       &v10,
                       (__int64)this - 16);
    v6 = PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___(v5, v4);
    v3 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E3,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v6);
  }
  return v3;
}
