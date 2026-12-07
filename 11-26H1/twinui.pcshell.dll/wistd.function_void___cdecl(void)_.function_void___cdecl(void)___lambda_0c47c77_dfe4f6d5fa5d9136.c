/*
 * XREFs of wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_0c47c778364085ea81fae706b8ebeb3b__void_
 * Callers:
 *     ?RegisterForCompositionCapabilitiesChange@AcrylicPolicyManager@@AEAAJXZ
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     wistd::__function::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl(void)_::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl(void)_
 */

__int64 __fastcall wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_0c47c778364085ea81fae706b8ebeb3b__void_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rdx

  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 112) = wistd::__function::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl_void__::__func__lambda_0c47c778364085ea81fae706b8ebeb3b__void___cdecl_void__(
                            (_QWORD *)(a1 + 8),
                            a2);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(v3);
  return a1;
}
