/*
 * XREFs of ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z
 * Callers:
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        _FILETIME *a5,
        char *a6,
        char *a7,
        char *a8)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r9
  char v14; // r11
  char v15; // dl
  DWORD dwLowDateTime; // ecx
  char v18; // [rsp+70h] [rbp-19h] BYREF
  char v19; // [rsp+71h] [rbp-18h] BYREF
  _BYTE v20[2]; // [rsp+72h] [rbp-17h] BYREF
  DWORD v21; // [rsp+74h] [rbp-15h] BYREF
  int v22; // [rsp+78h] [rbp-11h] BYREF
  int v23; // [rsp+7Ch] [rbp-Dh] BYREF
  int v24; // [rsp+80h] [rbp-9h] BYREF
  int v25; // [rsp+84h] [rbp-5h] BYREF
  __int64 v26[7]; // [rsp+88h] [rbp-1h] BYREF

  v12 = Shell32Logging::Provider((__int64)a1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v26[0] = 0x1000000LL;
    v14 = *a8;
    v19 = *a7;
    v15 = *a6;
    dwLowDateTime = a5->dwLowDateTime;
    v22 = *a4;
    v23 = *a3;
    v24 = *a2;
    v25 = *a1;
    v20[0] = v15;
    v21 = dwLowDateTime;
    v18 = v14;
    LODWORD(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     (__int64)v12,
                     byte_180699BCC,
                     (__int64)a7,
                     v13,
                     (__int64)&v25,
                     (__int64)&v24,
                     (__int64)&v23,
                     (__int64)&v22,
                     (__int64)&v21,
                     (__int64)v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)v26);
  }
  return (int)v12;
}
