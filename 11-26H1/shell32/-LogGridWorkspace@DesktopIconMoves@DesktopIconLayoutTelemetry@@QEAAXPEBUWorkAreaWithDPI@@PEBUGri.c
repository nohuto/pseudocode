/*
 * XREFs of ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x180271544
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180271438 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18000F6F0 (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperPtrSize@@3334444@Z @ 0x1801EC7B0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U_tlgWrapperPtrSize@@U1@U1@U1@U2@U2@U2@U2@@-$_tlgWriteTempl.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        char a8)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  int v15; // [rsp+70h] [rbp-59h] BYREF
  int v16; // [rsp+74h] [rbp-55h] BYREF
  int v17; // [rsp+78h] [rbp-51h] BYREF
  BOOL v18; // [rsp+7Ch] [rbp-4Dh] BYREF
  BOOL v19; // [rsp+80h] [rbp-49h] BYREF
  __int64 v20; // [rsp+88h] [rbp-41h] BYREF
  int v21; // [rsp+90h] [rbp-39h]
  __int64 v22; // [rsp+98h] [rbp-31h] BYREF
  int v23; // [rsp+A0h] [rbp-29h]
  __int64 v24; // [rsp+A8h] [rbp-21h] BYREF
  int v25; // [rsp+B0h] [rbp-19h]
  __int64 v26; // [rsp+B8h] [rbp-11h] BYREF
  int v27; // [rsp+C0h] [rbp-9h]
  __int64 v28; // [rsp+C8h] [rbp-1h] BYREF
  int v29; // [rsp+D0h] [rbp+7h]
  unsigned __int16 v30; // [rsp+D8h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+E0h] [rbp+17h] BYREF

  v31 = a5;
  v30 = a4;
  v12 = DesktopIconLayoutLogging::Provider(a1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v13 = *(_QWORD *)(a1 + 272);
    v22 = (__int64)&v30;
    v20 = a3;
    v24 = a2;
    v25 = 24 * v30;
    v26 = (__int64)&v30;
    v16 = a7;
    v17 = a6;
    v28 = (__int64)&v31;
    v21 = 20 * v30;
    v23 = 2;
    v27 = 2;
    v15 = a4;
    v29 = 8;
    v18 = (a8 & 4) != 0;
    v19 = (a8 & 2) != 0;
    LODWORD(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
                     (__int64)v12,
                     byte_1806ACE84,
                     (const GUID *)(v13 + 8),
                     (__int64)v12,
                     (__int64)&v19,
                     (__int64)&v18,
                     &v28,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15,
                     &v26,
                     &v24,
                     &v22,
                     &v20);
  }
  return (int)v12;
}
