/*
 * XREFs of ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x1400901A0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400301F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void __fastcall WinlogonProvider::ShouldShutdownAfterUpdate_(
        WinlogonProvider *this,
        int a2,
        unsigned __int8 a3,
        int a4)
{
  int v4; // edi
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r10
  int v9; // [rsp+30h] [rbp-69h] BYREF
  int v10; // [rsp+34h] [rbp-65h] BYREF
  int v11; // [rsp+38h] [rbp-61h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h] BYREF
  int v13[4]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+80h] [rbp-19h]
  __int64 v16; // [rsp+88h] [rbp-11h]
  int *v17; // [rsp+90h] [rbp-9h]
  __int64 v18; // [rsp+98h] [rbp-1h]
  int *v19; // [rsp+A0h] [rbp+7h]
  __int64 v20; // [rsp+A8h] [rbp+Fh]
  int *v21; // [rsp+B0h] [rbp+17h]
  __int64 v22; // [rsp+B8h] [rbp+1Fh]

  v4 = a3;
  *(_OWORD *)v13 = 0LL;
  WLGetTSActivityId(v13);
  v7 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v7 > 5u && tlgKeywordOn((__int64)v7, 0x400000000000LL) )
  {
    v9 = a4;
    v21 = &v9;
    v10 = v4;
    v19 = &v10;
    v11 = a2;
    v17 = &v11;
    v12 = 0x1000000LL;
    v15 = &v12;
    v22 = 4LL;
    v20 = 4LL;
    v18 = 4LL;
    v16 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v8,
      (unsigned __int8 *)dword_1400CB2A5,
      (const GUID *)v13,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
}
