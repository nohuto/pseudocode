/*
 * XREFs of ?SnapPreviewShown_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z @ 0x18049B9FC
 * Callers:
 *     ??$SnapPreviewShown@W4SnapRegion@@PEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@$$QEAPEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z @ 0x18049AED0 (--$SnapPreviewShown@W4SnapRegion@@PEBGAEAPEAUHWND__@@AEBW4tagINPUT_MESSAGE_DEVICE_TYPE@@@CSnapCo.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x1800DDB0C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1800EE868 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     CensorAppID @ 0x1801382D8 (CensorAppID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x18049B5C4 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

char __fastcall CSnapComponentTelemetry::SnapPreviewShown_(
        __int64 a1,
        enum _TABLETMODESTATE *a2,
        const WCHAR *a3,
        int a4,
        int a5)
{
  int v7; // esi
  struct CSnapComponentTelemetry *v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  int TelemetrySnapRegion; // eax
  const WCHAR *v11; // rax
  int CallbackContext; // [rsp+30h] [rbp-61h] BYREF
  int v14; // [rsp+34h] [rbp-5Dh] BYREF
  int v15; // [rsp+38h] [rbp-59h] BYREF
  int v16; // [rsp+3Ch] [rbp-55h] BYREF
  int v17; // [rsp+40h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-41h] BYREF
  int *v19; // [rsp+70h] [rbp-21h]
  int v20; // [rsp+78h] [rbp-19h]
  int v21; // [rsp+7Ch] [rbp-15h]
  _BYTE v22[16]; // [rsp+80h] [rbp-11h] BYREF
  int *v23; // [rsp+90h] [rbp-1h]
  int v24; // [rsp+98h] [rbp+7h]
  int v25; // [rsp+9Ch] [rbp+Bh]
  int *v26; // [rsp+A0h] [rbp+Fh]
  int v27; // [rsp+A8h] [rbp+17h]
  int v28; // [rsp+ACh] [rbp+1Bh]
  int *v29; // [rsp+B0h] [rbp+1Fh]
  int v30; // [rsp+B8h] [rbp+27h]
  int v31; // [rsp+BCh] [rbp+2Bh]

  CallbackContext = 0;
  v7 = (int)a2;
  TabletModeHelpers::QueryTabletMode(&CallbackContext, a2);
  v8 = CSnapComponentTelemetry::Instance();
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(v7);
      v21 = 0;
      v17 = TelemetrySnapRegion;
      v20 = 4;
      v19 = &v17;
      v11 = CensorAppID(a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v11);
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v23 = &v14;
      v15 = a5;
      v26 = &v15;
      v16 = CallbackContext;
      v29 = &v16;
      v14 = a4;
      v24 = 4;
      v27 = 4;
      v30 = 4;
      LOBYTE(v8) = TlgWrite(v9, &unk_180628CFA, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
