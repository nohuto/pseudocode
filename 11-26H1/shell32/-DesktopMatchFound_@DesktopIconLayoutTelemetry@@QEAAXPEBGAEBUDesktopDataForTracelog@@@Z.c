/*
 * XREFs of ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x18059B274
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x180004D70 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTem.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopMatchFound_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2,
        const struct DesktopDataForTracelog *a3)
{
  const struct _tlgProvider_t *v5; // r9
  __int64 v6; // rcx
  bool v7; // zf
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  __int64 v10; // [rsp+50h] [rbp-9h] BYREF
  __int64 v11; // [rsp+58h] [rbp-1h] BYREF
  __int64 v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int16 v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh] BYREF
  int v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh] BYREF
  int v18; // [rsp+90h] [rbp+37h]
  unsigned __int16 v19; // [rsp+98h] [rbp+3Fh] BYREF

  v19 = *((_WORD *)a3 + 8);
  v5 = DesktopIconLayoutLogging::Provider((__int64)this);
  if ( *(_DWORD *)v5 > 5u )
  {
    v6 = *((_QWORD *)a3 + 5);
    v17 = (__int64)&v19;
    v13 = v6;
    v15 = *((_QWORD *)a3 + 4);
    v7 = *((_QWORD *)a3 + 1) == 0LL;
    v16 = 16 * v19;
    v8 = &pszStart;
    v9 = &pszStart;
    v14 = v19;
    if ( !v7 )
      v9 = (const WCHAR *)*((_QWORD *)a3 + 1);
    v7 = *(_QWORD *)a3 == 0LL;
    v10 = (__int64)v9;
    if ( !v7 )
      v8 = *(const WCHAR **)a3;
    v11 = (__int64)v8;
    v18 = 2;
    v12 = (__int64)a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (int)v5,
      (int)&dword_1806AD57E,
      v19,
      (__int64)v5,
      (const WCHAR **)&v12,
      (const WCHAR **)&v11,
      (const WCHAR **)&v10,
      &v17,
      &v15,
      &v13);
  }
}
