/*
 * XREFs of ?WindowMigrationAnswer_@SnapMigrationHandlerTelemetry@@QEBAX_KAEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall SnapMigrationHandlerTelemetry::WindowMigrationAnswer_(
        SnapMigrationHandlerTelemetry *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  __int64 v9; // [rsp+68h] [rbp-30h]
  const struct tagRECT *v10; // [rsp+70h] [rbp-28h]
  __int64 v11; // [rsp+78h] [rbp-20h]

  v5 = WindowManagementLogging::Provider((__int64)this);
  if ( *(_DWORD *)v5 > 5u )
  {
    v6 = a2;
    v8 = &v6;
    v10 = a3;
    v11 = 16LL;
    v9 = 8LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, byte_180871625, 0LL, 0LL, 4u, &v7);
  }
}
