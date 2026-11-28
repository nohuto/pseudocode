/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180160648
 * Callers:
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x1801604D4 (-GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z.c)
 *     ??$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadSchemaFailureType@0@$$QEAJ@Z @ 0x180231788 (--$LoadSchemaFailed@AEAW4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAXAEAW4LoadS.c)
 *     ??$ProgressAggregratorTelemetry_UpdateTarget@AEAIAEAM@ProgressAggregratorTelemetry@@SAXAEAIAEAM@Z @ 0x18024415C (--$ProgressAggregratorTelemetry_UpdateTarget@AEAIAEAM@ProgressAggregratorTelemetry@@SAXAEAIAEAM@.c)
 *     ??$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z @ 0x1803929C0 (--$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z.c)
 *     ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x18050C408 (--$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z @ 0x180594254 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4Loa.c)
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@$$QEAJ@Z @ 0x1805942C8 (--$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@J@BannerTelemetry@@SAX$$QEAW4LoadSc.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-9h] BYREF
  int v9; // [rsp+58h] [rbp-1h]
  int v10; // [rsp+5Ch] [rbp+3h]
  unsigned __int8 *v11; // [rsp+60h] [rbp+7h]
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  __int64 v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  __int64 v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]

  v16 = a6;
  v14 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v17 = 4LL;
  v15 = 4LL;
  v9 = *UserData;
  v12 = *(unsigned __int16 *)(a2 + 11);
  v11 = a2 + 11;
  v10 = 2;
  v13 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
