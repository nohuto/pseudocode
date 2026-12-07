/*
 * XREFs of ??$CPCProviderAppLaunchResult@IIAEAY0BAE@GPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI0AEAY0BAE@G$$QEAPEBG$$QEA_N3@Z
 * Callers:
 *     _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@CloudPCTelemetryCore@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall CloudPCTelemetryCore::CPCProviderAppLaunchResult<unsigned int,unsigned int,unsigned short (&)[260],unsigned short const *,bool,bool>(
        int *a1,
        int *a2,
        const WCHAR *a3,
        const WCHAR **a4,
        char *a5,
        char *a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v14; // dl
  char v15; // cl
  char v17; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v18[3]; // [rsp+69h] [rbp+18h] BYREF
  int v19; // [rsp+6Ch] [rbp+1Bh] BYREF
  int v20; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+78h] [rbp+27h] BYREF
  const WCHAR *v22; // [rsp+80h] [rbp+2Fh] BYREF
  const WCHAR *v23; // [rsp+88h] [rbp+37h] BYREF

  v10 = CloudPCTelemetryCore::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x800000000000LL);
    if ( (_BYTE)v10 )
    {
      v21 = 0x1000000LL;
      v23 = a3;
      v14 = *a6;
      v15 = *a5;
      v22 = *a4;
      v19 = *a2;
      v20 = *a1;
      v17 = v14;
      v18[0] = v15;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                      v13,
                      byte_18087B2D3,
                      v11,
                      v12,
                      (__int64)&v20,
                      (__int64)&v19,
                      &v23,
                      &v22,
                      (__int64)v18,
                      (__int64)&v17,
                      (__int64)&v21);
    }
  }
  return (char)v10;
}
