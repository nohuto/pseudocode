/*
 * XREFs of _lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_ @ 0x180364D70
 * Callers:
 *     ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803652B0 (-OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1803B3910 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a3;
  return result;
}
