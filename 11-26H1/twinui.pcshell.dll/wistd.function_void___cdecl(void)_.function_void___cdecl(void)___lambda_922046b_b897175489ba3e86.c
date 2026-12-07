/*
 * XREFs of wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_922046bfd222bb6de2dac037a40c379e__void_
 * Callers:
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_
 */

__int64 __fastcall wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_922046bfd222bb6de2dac037a40c379e__void_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // r9

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__(
                            (_QWORD *)(a1 + 8),
                            a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v3 + 8));
  return a1;
}
