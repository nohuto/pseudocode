/*
 * XREFs of ??$LogonUITermination@AEB_KAEA_N@WinlogonCoreProvider@@SAXAEB_KAEA_N@Z @ 0x1400A73A0
 * Callers:
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400301F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z @ 0x1400A7DC8 (-get@-$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z.c)
 */

char __fastcall WinlogonCoreProvider::LogonUITermination<unsigned __int64 const &,bool &>(__int64 *a1, char *a2)
{
  __int64 v4; // rax
  __int64 v5; // r10
  char v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  char *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  __int64 *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  v4 = wil::details::static_lazy<WinlogonCoreProvider>::get(
         a1,
         _lambda_51cfe6517bd820bd755d010830599ed9_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v4 + 8) > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn(*(_QWORD *)(v4 + 8), 0x400000000000LL);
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
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v5,
                     (unsigned __int8 *)dword_1400CBF9C,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return v4;
}
