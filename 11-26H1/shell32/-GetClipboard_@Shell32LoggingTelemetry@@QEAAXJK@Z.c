/*
 * XREFs of ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x1801604D4
 * Callers:
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18003AF90 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ @ 0x180160534 (-Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180160648 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 */

void __fastcall Shell32LoggingTelemetry::GetClipboard_(Shell32LoggingTelemetry *this, int a2, int a3)
{
  const struct _tlgProvider_t *v5; // rax
  int v6; // r8d
  int v7; // r9d
  Shell32LoggingTelemetry *v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = this;
  v5 = Shell32Logging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v8) = a3;
    v9 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (_DWORD)v5,
      (unsigned int)&unk_1806994C4,
      v6,
      v7,
      (__int64)&v9,
      (__int64)&v8);
  }
}
