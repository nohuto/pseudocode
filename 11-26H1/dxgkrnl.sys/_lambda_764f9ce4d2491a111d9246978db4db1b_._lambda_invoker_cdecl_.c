/*
 * XREFs of _lambda_764f9ce4d2491a111d9246978db4db1b_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?CheckPendingReleaseVidPnOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_764f9ce4d2491a111d9246978db4db1b_::_lambda_invoker_cdecl_(ADAPTER_DISPLAY **a1)
{
  int v2; // r8d
  _BYTE v4[144]; // [rsp+20h] [rbp-A8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v4, (struct DXGADAPTER *const)a1, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v4, v2 + 2, v2) >= 0 )
  {
    ADAPTER_DISPLAY::CheckPendingReleaseVidPnOwner(a1[404]);
    DmmClearDisplayManagerReferencesForAdapter((const struct DXGADAPTER *)a1);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v4);
  return 0LL;
}
