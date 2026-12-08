/*
 * XREFs of _lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_
 * Callers:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ
 *     ?OnDesktopVisibilityChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveMonitor@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_547110194625afb30e1346eed892b91c_::_lambda_547110194625afb30e1346eed892b91c_(
        IID *a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  a1->Data1 = *a2;
  result = (__int64)a1;
  *(_QWORD *)a1->Data4 = a3;
  return result;
}
