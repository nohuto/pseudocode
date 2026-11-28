/*
 * XREFs of ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18016009C
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x180153EC0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802EBF4C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 * Callees:
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ @ 0x180160534 (-Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801F0850 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U2@U2@U-$_tlgWrapperByVal.c)
 */

const struct _tlgProvider_t *__fastcall Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        char *a6,
        char *a7,
        char *a8)
{
  const struct _tlgProvider_t *result; // rax
  int v13; // r9d
  char v14; // r11
  char v15; // dl
  int v16; // ecx
  char v17; // [rsp+70h] [rbp-19h] BYREF
  char v18; // [rsp+71h] [rbp-18h] BYREF
  _BYTE v19[2]; // [rsp+72h] [rbp-17h] BYREF
  int v20; // [rsp+74h] [rbp-15h] BYREF
  int v21; // [rsp+78h] [rbp-11h] BYREF
  int v22; // [rsp+7Ch] [rbp-Dh] BYREF
  int v23; // [rsp+80h] [rbp-9h] BYREF
  int v24; // [rsp+84h] [rbp-5h] BYREF
  __int64 v25[7]; // [rsp+88h] [rbp-1h] BYREF

  result = Shell32Logging::Provider();
  if ( *(_DWORD *)result > 5u )
  {
    v25[0] = 0x1000000LL;
    v14 = *a8;
    v18 = *a7;
    v15 = *a6;
    v16 = *a5;
    v21 = *a4;
    v22 = *a3;
    v23 = *a2;
    v24 = *a1;
    v19[0] = v15;
    v20 = v16;
    v17 = v14;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                                            (_DWORD)result,
                                            (unsigned int)&unk_180699BCC,
                                            (_DWORD)a7,
                                            v13,
                                            (__int64)&v24,
                                            (__int64)&v23,
                                            (__int64)&v22,
                                            (__int64)&v21,
                                            (__int64)&v20,
                                            (__int64)v19,
                                            (__int64)&v18,
                                            (__int64)&v17,
                                            (__int64)v25);
  }
  return result;
}
