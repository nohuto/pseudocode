/*
 * XREFs of _lambda_d75cba1dc683f9779f366c8a2c2aa84c_::_helper_func_cdecl_ @ 0x18046A430
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18046A728 (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 */

void __fastcall lambda_d75cba1dc683f9779f366c8a2c2aa84c_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CRunningShareUI::_ShowToast(*(_QWORD *)a2, a2[2]);
    CoUninitialize();
  }
}
