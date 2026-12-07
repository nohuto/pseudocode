/*
 * XREFs of ?WindowMigrationEvent_@SnapMigrationHandlerTelemetry@@QEBAX_KIAEBUtagRECT@@1II1@Z
 * Callers:
 *     ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U3@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@5445@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall SnapMigrationHandlerTelemetry::WindowMigrationEvent_(
        SnapMigrationHandlerTelemetry *this,
        __int64 a2,
        int a3,
        const struct tagRECT *a4,
        const struct tagRECT *a5,
        unsigned int a6,
        unsigned int a7,
        const struct tagRECT *a8)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // [rsp+68h] [rbp-9h] BYREF
  int v15; // [rsp+6Ch] [rbp-5h] BYREF
  __int64 v16; // [rsp+70h] [rbp-1h] BYREF
  const struct tagRECT *v17; // [rsp+78h] [rbp+7h] BYREF
  int v18; // [rsp+80h] [rbp+Fh]
  const struct tagRECT *v19; // [rsp+88h] [rbp+17h] BYREF
  int v20; // [rsp+90h] [rbp+1Fh]
  const struct tagRECT *v21; // [rsp+98h] [rbp+27h] BYREF
  int v22; // [rsp+A0h] [rbp+2Fh]
  SnapMigrationHandlerTelemetry *v23; // [rsp+B8h] [rbp+47h] BYREF

  v23 = this;
  v11 = WindowManagementLogging::Provider((__int64)this);
  if ( *(_DWORD *)v11 > 5u )
  {
    v17 = a8;
    LODWORD(v23) = a7;
    v14 = a6;
    v19 = a5;
    v18 = 16;
    v20 = 16;
    v22 = 16;
    v21 = a4;
    v15 = a3;
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize>(
      (__int64)v11,
      byte_180871677,
      v12,
      v13,
      (__int64)&v16,
      (__int64)&v15,
      (__int64 *)&v21,
      (__int64 *)&v19,
      (__int64)&v14,
      (__int64)&v23,
      (__int64 *)&v17);
  }
}
