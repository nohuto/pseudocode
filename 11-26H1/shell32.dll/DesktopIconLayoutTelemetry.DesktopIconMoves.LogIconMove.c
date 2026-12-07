/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@44433@Z
 *     ?IsDesktopOnFixedDrive@@YA_NXZ
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this,
        int a2,
        const struct tagPOINT *a3,
        const struct IconGridPosition *a4,
        const struct tagPOINT *a5,
        const struct IconGridPosition *a6,
        bool a7)
{
  const struct _tlgProvider_t *v11; // rbx
  bool v12; // al
  const GUID *v13; // r8
  BOOL v14; // [rsp+60h] [rbp-41h] BYREF
  int v15; // [rsp+64h] [rbp-3Dh] BYREF
  __int64 v16; // [rsp+68h] [rbp-39h] BYREF
  int v17; // [rsp+70h] [rbp-31h]
  __int64 v18; // [rsp+78h] [rbp-29h] BYREF
  int v19; // [rsp+80h] [rbp-21h]
  __int64 v20; // [rsp+88h] [rbp-19h] BYREF
  int v21; // [rsp+90h] [rbp-11h]
  __int64 v22; // [rsp+98h] [rbp-9h] BYREF
  int v23; // [rsp+A0h] [rbp-1h]
  __int64 v24; // [rsp+F0h] [rbp+4Fh] BYREF

  v11 = DesktopIconLayoutLogging::Provider((__int64)this);
  if ( *(_DWORD *)v11 > 5u )
  {
    v12 = IsDesktopOnFixedDrive();
    v13 = (const GUID *)(*((_QWORD *)this + 34) + 8LL);
    v17 = 12;
    v21 = 12;
    v16 = (__int64)a6;
    v18 = (__int64)a5;
    LODWORD(v24) = v12;
    v14 = a7;
    v19 = 8;
    v20 = (__int64)a4;
    v22 = (__int64)a3;
    v23 = 8;
    v15 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v11,
      byte_1806ACFBB,
      v13,
      a7,
      (__int64)&v15,
      &v22,
      &v20,
      &v18,
      &v16,
      (__int64)&v14,
      (__int64)&v24);
  }
}
