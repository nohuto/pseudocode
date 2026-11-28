/*
 * XREFs of _lambda_91722038c1d937324d86ead378be080d_::_helper_func_cdecl_ @ 0x18020A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x1802149E8 (-ReleaseSearcher@CUpdateSearcher@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_91722038c1d937324d86ead378be080d_::_helper_func_cdecl_(CUpdateSearcher *this)
{
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    CUpdateSearcher::ReleaseSearcher(this);
    CoUninitialize();
  }
  return 0LL;
}
