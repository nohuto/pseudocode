/*
 * XREFs of ??$TAR_DesktopTileNeedsLayoutRestore@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x1805AC7EC
 * Callers:
 *     sub_1805AEBD4 @ 0x1805AEBD4 (sub_1805AEBD4.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TAR_DesktopTileNeedsLayoutRestore<unsigned short const *,_FILETIME &,_FILETIME &>(
        LPCWSTR *a1,
        __int64 *a2,
        __int64 *a3)
{
  struct AppResolverTelemetry *v6; // rax
  __int64 v7; // rcx
  TraceLoggingHProvider v8; // r10
  __int64 v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+17h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  __int64 *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  v6 = AppResolverTelemetry::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a1);
      v7 = *a2;
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v10 = *a3;
      v11 = v7;
      v17 = &v10;
      v15 = 8;
      v18 = 8;
      LOBYTE(v6) = TlgWrite(v8, &unk_180657255, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
