/*
 * XREFs of ??$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z
 * Callers:
 *     WluiiShutdownImpl
 * Callees:
 *     ?get@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

char __fastcall WinlogonCoreProvider::LogonUITermination<unsigned __int64 const &,bool &>(__int64 *a1, char *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r10
  char v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  char *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  __int64 *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  v4 = wil::details::static_lazy<WinlogonCoreProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_51cfe6517bd820bd755d010830599ed9_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn(v4[1], 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v9 = *a1;
      v8 = 0x1000000LL;
      v15 = &v8;
      v13 = &v7;
      v11 = &v9;
      v16 = 8LL;
      v14 = 1LL;
      v12 = 8LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(v5, (unsigned __int8 *)dword_1400CBF9C, 0LL, 0LL, 5u, &v10);
    }
  }
  return (char)v4;
}
