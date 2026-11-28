/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805985EC
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180102EE8 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@44433@Z @ 0x18000A924 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1801A8A78 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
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
  const struct _tlgProvider_t *v11; // rax
  int v12; // ebx
  unsigned __int8 v13; // al
  int v14; // r8d
  BOOL v15; // [rsp+60h] [rbp-41h] BYREF
  int v16; // [rsp+64h] [rbp-3Dh] BYREF
  __int64 v17; // [rsp+68h] [rbp-39h] BYREF
  int v18; // [rsp+70h] [rbp-31h]
  __int64 v19; // [rsp+78h] [rbp-29h] BYREF
  int v20; // [rsp+80h] [rbp-21h]
  __int64 v21; // [rsp+88h] [rbp-19h] BYREF
  int v22; // [rsp+90h] [rbp-11h]
  __int64 v23; // [rsp+98h] [rbp-9h] BYREF
  int v24; // [rsp+A0h] [rbp-1h]
  __int64 v25; // [rsp+F0h] [rbp+4Fh] BYREF

  v11 = DesktopIconLayoutLogging::Provider((__int64)this);
  v12 = (int)v11;
  if ( *(_DWORD *)v11 > 5u )
  {
    v13 = IsDesktopOnFixedDrive();
    v14 = *((_QWORD *)this + 34) + 8;
    v18 = 12;
    v22 = 12;
    v17 = (__int64)a6;
    v19 = (__int64)a5;
    LODWORD(v25) = v13;
    v15 = a7;
    v20 = 8;
    v21 = (__int64)a4;
    v23 = (__int64)a3;
    v24 = 8;
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      (int)&unk_1806ACFBB,
      v14,
      a7,
      (__int64)&v16,
      &v23,
      &v21,
      &v19,
      &v17,
      (__int64)&v15,
      (__int64)&v25);
  }
}
