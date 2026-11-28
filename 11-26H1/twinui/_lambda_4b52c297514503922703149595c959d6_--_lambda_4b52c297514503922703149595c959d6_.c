/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::_lambda_4b52c297514503922703149595c959d6_ @ 0x1802E23A0
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1802E3730 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4b52c297514503922703149595c959d6_::_lambda_4b52c297514503922703149595c959d6_(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6)
{
  __int64 *v8; // rcx

  *(_QWORD *)a1 = a2;
  v8 = (__int64 *)(a1 + 8);
  *v8 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  return a1;
}
