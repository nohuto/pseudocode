/*
 * XREFs of ??$AsyncRenameCompleted@J_N@AsyncRenameTelemetry@@SAX$$QEAJ$$QEA_N@Z @ 0x180498660
 * Callers:
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180498A34 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall AsyncRenameTelemetry::AsyncRenameCompleted<long,bool>(int *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  char v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+34h] [rbp-15h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  __int64 *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  v4 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v8 = *a1;
      v15 = &v9;
      v13 = &v7;
      v11 = &v8;
      v9 = 0x1000000LL;
      v16 = 8LL;
      v14 = 1LL;
      v12 = 4LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwEventWriteTransfer(
                     v5,
                     (unsigned __int8 *)dword_1806A5EA6,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
