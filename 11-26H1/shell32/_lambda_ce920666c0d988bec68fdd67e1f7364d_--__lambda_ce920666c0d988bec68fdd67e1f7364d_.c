/*
 * XREFs of _lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_ @ 0x1804B6304
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x1804B641C (CSafeElementProxy--InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___--_InvokeHelper__lamb.c)
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1804BA9E0 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_ce920666c0d988bec68fdd67e1f7364d_::__lambda_ce920666c0d988bec68fdd67e1f7364d_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 96));
}
