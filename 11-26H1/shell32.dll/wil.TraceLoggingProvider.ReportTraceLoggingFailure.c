/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v4; // rcx
  int v5; // [rsp+B0h] [rbp-80h] BYREF
  int v6; // [rsp+B4h] [rbp-7Ch] BYREF
  int v7; // [rsp+B8h] [rbp-78h] BYREF
  int v8; // [rsp+BCh] [rbp-74h] BYREF
  int v9; // [rsp+C0h] [rbp-70h] BYREF
  const char *v10; // [rsp+C8h] [rbp-68h] BYREF
  const WCHAR *v11; // [rsp+D0h] [rbp-60h] BYREF
  const char *v12; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+E0h] [rbp-50h] BYREF
  const char *v14; // [rsp+E8h] [rbp-48h] BYREF
  const char *v15; // [rsp+F0h] [rbp-40h] BYREF
  const WCHAR *v16; // [rsp+F8h] [rbp-38h] BYREF
  const char *v17; // [rsp+100h] [rbp-30h] BYREF
  const char *v18; // [rsp+108h] [rbp-28h] BYREF
  __int64 v19; // [rsp+110h] [rbp-20h] BYREF
  int v20; // [rsp+130h] [rbp+0h] BYREF
  int v21; // [rsp+140h] [rbp+10h] BYREF
  int v22; // [rsp+148h] [rbp+18h] BYREF

  v4 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v4 > 2u )
  {
    v10 = (const char *)*((_QWORD *)a2 + 6);
    v20 = *((_DWORD *)a2 + 17);
    v21 = *((_DWORD *)a2 + 4);
    v11 = (const WCHAR *)*((_QWORD *)a2 + 15);
    v12 = (const char *)*((_QWORD *)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = (const WCHAR *)*((_QWORD *)a2 + 12);
    v14 = (const char *)*((_QWORD *)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = (const char *)*((_QWORD *)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = (const WCHAR *)*((_QWORD *)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = (const char *)*((_QWORD *)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = (const char *)*((_QWORD *)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)v4,
      byte_180697AA1,
      0LL,
      a4,
      (__int64)&v19,
      (__int64)&v9,
      &v18,
      (__int64)&v8,
      &v17,
      (__int64)&v7,
      &v16,
      (__int64)&v6,
      &v15,
      (__int64)&v5,
      &v14,
      &v13,
      (__int64)&v22,
      &v12,
      &v11,
      (__int64)&v21,
      (__int64)&v20,
      &v10);
  }
}
