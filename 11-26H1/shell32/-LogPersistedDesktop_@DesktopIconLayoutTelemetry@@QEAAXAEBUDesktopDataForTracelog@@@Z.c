/*
 * XREFs of ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180017380
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x18014AB30 (--$Write@U-$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTempla.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPersistedDesktop_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  const struct _tlgProvider_t *v3; // rax
  int v4; // r9d
  __int64 v5; // rcx
  bool v6; // zf
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rax
  const WCHAR *v9; // [rsp+50h] [rbp+7h] BYREF
  const WCHAR *v10; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h] BYREF
  unsigned __int16 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+70h] [rbp+27h] BYREF
  int v14; // [rsp+78h] [rbp+2Fh]
  unsigned __int16 *v15; // [rsp+80h] [rbp+37h] BYREF
  int v16; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v17; // [rsp+90h] [rbp+47h] BYREF

  v17 = *((_WORD *)a2 + 8);
  v3 = DesktopIconLayoutLogging::Provider((__int64)this);
  v4 = (int)v3;
  if ( *(_DWORD *)v3 > 5u )
  {
    v5 = *((_QWORD *)a2 + 5);
    v15 = &v17;
    v11 = v5;
    v13 = *((_QWORD *)a2 + 4);
    v6 = *((_QWORD *)a2 + 1) == 0LL;
    v14 = 16 * v17;
    v7 = &pszStart;
    v8 = &pszStart;
    v12 = v17;
    if ( !v6 )
      v8 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v6 = *(_QWORD *)a2 == 0LL;
    v9 = v8;
    if ( !v6 )
      v7 = *(const WCHAR **)a2;
    v10 = v7;
    v16 = 2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      v4,
      (unsigned int)&unk_1806AD186,
      v17,
      v4,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v15,
      (__int64)&v13,
      (__int64)&v11);
  }
}
