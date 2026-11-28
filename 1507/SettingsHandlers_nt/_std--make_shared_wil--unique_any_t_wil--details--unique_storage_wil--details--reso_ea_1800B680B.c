/*
 * XREFs of _std::make_shared_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HKEY_______ptr64_long_(__cdecl_)(HKEY_______ptr64)_&RegCloseKey_wistd::integral_constant_unsigned___int64_0__HKEY_______ptr64_0_std::nullptr_t________::_1_::dtor$1 @ 0x1800B680B
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ @ 0x1800FE980 (--1-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HKEY_______ptr64_long____cdecl___HKEY_______ptr64___RegCloseKey_wistd::integral_constant_unsigned___int64_0__HKEY_______ptr64_0_std::nullptr_t________::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::~shared_ptr<Concurrency::details::_ExceptionHolder>(*(void **)(a2 + 64));
  }
}
