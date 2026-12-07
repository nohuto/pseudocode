/*
 * XREFs of ??$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     ?get@?$static_lazy@VEdgeUiTaskbarAccessLoggingProvider@@@details@wil@@QEAAPEAVEdgeUiTaskbarAccessLoggingProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall EdgeUiTaskbarAccessTelemetry::EdgeUiInvokedWithActiveCSource<bool &>(char *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  char *v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+68h] [rbp-30h]
  __int64 *v11; // [rsp+70h] [rbp-28h]
  __int64 v12; // [rsp+78h] [rbp-20h]

  v2 = wil::details::static_lazy<EdgeUiTaskbarAccessLoggingProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_ef519fd3482dad50011b09fbc82651c7_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v6 = *a1;
      v7 = 0x2000000LL;
      v11 = &v7;
      v12 = 8LL;
      v9 = &v6;
      v10 = 1LL;
      LOBYTE(v2) = tlgWriteTransfer_EventWriteTransfer(v4, byte_18046EE45, 0LL, 0LL, 4u, &v8);
    }
  }
  return (char)v2;
}
