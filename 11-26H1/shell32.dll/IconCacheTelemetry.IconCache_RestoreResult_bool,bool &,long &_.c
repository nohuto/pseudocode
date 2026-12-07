/*
 * XREFs of ??$IconCache_RestoreResult@_NAEA_NAEAJ@IconCacheTelemetry@@SAX$$QEA_NAEA_NAEAJ@Z
 * Callers:
 *     IconCacheRestore
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall IconCacheTelemetry::IconCache_RestoreResult<bool,bool &,long &>(_BYTE *a1, char *a2, unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  char v8; // dl
  __int64 v9; // r8
  _BYTE v11[4]; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v12[5]; // [rsp+44h] [rbp-14h] BYREF
  char v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = IconCacheLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = *a3;
    v11[0] = *a1;
    v13 = v8;
    v12[0] = v9;
    LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                    (__int64)v6,
                    byte_18069C124,
                    v9,
                    v7,
                    (__int64)v11,
                    (__int64)&v13,
                    (__int64)v12);
  }
  return (int)v6;
}
