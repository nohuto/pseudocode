/*
 * XREFs of ??$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAEAK$$QEA_N@Z
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ
 * Callees:
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(
        __int64 a1,
        int *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r10
  char v8; // cl
  __int64 v9; // r8
  char v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-58h] BYREF
  int *v14; // [rsp+60h] [rbp-38h]
  __int64 v15; // [rsp+68h] [rbp-30h]
  char *v16; // [rsp+70h] [rbp-28h]
  __int64 v17; // [rsp+78h] [rbp-20h]

  v6 = QuietHoursServiceTraceProvider::Provider(a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a3;
      v9 = *(_QWORD *)(a1 + 272);
      v12 = *a2;
      v11 = v8;
      v16 = &v11;
      v15 = 4LL;
      v14 = &v12;
      v17 = 1LL;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(v7, byte_180480D2E, (const GUID *)(v9 + 8), 0LL, 4u, &v13);
    }
  }
  return (char)v6;
}
