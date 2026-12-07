/*
 * XREFs of _lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter
 *     IsStartedIndirectDisplayDevice
 */

__int64 __fastcall lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_(
        struct DXGADAPTER *a1,
        unsigned int *a2)
{
  if ( IsStartedIndirectDisplayDevice(a1) )
  {
    return DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter(a2, a1);
  }
  else
  {
    return 0LL;
  }
}
