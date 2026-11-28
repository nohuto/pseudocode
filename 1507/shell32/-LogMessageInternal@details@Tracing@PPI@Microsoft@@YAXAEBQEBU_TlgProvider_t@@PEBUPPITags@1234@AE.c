/*
 * XREFs of ?LogMessageInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBGPEBD3PEAD@Z @ 0x18055E6D0
 * Callers:
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x18055E5F0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x18055D8BC (-FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z.c)
 */

void __fastcall Microsoft::PPI::Tracing::details::LogMessageInternal(
        TraceLoggingHProvider *this,
        LPCSTR *a2,
        const struct Microsoft::PPI::Tracing::details::PPITags *a3,
        const CHAR *a4,
        const char *a5,
        char *a6)
{
  TraceLoggingHProvider v10; // r10
  TraceLoggingHProvider v11; // r10
  TraceLoggingHProvider v12; // r10
  const struct _TlgProvider_t *v13; // r10
  const GUID *v14; // r8
  const void *v15; // rdx
  _BYTE v16[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v18; // [rsp+60h] [rbp-A0h]
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+6Ch] [rbp-94h]
  _BYTE v21[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v23[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pwsz[1024]; // [rsp+C0h] [rbp-40h] BYREF

  Microsoft::PPI::Tracing::details::FormatLoggingMessage(
    (Microsoft::PPI::Tracing::details *)pwsz,
    (unsigned __int16 *)0x400,
    a5,
    a6);
  switch ( *(_WORD *)a3 )
  {
    case 1:
      if ( *(_DWORD *)*this <= 1u || !TlgKeywordOn(*this, 0x400000000000uLL) )
        return;
      v20 = 0;
      v18 = v16;
      v16[0] = 1;
      v19 = 1;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, *a2);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, a2[1]);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v25, a2[2]);
      v14 = (const GUID *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL);
      v15 = &unk_1806559C4;
LABEL_18:
      TlgWrite(v13, v15, v14, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      return;
    case 2:
      if ( *(_DWORD *)*this <= 2u || !TlgKeywordOn(*this, 0x400000000000uLL) )
        return;
      v20 = 0;
      v18 = v16;
      v16[0] = 2;
      v19 = 1;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, *a2);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, a2[1]);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v25, a2[2]);
      v14 = (const GUID *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL);
      v15 = &unk_180655938;
      goto LABEL_18;
    case 3:
      if ( *(_DWORD *)*this > 3u )
      {
        v20 = 0;
        v18 = v16;
        v16[0] = 3;
        v19 = 1;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
        TlgWrite(
          v12,
          &unk_180655A53,
          (LPCGUID)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL),
          0LL,
          5u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      break;
    case 4:
      if ( *(_DWORD *)*this > 4u )
      {
        v20 = 0;
        v18 = v16;
        v16[0] = 4;
        v19 = 1;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
        TlgWrite(
          v11,
          &unk_180655ABA,
          (LPCGUID)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL),
          0LL,
          5u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      break;
    default:
      if ( *(_WORD *)a3 == 5 && *(_DWORD *)*this > 5u )
      {
        v20 = 0;
        v19 = 1;
        v18 = v16;
        v16[0] = 5;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, a4);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
        TlgWrite(
          v10,
          &unk_180655A8A,
          (LPCGUID)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL),
          0LL,
          5u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      break;
  }
}
