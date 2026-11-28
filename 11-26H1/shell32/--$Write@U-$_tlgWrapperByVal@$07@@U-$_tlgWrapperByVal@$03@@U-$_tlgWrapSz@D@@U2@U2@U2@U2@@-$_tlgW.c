/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4444@Z @ 0x180006674
 * Callers:
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z @ 0x18021AB04 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        const char **a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  const char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[32]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v17; // [rsp+50h] [rbp-71h]
  __int64 v18; // [rsp+58h] [rbp-69h]
  __int64 v19; // [rsp+60h] [rbp-61h]
  __int64 v20; // [rsp+68h] [rbp-59h]
  const char *v21; // [rsp+70h] [rbp-51h]
  int v22; // [rsp+78h] [rbp-49h]
  int v23; // [rsp+7Ch] [rbp-45h]
  __int64 v24; // [rsp+80h] [rbp-41h]
  __int64 v25; // [rsp+88h] [rbp-39h]
  __int64 v26; // [rsp+90h] [rbp-31h]
  __int64 v27; // [rsp+98h] [rbp-29h]
  __int64 v28; // [rsp+A0h] [rbp-21h]
  __int64 v29; // [rsp+A8h] [rbp-19h]
  __int64 v30; // [rsp+B0h] [rbp-11h]
  __int64 v31; // [rsp+B8h] [rbp-9h]

  v30 = a11;
  v28 = a10;
  v26 = a9;
  v24 = a8;
  v31 = 4LL;
  v29 = 4LL;
  v27 = 4LL;
  v12 = *a7;
  v25 = 4LL;
  if ( v12 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v12 = byte_180649FB0;
    v14 = 1;
  }
  v22 = v14;
  v19 = a6;
  v17 = a5;
  v21 = v12;
  v23 = 0;
  v20 = 4LL;
  v18 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 9u, (PEVENT_DATA_DESCRIPTOR)v16);
}
