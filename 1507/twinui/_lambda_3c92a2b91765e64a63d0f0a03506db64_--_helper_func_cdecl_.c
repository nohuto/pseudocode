/*
 * XREFs of _lambda_3c92a2b91765e64a63d0f0a03506db64_::_helper_func_cdecl_ @ 0x1801F91D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801FD040 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 */

void __fastcall lambda_3c92a2b91765e64a63d0f0a03506db64_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        CBackStackMusicPlayActivationInfo *a2,
        PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CBackStackMusicPlayActivationInfo::_ReportTimeout(a2);
    CoUninitialize();
  }
}
